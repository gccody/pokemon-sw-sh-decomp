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
// Residues (res012.c): their setup and the decoding of a block.
#include "tremor.h"
#include <alloca.h>

// 0x710040e3e0
s32 res_unpack(vorbis_info_residue* info, codec_setup_info* ci, oggpack_buffer* opb, Unk_4083c0_Arena* mem) {
  int j, k;
  memset(info, 0, sizeof(*info));
  info->type = oggpack_read<2>(opb);
  info->begin = oggpack_read<24>(opb);
  info->end = oggpack_read<24>(opb);
  info->grouping = oggpack_read<24>(opb) + 1;
  info->partitions = oggpack_read<6>(opb) + 1;
  info->groupbook = oggpack_read<8>(opb);
  if (info->groupbook >= ci->books) goto errout;
  info->stagemasks = mem->Alloc(info->partitions * sizeof(*info->stagemasks));
  info->stagebooks = mem->Alloc(info->partitions * 8 * sizeof(*info->stagebooks));
  for (j = 0; j < info->partitions; j++) {
    int cascade = oggpack_read<3>(opb);
    if (oggpack_read1(opb)) cascade |= (oggpack_read<5>(opb) << 3);
    info->stagemasks[j] = cascade;
  }
  for (j = 0; j < info->partitions; j++) {
    for (k = 0; k < 8; k++) {
      if ((info->stagemasks[j] >> k) & 1) {
        u8 book = oggpack_read<8>(opb);
        if (book >= ci->books) goto errout;
        info->stagebooks[j * 8 + k] = book;
        if (k + 1 > info->stages) info->stages = k + 1;
      } else
        info->stagebooks[j * 8 + k] = 0xff;
    }
  }
  if (oggpack_eop(opb)) goto errout;
  return 0;
errout:
  return 1;
}

// 0x710040ebe0
// NON_MATCHING: the registers and stack slots of partitions_per_word and partword differ, and the order of the
// two tests that end the loop over a word
s32 res_inverse(vorbis_dsp_state* vd, vorbis_info_residue* info, s32** in, s32* nonzero, s32 ch) {
  int i, j, k, s, used = 0;
  codec_setup_info* ci = vd->csi;
  codebook* phrasebook = ci->book_param + info->groupbook;
  int samples_per_partition = info->grouping;
  int partitions_per_word = phrasebook->dim;
  int pcmend = ci->blocksizes[vd->W];
  if (info->type < 2) {
    int max = pcmend >> 1;
    int end = (info->end < max ? info->end : max);
    int n = end - info->begin;
    if (n > 0) {
      int partvals = n / samples_per_partition;
      int partwords = (partvals + partitions_per_word - 1) / partitions_per_word;
      for (i = 0; i < ch; i++)
        if (nonzero[i]) in[used++] = in[i];
      ch = used;
      if (used) {
        u8** partword = static_cast<u8**>(alloca(ch * sizeof(*partword)));

        int m = partwords * partitions_per_word;
        partword[0] = static_cast<u8*>(alloca(ch * m * sizeof(*partword[0])));
        for (j = 1; j < ch; j++) partword[j] = partword[0] + m * j;
        for (s = 0; s < info->stages; s++) {
          for (i = 0; i < partvals;) {
            if (s == 0) {
              partword[0][i + partitions_per_word - 1] = 1;
              for (k = partitions_per_word - 2; k >= 0; k--)
                partword[0][i + k] = partword[0][i + k + 1] * info->partitions;
              for (j = 1; j < ch; j++)
                for (k = partitions_per_word - 1; k >= 0; k--)
                  partword[j][i + k] = partword[j - 1][i + k];
              for (j = 0; j < ch; j++) {
                u32 temp = vorbis_book_decode(phrasebook, &vd->opb);
                if (oggpack_eop(&vd->opb)) goto eopbreak;
                for (k = 0; k < partitions_per_word; k++) {
                  u32 div = partword[j][i + k];
                  partword[j][i + k] = temp / div;
                  temp -= partword[j][i + k] * div;
                }
              }
            }
            for (k = 0; k < partitions_per_word; k++) {
              if (i >= partvals) break;
              for (j = 0; j < ch; j++) {
                if (info->stagemasks[partword[j][i]] & (1 << s)) {
                  codebook* stagebook = ci->book_param + info->stagebooks[(partword[j][i] << 3) + s];
                  s32* p = in[j] + (info->begin + i * samples_per_partition);
                  stagebook->field_10->field_48(stagebook, &p, 0, &vd->opb, samples_per_partition);
                }
              }
            i++; }
          }
        }
      }
    }
  } else {
    int max = (pcmend * ch) >> 1;
    int end = (info->end < max ? info->end : max);
    int n = end - info->begin;
    if (n > 0) {
      int partvals = n / samples_per_partition;
      int partwords = (partvals + partitions_per_word - 1) / partitions_per_word;
      u8* partword = static_cast<u8*>(alloca(partwords * partitions_per_word * sizeof(*partword)));
      int beginoff = info->begin / 2;
      if (!(nonzero[0] | nonzero[1])) return 0;
      samples_per_partition /= 2;
      for (s = 0; s < info->stages; s++) {
        for (i = 0; i < partvals;) {
          if (s == 0) {
            partword[i + partitions_per_word - 1] = 1;
            for (k = partitions_per_word - 2; k >= 0; k--)
              partword[i + k] = partword[i + k + 1] * info->partitions;
            u32 temp = vorbis_book_decode(phrasebook, &vd->opb);
            for (k = 0; k < partitions_per_word; k++) {
              u32 div = partword[i + k];
              partword[i + k] = temp / div;
              temp -= partword[i + k] * div;
            }
          }
            for (k = 0; k < partitions_per_word; k++) {
              if (i >= partvals) break;
            if (info->stagemasks[partword[i]] & (1 << s)) {
              codebook* stagebook = ci->book_param + info->stagebooks[(partword[i] << 3) + s];
              stagebook->field_10->field_48(stagebook, in, i * samples_per_partition + beginoff, &vd->opb, samples_per_partition);
            }
          i++; }
        }
      }
    }
  }
eopbreak:
  return 0;
}
