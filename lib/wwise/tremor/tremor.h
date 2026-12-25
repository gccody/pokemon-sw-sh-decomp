#pragma once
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
// Tremor (lowmem branch) as Wwise's Vorbis decoder has it: README.md says what differs from
// upstream. The structures of ivorbiscodec.h, codec_internal.h, codebook.h and ogg.h with the
// fields and sizes the executable shows.
#include "../src/Unk_40b690.h"
#include <string.h>
#include <types.h>

using codebook = Unk_40b690_Table;
PKMN_SIZE_ASSERT(codebook, 0x20);
using oggpack_buffer = Unk_40b690_Bits;

struct ogg_packet {
    u8* packet;
    s32 bytes;
    s32 field_c;
    bool e_o_s;
};
PKMN_OFFSET_ASSERT(ogg_packet, e_o_s, 0x10);

struct floor1class {
    u8 class_dim;
    u8 class_subs;
    u8 class_book;
    u8 class_subbook[8];
};
PKMN_SIZE_ASSERT(floor1class, 0xb);

struct vorbis_info_floor1 {
    floor1class* klass;  // `class` upstream
    u8* partitionclass;
    u16* postlist;
    u8* forward_index;
    u8* hineighbor;
    u8* loneighbor;
    s32 partitions;
    s32 posts;
    s32 mult;
};
PKMN_OFFSET_ASSERT(vorbis_info_floor1, partitions, 0x30);
PKMN_SIZE_ASSERT(vorbis_info_floor1, 0x40);

struct vorbis_info_residue {
    s32 type;
    u8* stagemasks;
    u8* stagebooks;
    s32 begin;
    s32 end;
    s32 grouping;
    u8 partitions;
    u8 groupbook;
    u8 stages;
};
PKMN_OFFSET_ASSERT(vorbis_info_residue, begin, 0x18);
PKMN_OFFSET_ASSERT(vorbis_info_residue, stages, 0x26);
PKMN_SIZE_ASSERT(vorbis_info_residue, 0x28);

struct submap {
    u8 floor;
    u8 residue;
};
struct coupling_step {
    u8 mag;
    u8 ang;
};
struct vorbis_info_mapping {
    s32 submaps;
    u8* chmuxlist;
    submap* submaplist;
    s32 coupling_steps;
    coupling_step* coupling;
};
PKMN_OFFSET_ASSERT(vorbis_info_mapping, coupling, 0x20);
PKMN_SIZE_ASSERT(vorbis_info_mapping, 0x28);

struct vorbis_info_mode {
    u8 blockflag;
    u8 mapping;
};
PKMN_SIZE_ASSERT(vorbis_info_mode, 2);

struct codec_setup_info {
    s32 blocksizes[2];
    s32 modes;
    s32 maps;
    s32 floors;
    s32 residues;
    s32 books;
    vorbis_info_mode* mode_param;
    vorbis_info_mapping* map_param;
    vorbis_info_floor1* floor_param;
    vorbis_info_residue* residue_param;
    codebook* book_param;
};
PKMN_OFFSET_ASSERT(codec_setup_info, books, 0x18);
PKMN_OFFSET_ASSERT(codec_setup_info, mode_param, 0x20);
PKMN_OFFSET_ASSERT(codec_setup_info, book_param, 0x40);

struct vorbis_dsp_state {
    oggpack_buffer opb;
    s32 channels;
    codec_setup_info* csi;
    s32** work;
    s32** mdctright;
    s32 out_begin;
    s32 out_end;
    s32 lW;
    s32 W;
    u16 field_40;   // samples still to leave out at the start
    u16 field_42;   // samples to leave out at the end
    bool field_44;  // the right halves in mdctright are up to date
};
PKMN_OFFSET_ASSERT(vorbis_dsp_state, csi, 0x18);
PKMN_OFFSET_ASSERT(vorbis_dsp_state, out_begin, 0x30);
PKMN_OFFSET_ASSERT(vorbis_dsp_state, field_44, 0x44);

// Not upstream: the block that the setup's arrays are cut from.
struct Unk_4083c0_Arena {
    u8 _0[0x40];
    u8* field_40;
    u8* field_48;  // the next free byte
    u32 field_50;  // bytes used
    u32 field_54;  // bytes in all
    u32 field_58;  // bytes set aside for the code books

    u8* Alloc(u32 size) {
        if (size == 0) return nullptr;
        size = (size + 3) & ~3u;
        if (field_50 + size > field_54) return nullptr;
        u8* p = field_48;
        field_48 = p + size;
        field_50 += size;
        return p;
    }
    u8* AllocZeroed(u32 size) {
        u8* p = Alloc(size);
        if (p) memset(p, 0, size);
        return p;
    }
};
PKMN_OFFSET_ASSERT(Unk_4083c0_Arena, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_4083c0_Arena, field_58, 0x58);

extern u32 Unk_238aa70[];  // masks of 0 to 32 bits (`mask` in bitwise.c)

// The bit reader. It reads 64 bits at a time, at an address that is a multiple of four.
static inline void oggpack_adv(oggpack_buffer* b, s32 bits) {
    bits += b->headbit;
    b->headbit = bits & 31;
    b->headend -= bits >> 5;
    b->headptr += bits >> 5;
}
static inline s32 oggpack_read(oggpack_buffer* b, s32 bits) {
    u32 mask = Unk_238aa70[bits];
    s32 ret = mask & (*reinterpret_cast<u64*>(b->headptr) >> b->headbit);
    oggpack_adv(b, bits);
    return ret;
}
// A number of bits known when compiling: the original folds it before inlining the reader.
template <s32 Bits> static inline void oggpack_adv(oggpack_buffer* b) {
    u32 bits = Bits + b->headbit;
    b->headbit = bits & 31;
    b->headend -= bits >> 5;
    b->headptr += bits >> 5;
}
template <s32 Bits> static inline s32 oggpack_read(oggpack_buffer* b) {
    s32 ret = Unk_238aa70[Bits] & (*reinterpret_cast<u64*>(b->headptr) >> b->headbit);
    oggpack_adv<Bits>(b);
    return ret;
}
static inline s32 oggpack_read1(oggpack_buffer* b) {
    s32 ret = (*b->headptr >> b->headbit) & 1;
    oggpack_adv<1>(b);
    return ret;
}
static inline bool oggpack_eop(oggpack_buffer* b) { return b->headend < 0; }

// The right half of a block, kept for the next one's overlap (mdct_shift_right).
static inline void mdct_shift_right(int n, s32* in, s32* right) {
    n /= 4;
    memcpy(right, in + n, static_cast<u32>(n * 4));
}

s32 vorbis_book_decode(const codebook* book, oggpack_buffer* b);
s32 vorbis_dsp_pcmout(vorbis_dsp_state* v, s32* pcm, s32 samples, s32 lfe);
void vorbis_dsp_synthesis(vorbis_dsp_state* vd, ogg_packet* op);
s32 floor1_info_unpack(vorbis_info_floor1* info, codec_setup_info* ci, oggpack_buffer* opb,
                       Unk_4083c0_Arena* mem);
s32* floor1_inverse1(vorbis_dsp_state* vd, vorbis_info_floor1* info, s32* fit_value);
s32 floor1_inverse2(vorbis_dsp_state* vd, vorbis_info_floor1* info, s32* fit_value, s32* out);
s32 res_unpack(vorbis_info_residue* info, codec_setup_info* ci, oggpack_buffer* opb,
               Unk_4083c0_Arena* mem);
s32 res_inverse(vorbis_dsp_state* vd, vorbis_info_residue* info, s32** in, s32* nonzero, s32 ch);
s32 mapping_info_unpack(vorbis_info_mapping* info, codec_setup_info* ci, s32 channels,
                        oggpack_buffer* opb, Unk_4083c0_Arena* mem);
s32 mapping_inverse(vorbis_dsp_state* vd, vorbis_info_mapping* info);
