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
// The setup header (info.c, _vorbis_unpack_books) in the short form that Wwise packs it in.
#include "tremor.h"

struct Unk_4083c0_Setup {
    u8 _0[0x10];
    Unk_4083c0_Arena field_10;
    u8 _70[0x8];
    codec_setup_info field_78;
};
PKMN_OFFSET_ASSERT(Unk_4083c0_Setup, field_78, 0x78);

void* Unk_3045e0(int pool, unsigned long size);
extern s32 Unk_2381488;           // the decoder's memory pool
extern const u64 Unk_238aef8[];  // the packed code books, by number
// vorbis_book_unpack
s32 Unk_40a8a0(oggpack_buffer* opb, codebook* book, Unk_4083c0_Arena* mem, s32 step);

static const s32 OV_EBADHEADER = -133;

static inline void* Unk_4083c0_Malloc(u32 size) { return Unk_3045e0(Unk_2381488, size); }

// A packed code book at any address: the reader starts inside the word that holds its first byte.
static inline void oggpack_readinit(oggpack_buffer* b, u64 v, s32 n) {
  b->headptr = reinterpret_cast<u32*>(v & ~3ull); b->headend = n + (v & 3); b->headbit = (static_cast<u32>(v) & 3) * 8;
}
// 0x71004083c0
u32 Unk_4083c0(void* a0, u32 channels, void* a2) {
  Unk_4083c0_Setup* s = static_cast<Unk_4083c0_Setup*>(a0);
  oggpack_buffer* opb = static_cast<oggpack_buffer*>(a2);
  Unk_4083c0_Arena* mem = &s->field_10;
  codec_setup_info* ci = &s->field_78;
  s32 i, ret;
  ci->books = oggpack_read<8>(opb) + 1;
  s32 n = ci->books * sizeof(codebook);
  ci->book_param = static_cast<codebook*>(Unk_4083c0_Malloc(n));
  if (!ci->book_param) goto err;
  memset(ci->book_param, 0, n);
  mem->field_58 += ci->books * 0x48;
  for (i = 0; i < ci->books; i++) {
    u32 id = oggpack_read<10>(opb);
    oggpack_buffer b;
    oggpack_readinit(&b, Unk_238aef8[id], 0x36a);
    ret = Unk_40a8a0(&b, ci->book_param + i, mem, channels == 2 ? 2 : 1);
    if (ret) return ret;
  }
  mem->field_54 -= mem->field_58;
  mem->field_48 = mem->field_40 = static_cast<u8*>(Unk_4083c0_Malloc(mem->field_54));
  if (!mem->field_40) return -0x8b;
  ci->floors = oggpack_read<6>(opb) + 1;
  ci->floor_param = reinterpret_cast<vorbis_info_floor1*>(mem->AllocZeroed(ci->floors * sizeof(vorbis_info_floor1)));
  for (i = 0; i < ci->floors; i++)
    if (floor1_info_unpack(ci->floor_param + i, ci, opb, mem)) goto err;
  ci->residues = oggpack_read<6>(opb) + 1;
  ci->residue_param = reinterpret_cast<vorbis_info_residue*>(mem->Alloc(ci->residues * sizeof(vorbis_info_residue)));
  for (i = 0; i < ci->residues; i++)
    if (res_unpack(ci->residue_param + i, ci, opb, mem)) goto err;
  ci->maps = oggpack_read<6>(opb) + 1;
  ci->map_param = reinterpret_cast<vorbis_info_mapping*>(mem->Alloc(ci->maps * sizeof(vorbis_info_mapping)));
  for (i = 0; i < ci->maps; i++)
    if (mapping_info_unpack(ci->map_param + i, ci, channels, opb, mem)) goto err;
  ci->modes = oggpack_read<6>(opb) + 1;
  ci->mode_param = reinterpret_cast<vorbis_info_mode*>(mem->Alloc(ci->modes * sizeof(vorbis_info_mode)));
  for (i = 0; i < ci->modes; i++) {
    ci->mode_param[i].blockflag = oggpack_read1(opb);
    ci->mode_param[i].mapping = oggpack_read<8>(opb);
    if (ci->mode_param[i].mapping >= ci->maps) goto err;
  }
  return 0;
err:
  return OV_EBADHEADER;
}
