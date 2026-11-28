#pragma once
// A holder of up to three objects (Unk_23cfd38, on Unk_23cfd68), each made
// from a 0x180-byte description (Unk_b49990) and kept with the allocator it
// came from. Placeholder classes, named after their vtables (or, without one,
// after their copy constructor): rename once they are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

// What 0x7100599d40 returns: whether it found the key (a byte its callers
// test against zero), and where.
struct Unk_599d40_Result {
    u8 field_0 = 0;
    u32 field_4;
};
static_assert(sizeof(Unk_599d40_Result) == 0x8, "Unk_599d40_Result");

Unk_599d40_Result Unk_599d40(void* self, const u64* key);

// The tail of a description, copied as a block.
struct Unk_b49990_140 {
    u32 field_0[15];
};
static_assert(sizeof(Unk_b49990_140) == 0x3c, "Unk_b49990_140");

// The description the objects are made from: an object, a key into it and
// references, copied whole into each object. Its copy constructor is written
// out: the original copies the scalars one by one (an implicit one copies
// each run of them as a block). Its references test the pointer they stored
// (Unk_239a418_Ref2).
struct Unk_b49990 {
    Unk_b49990(const Unk_b49990& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20),
          field_28(other.field_28),
          field_30(other.field_30),
          field_38(other.field_38),
          field_40(other.field_40),
          field_48(other.field_48),
          field_50(other.field_50),
          field_58(other.field_58),
          field_60(other.field_60),
          field_68(other.field_68),
          field_70(other.field_70),
          field_78(other.field_78),
          field_80(other.field_80),
          field_88(other.field_88),
          field_90(other.field_90),
          field_98(other.field_98),
          field_a0(other.field_a0),
          field_a8(other.field_a8),
          field_b0(other.field_b0),
          field_b8(other.field_b8),
          field_c0(other.field_c0),
          field_c8(other.field_c8),
          field_d0(other.field_d0),
          field_d8(other.field_d8),
          field_e0(other.field_e0),
          field_e8(other.field_e8),
          field_f0(other.field_f0),
          field_f8(other.field_f8),
          field_100(other.field_100),
          field_108(other.field_108),
          field_110(other.field_110),
          field_118(other.field_118),
          field_120(other.field_120),
          field_128(other.field_128),
          field_130(other.field_130),
          field_138(other.field_138),
          field_140(other.field_140) {}

    // Whether the object has the key (0x7100b498e0).
    bool Unk_b498e0() const;

    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_239a418_Ref2<Unk_239a418> field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    Unk_239a418_Ref2<Unk_239a418> field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_239a418_Ref2<Unk_239a418> field_80;
    u32 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_239a418_Ref2<Unk_239a418> field_a8;
    u32 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    Unk_239a418_Ref2<Unk_239a418> field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    Unk_239a418_Ref2<Unk_239a418> field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    Unk_239a418_Ref2<Unk_239a418> field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    Unk_239a418_Ref2<Unk_239a418> field_130;
    u64 field_138;
    Unk_b49990_140 field_140;
};
PKMN_OFFSET_ASSERT(Unk_b49990, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b49990, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b49990, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b49990, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b49990, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b49990, field_140, 0x140);
static_assert(sizeof(Unk_b49990) == 0x180, "Unk_b49990");

// An object made from a description (vtable 0x71023cfd98).
class Unk_23cfd98 {
public:
    Unk_23cfd98(Unk_239a418_Allocator* allocator, u64 arg, const Unk_b49990& description);
    virtual ~Unk_23cfd98();

    // 0x7100b49d80, 0x7100b4a240, 0x7100b4a390 and 0x7100b4a3f0: not
    // decompiled yet.
    void Unk_b49d80();
    void Unk_b4a240();
    void Unk_b4a390(Unk_239a418_Ref<Unk_239a418> ref);
    void Unk_b4a3f0(Unk_239a418_Ref<Unk_239a418> ref);

    u64 field_8;
    Unk_b49990 field_10;
    Unk_599d40_Result field_190;
    bool field_198 = true;
    u32 field_19c = 0;
    u32 field_1a0 = 0;
    u32 field_1a4 = 0;
    u32 field_1a8 = 0;
    u32 field_1ac = 0;
    Unk_239a418_Ref<Unk_239a418> field_1b0;
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_23cfd98, field_1b0, 0x1b0);
static_assert(sizeof(Unk_23cfd98) == 0x1c0, "Unk_23cfd98");

// The holder's base (vtable 0x71023cfd68). Its destructor, vf2 and vf3 are
// in src/unsorted/virtual; the destructor is empty, inlined in the holder's.
// Its constructor doesn't use the allocator.
class Unk_23cfd68 {
public:
    Unk_23cfd68(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2);
    virtual ~Unk_23cfd68() {}
    virtual void vf2();
    virtual void vf3(u64 value);

    u64 field_8;
    u64 field_10;
};
static_assert(sizeof(Unk_23cfd68) == 0x18, "Unk_23cfd68");

// The holder (vtable 0x71023cfd38).
class Unk_23cfd38 : public Unk_23cfd68 {
public:
    using Object = std::unique_ptr<Unk_23cfd98, Unk_23f4660_Deleter>;

    Unk_23cfd38(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2);
    ~Unk_23cfd38() override;
    void vf2() override;
    void vf3(u64 value) override;

    void Unk_b494a0(Unk_239a418_Allocator* allocator, const Unk_b49990& description);
    void Unk_b49680(Unk_239a418_Ref<Unk_239a418> ref);
    void Unk_b49780(Unk_239a418_Ref<Unk_239a418> ref);

    bool field_18 = true;
    Object field_20[3];
};
PKMN_OFFSET_ASSERT(Unk_23cfd38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cfd38, field_20, 0x20);
static_assert(sizeof(Unk_23cfd38) == 0x80, "Unk_23cfd38");
