// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_Name;
struct Unk_9b8f70_Self_5c8;
struct Unk_9b8f70_Self {
    u64 _0[0xb9];
    Unk_9b8f70_Self_5c8* field_5c8;
    u8 _5d0[0x1134];
    u32 field_1704;
    u8 _1708[0x18];
    u32 field_1720;
    u8 _1724[0x1c];
    u32 field_1740;
    u8 _1744[0x82c];
    u8 field_1f70;
};
PKMN_OFFSET_ASSERT(Unk_9b8f70_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Self, field_1720, 0x1720);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Self, field_1f70, 0x1f70);
struct Unk_9b8f70_Local60_0;
struct Unk_9b8f70_Local60_20;
struct Unk_9b8f70_Local60 {
    Unk_9b8f70_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9b8f70_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60, field_20, 0x20);
struct Unk_9b8f70_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b8f70_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9b8f70_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b8f70_Self_5c8, field_38, 0x38);
struct Unk_9b8f70_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60_0, field_48, 0x48);
struct Unk_9b8f70_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b8f70_Local60_20, field_48, 0x48);
struct Unk_98ab90_Result {
    u64 _0[0x5f];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_2f8, 0x2f8);
void Unk_9411c0(void*);
void Unk_8ea710(void*, u32, void*);
Unk_98ab90_Result* Unk_98ab90(u64);
u32 Unk_786b40_call(u32);
Unk_9b8f70_Local60 Unk_9b9070(const char*);
void Unk_95ae30(void*, const Unk_23f4660_Name*, bool);

// 0x71009b8f70
u64 Unk_9b8f70(void* a0, void* a1) {
    Unk_9b8f70_Self* self = static_cast<Unk_9b8f70_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    Unk_9411c0(self);
    Unk_8ea710(Unk_98ab90(self->field_5c8->field_38)->field_2f8, 0x10, self);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16fc) = 0x100000000;
    self->field_1704 = 1;
    self->field_1720 = 0;
    u32 r0 = Unk_786b40_call(*p1_);
    self->field_1740 = r0 == 0 ? 4 : r0;
    Unk_9b8f70_Local60 l0 = Unk_9b9070("bin/battle/waza/sequence/d230.bseq");
    Unk_95ae30(self, reinterpret_cast<const Unk_23f4660_Name*>(&l0), false);
    self->field_1f70 = 1;
    if (l0.field_18 != 0) {
        Unk_9b8f70_Local60_0* p0 = l0.field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9b8f70_Local60_0_48*>(&p0->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    Unk_9b8f70_Local60_20* p1 = l0.field_20;
    l0.field_18 = 0;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_9b8f70_Local60_20_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
    return r1;
}
