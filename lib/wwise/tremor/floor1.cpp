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
// Floor 1 (floor1.c): its setup, the values of a block and the curve they give.
#include "tremor.h"
#include <alloca.h>
#include <stdlib.h>

static const s32 quant_look[4] = {256, 128, 86, 64};
extern f32 Unk_238aaf4[];  // the curve of FLOOR_fromdB_LOOKUP in floats, times 65536

// Upstream (vorbis_mergesort in floor1.c) sorts the pointers to the values. Here it is bytes, the indices.
// 0x7100409140
void vorbis_mergesort(u8* index, u16* vals, u16 n) {
  u16 i, j;
  u8 *temp, *A = index, *B = static_cast<u8*>(alloca(n));
  for (i = 1; i < n; i <<= 1) {
    for (j = 0; j + i < n;) {
      int k1 = j;
      int mid = j + i;
      int k2 = mid;
      int end = (j + i * 2 < n ? j + i * 2 : n);
      while (k1 < mid && k2 < end) {
        if (vals[A[k1]] < vals[A[k2]]) B[j++] = A[k1++];
        else B[j++] = A[k2++];
      }
      while (k1 < mid) B[j++] = A[k1++];
      while (k2 < end) B[j++] = A[k2++];
    }
    for (; j < n; j++) B[j] = A[j];
    temp = A; A = B; B = temp;
  }
  if (B == index) for (j = 0; j < n; j++) B[j] = A[j];
}

// 0x71004089c0
// NON_MATCHING: the read of class_book has its stores in another order and keeps `klass` in a register
s32 floor1_info_unpack(vorbis_info_floor1* info, codec_setup_info* ci, oggpack_buffer* opb, Unk_4083c0_Arena* mem) {
  int j, k, count = 0, maxclass = -1, rangebits;
  info->partitions = oggpack_read<5>(opb);
  info->partitionclass = mem->Alloc(info->partitions);
  for (j = 0; j < info->partitions; j++) {
    info->partitionclass[j] = oggpack_read<4>(opb);
    if (maxclass < info->partitionclass[j]) maxclass = info->partitionclass[j];
  }
  info->klass = reinterpret_cast<floor1class*>(mem->Alloc((maxclass + 1) * sizeof(*info->klass)));
  for (j = 0; j < maxclass + 1; j++) {
    info->klass[j].class_dim = oggpack_read<3>(opb) + 1;
    info->klass[j].class_subs = oggpack_read<2>(opb);
    if (info->klass[j].class_subs) {
      floor1class* c = &info->klass[j];
      c->class_book = oggpack_read<8>(opb);
      if (info->klass[j].class_book >= ci->books) return -1;
    } else
      info->klass[j].class_book = 0;
    if (info->klass[j].class_book >= ci->books) return -1;
    for (k = 0; k < (1 << info->klass[j].class_subs); k++) {
      info->klass[j].class_subbook[k] = oggpack_read<8>(opb) - 1;
      if (info->klass[j].class_subbook[k] >= ci->books && info->klass[j].class_subbook[k] != 0xff) return -1;
    }
  }
  info->mult = oggpack_read<2>(opb) + 1;
  rangebits = oggpack_read<4>(opb);
  for (j = 0, k = 0; j < info->partitions; j++) count += info->klass[info->partitionclass[j]].class_dim;
  info->postlist = reinterpret_cast<u16*>(mem->Alloc((count + 2) * sizeof(*info->postlist)));
  info->forward_index = mem->Alloc(count + 2);
  info->loneighbor = mem->Alloc(count);
  info->hineighbor = mem->Alloc(count);
  count = 0;
  for (j = 0, k = 0; j < info->partitions; j++) {
    count += info->klass[info->partitionclass[j]].class_dim;
    for (; k < count; k++) {
      int t = info->postlist[k + 2] = oggpack_read(opb, rangebits);
      if (t >= (1 << rangebits)) return -1;
    }
  }
  if (oggpack_eop(opb)) return -1;

  info->postlist[0] = 0;
  info->postlist[1] = 1 << rangebits;
  info->posts = count + 2;
  for (j = 0; j < info->posts; j++) info->forward_index[j] = j;
  vorbis_mergesort(info->forward_index, info->postlist, info->posts);
  for (j = 0; j < info->posts - 2; j++) {
    int lo = 0;
    int hi = 1;
    int lx = 0;
    int hx = info->postlist[1];
    int currentx = info->postlist[j + 2];
    for (k = 0; k < j + 2; k++) {
      int x = info->postlist[k];
      if (x > lx && x < currentx) { lo = k; lx = x; }
      if (x < hx && x > currentx) { hi = k; hx = x; }
    }
    info->loneighbor[j] = lo;
    info->hineighbor[j] = hi;
  }
  return 0;
}

static inline s32 ilog(u32 v) { s32 ret = 0; while (v) { ret++; v >>= 1; } return ret; }
static inline s32 render_point(int x0, int x1, int y0, int y1, int x) {
    y0 &= 0x7fff; y1 &= 0x7fff;
    int dy = y1 - y0; int adx = x1 - x0; int ady = abs(dy); int err = ady * (x - x0); int off = err / adx;
    if (dy < 0) return y0 - off;
    return y0 + off;
}

// 0x71004093d0
s32* floor1_inverse1(vorbis_dsp_state* vd, vorbis_info_floor1* info, s32* fit_value) {
  int i, j, k;
  codebook* books = vd->csi->book_param;
  int quant_q = quant_look[info->mult - 1];
  if (oggpack_read1(&vd->opb) == 1) {
    s32 bits = ilog(quant_q - 1);
    fit_value[0] = oggpack_read(&vd->opb, bits);
    fit_value[1] = oggpack_read(&vd->opb, bits);
    for (i = 0, j = 2; i < info->partitions; i++) {
      int classv = info->partitionclass[i];
      int cdim = info->klass[classv].class_dim;
      int csubbits = info->klass[classv].class_subs;
      int csub = 1 << csubbits;
      int cval = 0;
      if (csubbits) cval = vorbis_book_decode(books + info->klass[classv].class_book, &vd->opb);
      for (k = 0; k < cdim; k++) {
        int book = info->klass[classv].class_subbook[cval & (csub - 1)];
        cval >>= csubbits;
        if (book != 0xff) fit_value[j + k] = vorbis_book_decode(books + book, &vd->opb);
        else fit_value[j + k] = 0;
      }
      j += cdim;
    }
    for (i = 2; i < info->posts; i++) {
      int predicted = render_point(info->postlist[info->loneighbor[i - 2]], info->postlist[info->hineighbor[i - 2]], fit_value[info->loneighbor[i - 2]], fit_value[info->hineighbor[i - 2]], info->postlist[i]);
      int hiroom = quant_q - predicted;
      int loroom = predicted;
      int room = (hiroom < loroom ? hiroom : loroom) << 1;
      int val = fit_value[i];
      if (val) {
        if (val >= room) {
          if (hiroom > loroom) val = val - loroom;
          else val = -1 - (val - hiroom);
        } else {
          if (val & 1) val = -((val + 1) >> 1);
          else val >>= 1;
        }
        fit_value[i] = val + predicted;
        fit_value[info->loneighbor[i - 2]] &= 0x7fff;
        fit_value[info->hineighbor[i - 2]] &= 0x7fff;
      } else {
        fit_value[i] = predicted | 0x8000;
      }
    }
    return fit_value;
  }
  return nullptr;
}

static inline void render_line(int x0, int x1, int y0, int y1, s32* d) {
  int dy = y1 - y0; int adx = x1 - x0; int ady = dy < 0 ? -dy : dy; int base = dy / adx; int sy = dy < 0 ? -1 : 1;
  int x = x0; int y = y0; int err = 0;
  int b = base * adx;
  ady -= b < 0 ? -b : b;
  reinterpret_cast<f32*>(d)[x] = d[x] * Unk_238aaf4[y];
  while (++x < x1) {
    err += ady;
    if (err >= adx) { err -= adx; y += sy; }
    y += base;
    reinterpret_cast<f32*>(d)[x] = d[x] * Unk_238aaf4[y];
  }
}
// 0x7100409730
s32 floor1_inverse2(vorbis_dsp_state* vd, vorbis_info_floor1* info, s32* fit_value, s32* out) {
  if (fit_value) {
    int ly = fit_value[0] * info->mult; int lx = 0;
    for (int j = 1; j < info->posts; j++) {
      int current = info->forward_index[j];
      int hy = fit_value[current] & 0x7fff;
      if (hy == fit_value[current]) {
        hy *= info->mult;
        int hx = info->postlist[current];
        render_line(lx, hx, ly, hy, out);
        lx = hx; ly = hy;
      }
    }
    return 1;
  }
  codec_setup_info* ci = vd->csi;
  int n = ci->blocksizes[vd->W] / 2;
  memset(out, 0, static_cast<u32>(n * 4));
  return 0;
}
