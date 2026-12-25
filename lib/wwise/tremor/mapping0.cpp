// Scope: common
/********************************************************************
 *                                                                  *
 * THIS FILE IS PART OF THE OggVorbis 'TREMOR' CODEC SOURCE CODE.   *
 *                                                                  *
 * USE, DISTRIBUTION AND REPRODUCTION OF THIS LIBRARY SOURCE IS     *
 * GOVERNED BY A BSD-STYLE SOURCE LICENSE INCLUDED WITH THIS SOURCE *
 * IN 'COPYING'. PLEASE READ THESE TERMS BEFORE DISTRIBUTING.       *
 *                                                                  *
 * THE OggVorbis 'TREMOR' SOURCE CODE IS (C) COPYRIGHT 1994-2003    *
 * BY THE Xiph.Org FOUNDATION http://www.xiph.org/                  *
 *                                                                  *
 ********************************************************************/
// The mapping (mapping0.c): its setup and the decoding of a block into the frequency domain.
#include "tremor.h"
#include <alloca.h>
#include <arm_neon.h>

void Unk_4071a0_call(u32 n, void* work);  // mdct_backward

static inline s32 ilog(u32 v) { s32 ret = 0; if (v) --v; while (v) { ret++; v >>= 1; } return ret; }

// 0x710040d970
s32 mapping_info_unpack(vorbis_info_mapping* info, codec_setup_info* ci, s32 channels, oggpack_buffer* opb, Unk_4083c0_Arena* mem) {
  int i;
  memset(info, 0, sizeof(*info));
  if (oggpack_read1(opb)) info->submaps = oggpack_read<4>(opb) + 1;
  else info->submaps = 1;
  if (oggpack_read1(opb)) {
    info->coupling_steps = oggpack_read<8>(opb) + 1;
    info->coupling = reinterpret_cast<coupling_step*>(mem->Alloc(info->coupling_steps * sizeof(*info->coupling)));
    for (i = 0; i < info->coupling_steps; i++) {
      int testM = info->coupling[i].mag = oggpack_read(opb, ilog(channels));
      int testA = info->coupling[i].ang = oggpack_read(opb, ilog(channels));
      if (testM < 0 || testA < 0 || testM == testA || testM >= channels || testA >= channels) goto err_out;
    }
  }
  if (oggpack_read<2>(opb) > 0) goto err_out;
  if (info->submaps > 1) {
    info->chmuxlist = mem->Alloc(sizeof(*info->chmuxlist) * channels);
    for (i = 0; i < channels; i++) {
      info->chmuxlist[i] = oggpack_read<4>(opb);
      if (info->chmuxlist[i] >= info->submaps) goto err_out;
    }
  }
  info->submaplist = reinterpret_cast<submap*>(mem->Alloc(sizeof(*info->submaplist) * info->submaps));
  for (i = 0; i < info->submaps; i++) {
    oggpack_read<8>(opb);
    info->submaplist[i].floor = oggpack_read<8>(opb);
    if (info->submaplist[i].floor >= ci->floors) goto err_out;
    info->submaplist[i].residue = oggpack_read<8>(opb);
    if (info->submaplist[i].residue >= ci->residues) goto err_out;
  }
  return 0;
err_out:
  return -1;
}

// Channel coupling, four values at a time.
static inline void Unk_40df40_Couple(vorbis_dsp_state* vd, vorbis_info_mapping* info, int n) {
  static const int32x4_t zero = vdupq_n_s32(0);
  static const int32x4_t ones = vdupq_n_s32(-1);
  for (s64 i = info->coupling_steps - 1; i > -1; --i) {
    s32* pcmM = vd->work[info->coupling[i].mag];
    s32* pcmA = vd->work[info->coupling[i].ang];
    for (int j = 0; j < n / 8; j++) {
      int32x4_t mag = vld1q_s32(pcmM + j * 4);
      int32x4_t ang = vld1q_s32(pcmA + j * 4);
      int32x4_t neg = vreinterpretq_s32_u32(vcgtq_s32(zero, mag));
      int32x4_t pos = vreinterpretq_s32_u32(vcgtq_s32(ang, ones));
      int32x4_t mask = veorq_s32(neg, pos);
      int32x4_t t = vandq_s32(ang, neg);
      vst1q_s32(pcmM + j * 4, vaddq_s32(vsubq_s32(mag, t), vandq_s32(ang, veorq_s32(mask, ones))));
      vst1q_s32(pcmA + j * 4, vsubq_s32(vaddq_s32(mag, t), vandq_s32(ang, mask)));
    }
  }
}

// 0x710040df40
// NON_MATCHING: the coupling loop halves n / 8 as a signed division (the original shifts), one `sub` more
s32 mapping_inverse(vorbis_dsp_state* vd, vorbis_info_mapping* info) {
  codec_setup_info* ci = vd->csi;
  int i, j;
  int n = ci->blocksizes[vd->W];
  s32** pcmbundle = static_cast<s32**>(alloca(sizeof(*pcmbundle) * vd->channels));
  s32* zerobundle = static_cast<s32*>(alloca(sizeof(*zerobundle) * vd->channels));
  s32* nonzero = static_cast<s32*>(alloca(sizeof(*nonzero) * vd->channels));
  s32** floormemo = static_cast<s32**>(alloca(sizeof(*floormemo) * vd->channels));
  for (i = 0; i < vd->channels; i++) {
    int submap = 0;
    if (info->submaps > 1) submap = info->chmuxlist[i];
    int floorno = info->submaplist[submap].floor;
    vorbis_info_floor1* floor = &ci->floor_param[floorno];
    floormemo[i] = static_cast<s32*>(alloca(sizeof(*floormemo[i]) * floor->posts));
    floormemo[i] = floor1_inverse1(vd, floor, floormemo[i]);
    if (floormemo[i]) nonzero[i] = 1; else nonzero[i] = 0;
    memset(vd->work[i], 0, static_cast<u32>(n) * 2);
  }
  for (i = 0; i < info->coupling_steps; i++) {
    if (nonzero[info->coupling[i].mag] || nonzero[info->coupling[i].ang]) {
      nonzero[info->coupling[i].mag] = 1;
      nonzero[info->coupling[i].ang] = 1;
    }
  }
  for (i = 0; i < info->submaps; i++) {
    int ch_in_bundle = 0;
    for (j = 0; j < vd->channels; j++) {
      if (!info->chmuxlist || info->chmuxlist[j] == i) {
        if (nonzero[j]) zerobundle[ch_in_bundle] = 1; else zerobundle[ch_in_bundle] = 0;
        pcmbundle[ch_in_bundle++] = vd->work[j];
      }
    }
    res_inverse(vd, ci->residue_param + info->submaplist[i].residue, pcmbundle, zerobundle, ch_in_bundle);
  }
  Unk_40df40_Couple(vd, info, n);
  for (i = 0; i < vd->channels; i++) {
    s32* pcm = vd->work[i];
    int submap = 0;
    if (info->submaps > 1) submap = info->chmuxlist[i];
    int floorno = info->submaplist[submap].floor;
    floor1_inverse2(vd, &ci->floor_param[floorno], floormemo[i], pcm);
  }
  for (i = 0; i < vd->channels; i++) Unk_4071a0_call(n, vd->work[i]);
  vd->field_44 = false;
  return 0;
}
