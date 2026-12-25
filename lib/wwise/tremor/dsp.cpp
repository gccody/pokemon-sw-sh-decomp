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
// Decoding a packet and taking the samples out (dsp.c).
#include "tremor.h"

extern void* Unk_24df420;  // memory for a block of every channel
#pragma GCC visibility push(hidden)
// The windows (window_lookup.h) by the length of their half.
extern const f32 Unk_2386b70[], Unk_2386d70[], Unk_2387170[], Unk_2387970[], Unk_2388970[];
#pragma GCC visibility pop
// mdct_unroll_lap
void Unk_407830(s32 n0, s32 n1, s32 lW, s32 W, s32* in, s32* right, const f32* w0, const f32* w1, s32* out, s32 step, s32 start, s32 end);

static inline const f32* window(int left) {
  switch (left) {
  case 128: return Unk_2386b70;
  case 256: return Unk_2386d70;
  case 512: return Unk_2387170;
  case 1024: return Unk_2387970;
  case 2048: return Unk_2388970;
  }
  return nullptr;
}

// lfe is the channel that goes last in the output.
// 0x7100406560
s32 vorbis_dsp_pcmout(vorbis_dsp_state* v, s32* pcm, s32 samples, s32 lfe) {
  if (v->out_begin < v->out_end) {
    int n = v->out_end - v->out_begin;
    if (pcm) {
      codec_setup_info* ci = v->csi;
      if (n > samples) n = samples;
      const f32* w0 = window(ci->blocksizes[0] >> 1);
      const f32* w1 = window(ci->blocksizes[1] >> 1);
      int i = 0;
      do {
        int ch;
 if (i > lfe) ch = i - 1; else if (i == lfe) ch = v->channels - 1; else ch = i;
        s32* out = pcm + ch * samples;
        Unk_407830(ci->blocksizes[0], ci->blocksizes[1], v->lW, v->W, v->work[i], v->mdctright[i], w0, w1, out, v->channels, v->out_begin, v->out_begin + n);
        mdct_shift_right(ci->blocksizes[v->W], v->work[i], v->mdctright[i]);
      } while (++i < v->channels);
      v->out_begin += n;
      v->field_44 = true;
    }
    return n;
  }
  return 0;
}

// A packet at any address: the reader starts inside the word that holds its first byte.
static inline void oggpack_readinit(oggpack_buffer* b, ogg_packet* op) {
  b->headptr = reinterpret_cast<u32*>(reinterpret_cast<u64>(op->packet) & ~3ull);
  b->headbit = reinterpret_cast<u64>(op->packet) & 3;
  b->headend = op->bytes + b->headbit;
  b->headbit <<= 3;
}
// Upstream's vorbis_dsp_synthesis and vorbis_synthesis_blockin together.
// 0x71004067f0
void vorbis_dsp_synthesis(vorbis_dsp_state* vd, ogg_packet* op) {
  u8* p = static_cast<u8*>(Unk_24df420);
  u32 bs = vd->csi->blocksizes[1]; 
  s32 ch = vd->channels;
  u32 n = (ch * (bs >> 1) * 4 + 15) & ~15u;
  s32 step = static_cast<s32>(n) / vd->channels; 
  for (int i = 0; i < vd->channels; i++) { vd->work[i] = reinterpret_cast<s32*>(p); p += step; }
  oggpack_readinit(&vd->opb, op);
  codec_setup_info* ci = vd->csi;
  int mode = oggpack_read1(&vd->opb);
  vd->lW = vd->W;
  vd->W = ci->mode_param[mode].blockflag;
  int n0 = ci->blocksizes[vd->lW];
  if (!vd->field_44) {
    int i = 0;
    do { mdct_shift_right(n0, vd->work[i], vd->mdctright[i]); } while (++i < vd->channels);
    vd->field_44 = true;
  }
  int begin = vd->out_begin;
  vd->out_begin = 0;
  if (begin == -1) {
    vd->out_end = 0;
    if (vd->field_40 >= ci->blocksizes[1] / 2) return;
  } else {
    vd->out_end = n0 / 4 + ci->blocksizes[vd->W] / 4;
    if (vd->field_40) {
      vd->out_begin = vd->field_40;
      if (vd->out_end < vd->field_40) {
        vd->out_begin = vd->out_end;
        vd->field_40 -= vd->out_end;
        if (vd->field_40 >= ci->blocksizes[1] / 2) return;
      } else {
        vd->field_40 = 0;
      }
    }
    if (op->e_o_s) {
      vd->out_end -= vd->field_42;
      if (vd->out_end < vd->out_begin) vd->out_end = vd->out_begin;
    }
  }
  mapping_inverse(vd, ci->map_param + ci->mode_param[mode].mapping);
}
