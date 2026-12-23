// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_765720_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765720_Self, field_98, 0x98);
struct Unk_765830_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765830_Self, field_98, 0x98);
struct Unk_7658b0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7658b0_Self, field_98, 0x98);
struct Unk_767430_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767430_Self, field_98, 0x98);
struct Unk_767430_Arg1 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6[0x8];
};
PKMN_OFFSET_ASSERT(Unk_767430_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_767430_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_767430_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_767430_Arg1, field_6, 0x6);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771c40(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u16, u8, u32);
u32 Unk_7723b0(void*);
void Unk_76bd60(u32, u32);
u32 Unk_76bdf0(u8);
void Unk_778eb0(void*, u32);
void Unk_763a60(void*, bool);
u32 Unk_776530(void*);
u32 Unk_772270(void*);
bool Unk_777700(void*, void*);
void Unk_77d270(void*, bool);
void Unk_77e0a0(void*, u64);
void Unk_77e1f0(void*, u8);
void Unk_77e340(void*, u8);
void Unk_77db60(void*, u8);
void Unk_77dcb0(void*, u8);
void Unk_77de00(void*, u16);
void Unk_77df50(void*, u8);
void Unk_76bc60(u32, u32);
u32 Unk_76bc80(u32);
void Unk_77d510(void*, u8);

// 0x7100765720
void Unk_765720(void* a0, u8 a1) {
    Unk_765720_Self* self = static_cast<Unk_765720_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 v1 = v0 + a1;
    u32 v2 = v1 < 0x64 ? v1 : 0x64;
    if (v2 == v0) {
        return;
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bd60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bdf0(static_cast<u8>(v2));
    u32 r5 = Unk_771ff0(self->field_98);
    Unk_76bd60(r5, Unk_774690(self->field_98));
    u32 r6 = Unk_76bdf0(0x64);
    u32 v3 = r6 >= r4 ? r4 : r6;
    Unk_778eb0(self->field_98, v3);
    Unk_763a60(self, false);
}

// 0x7100765830
void Unk_765830(void* a0, u32 a1) {
    Unk_765830_Self* self = static_cast<Unk_765830_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bd60(r0, Unk_774690(self->field_98));
    u32 r1 = Unk_76bdf0(0x64);
    u32 v0 = r1 >= a1 ? a1 : r1;
    Unk_778eb0(self->field_98, v0);
    Unk_763a60(self, false);
}

// 0x71007658b0
void Unk_7658b0(void* a0, u32 a1) {
    Unk_7658b0_Self* self = static_cast<Unk_7658b0_Self*>(a0);
    u32 v0 = Unk_7723b0(self->field_98) + a1;
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bd60(r0, Unk_774690(self->field_98));
    u32 r1 = Unk_76bdf0(0x64);
    u32 v1 = r1 < v0 ? r1 : v0;
    Unk_778eb0(self->field_98, v1);
    Unk_763a60(self, false);
}

// 0x7100767430
bool Unk_767430(void* a0, void* a1) {
    Unk_767430_Self* self = static_cast<Unk_767430_Self*>(a0);
    Unk_767430_Arg1* p1_ = static_cast<Unk_767430_Arg1*>(a1);
    void* p0 = self->field_98;
    u32 r0 = Unk_776530(p0);
    u8 v0 = p1_->field_4;
    if (r0 == v0 && Unk_772270(self->field_98) == p1_->field_0 &&
        Unk_777700(self->field_98, p1_->field_6)) {
        void* p1 = self->field_98;
        Unk_77d270(p1, false);
        return true;
    }
    void* p2 = self->field_98;
    Unk_77d270(p2, true);
    void* p3 = self->field_98;
    Unk_77e0a0(p3, reinterpret_cast<u64>(p1_->field_6));
    void* p4 = self->field_98;
    u8 v1 = p1_->field_4;
    Unk_77e1f0(p4, v1);
    void* p5 = self->field_98;
    u8 v2 = p1_->field_5;
    Unk_77e340(p5, v2);
    void* p6 = self->field_98;
    Unk_77db60(p6, 0);
    void* p7 = self->field_98;
    Unk_77dcb0(p7, 0);
    void* p8 = self->field_98;
    Unk_77de00(p8, 0);
    void* p9 = self->field_98;
    Unk_77df50(p9, 0);
    void* p10 = self->field_98;
    u32 r1 = Unk_771ff0(p10);
    void* p11 = self->field_98;
    Unk_76bc60(r1, Unk_774690(p11));
    u32 r2 = Unk_76bc80(0x16);
    void* p12 = self->field_98;
    Unk_77d510(p12, static_cast<u8>(r2));
    return false;
}
