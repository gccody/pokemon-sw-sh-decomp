// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_762410_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762410_Self, field_98, 0x98);
struct Unk_76a5c0_Result {
    u64 _0[0x4f];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_278, 0x278);
struct Unk_762890_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762890_Self, field_98, 0x98);
struct Unk_764c30_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764c30_Self, field_98, 0x98);
struct Unk_7656d0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7656d0_Self, field_98, 0x98);
struct Unk_767b90_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767b90_Self, field_98, 0x98);
struct Unk_768120_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768120_Self, field_98, 0x98);
struct Unk_768270_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768270_Self, field_98, 0x98);
struct Unk_2779b60_Data_0 {
    u64 _0[0x4f];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_2779b60_Data_0, field_278, 0x278);
Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_779480(void*, u8);
void Unk_762700(void*);
u32 Unk_771ff0(void*);
void Unk_76ba80(u64, u32, u32);
u32 Unk_772950(void*);
void Unk_77bec0(void*, u64);
void Unk_77adb0(void*, bool);
u32 Unk_771520(void*);
void Unk_778230(void*, u16);
void Unk_777d50(void*, u32);
void Unk_765bc0(void*);
bool Unk_772a90(void*);
bool Unk_772bd0(void*);
bool Unk_772d10(void*);
bool Unk_772e50(void*);
bool Unk_772f90(void*);
bool Unk_7730d0(void*);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_7713d0(void*);
bool Unk_774050(void*);
void Unk_77ac60(void*, u8);
void Unk_77d3c0(u64, u32);
void Unk_77d270(void*, bool);
void Unk_778ac0(void*, u16);
void Unk_77b2f0(void*, u16);
bool Unk_774b90(void*);
bool Unk_774cd0(void*);
u32 Unk_780620(u16, u8, u8);
void Unk_77b6e0(void*, u32);
void Unk_77b830(void*, u32);
void Unk_77b980(void*, u32);
void Unk_7791e0(void*, u16);
u32 Unk_780520(u16, u8, u32);
u32 Unk_774550(void*);
void Unk_77b1a0(void*, u32);
bool Unk_774190(void*);
void Unk_763a60(void*, bool);
u16 Unk_774690(void*);
void Unk_7683f0(void*, u32, void*);
extern Unk_2779b60_Data_0* Unk_2779b60;

// 0x7100762410
void Unk_762410(void* a0) {
    Unk_762410_Self* self = static_cast<Unk_762410_Self*>(a0);
    Unk_76a5c0_Result* r0 = Unk_76a5c0_get();
    void* p0 = self->field_98;
    u8 v0 = r0->field_278;
    Unk_779480(p0, v0);
    Unk_762700(self);
    void* p1 = self->field_98;
    u32 r1 = Unk_771ff0(p1);
    void* p2 = self->field_98;
    u32 l0[0x7];
    Unk_76ba80(reinterpret_cast<u64>(l0), r1, Unk_772950(p2));
    void* p3 = self->field_98;
    Unk_77bec0(p3, reinterpret_cast<u64>(l0));
    void* p4 = self->field_98;
    Unk_77adb0(p4, 0);
    void* p5 = self->field_98;
    u32 r2 = Unk_771520(p5);
    void* p6 = self->field_98;
    Unk_778230(p6, static_cast<u16>(r2));
    void* p7 = self->field_98;
    Unk_777d50(p7, 0);
    Unk_765bc0(self);
}

// 0x7100762890
void Unk_762890(void* a0) {
    Unk_762890_Self* self = static_cast<Unk_762890_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 l0[0x7];
    Unk_76ba80(reinterpret_cast<u64>(l0), r0, Unk_772950(self->field_98));
    Unk_77bec0(self->field_98, reinterpret_cast<u64>(l0));
    Unk_77adb0(self->field_98, 0);
}

// 0x7100764c30
bool Unk_764c30(u64 a0, u32 a1) {
    switch (a1) {
        case 0:
            return Unk_772a90(reinterpret_cast<Unk_764c30_Self*>(a0)->field_98);
        default:
            return false;
        case 1:
            return Unk_772bd0(reinterpret_cast<Unk_764c30_Self*>(a0)->field_98);
        case 2:
            return Unk_772d10(reinterpret_cast<Unk_764c30_Self*>(a0)->field_98);
        case 3:
            return Unk_772e50(reinterpret_cast<Unk_764c30_Self*>(a0)->field_98);
        case 4:
            return Unk_772f90(reinterpret_cast<Unk_764c30_Self*>(a0)->field_98);
        case 5:
            return Unk_7730d0(reinterpret_cast<Unk_764c30_Self*>(a0)->field_98);
    }
}

// 0x71007656d0
bool Unk_7656d0(void* a0) {
    Unk_7656d0_Self* self = static_cast<Unk_7656d0_Self*>(a0);
    if (Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98))) {
        return Unk_7713d0(self->field_98) == 0;
    }
    return false;
}

// 0x7100767b90
void Unk_767b90(void* a0) {
    Unk_767b90_Self* self = static_cast<Unk_767b90_Self*>(a0);
    void* p0 = self->field_98;
    if (!Unk_774050(p0)) {
        return;
    }
    void* p1 = self->field_98;
    Unk_77ac60(p1, 0);
    void* p2 = self->field_98;
    Unk_77d3c0(reinterpret_cast<u64>(p2), 0x64);
    Unk_76a5c0_Result* r0 = Unk_76a5c0_get();
    void* p3 = self->field_98;
    u8 v0 = r0->field_278;
    Unk_779480(p3, v0);
    void* p4 = self->field_98;
    u32 r1 = Unk_771ff0(p4);
    void* p5 = self->field_98;
    u32 l0[0x7];
    Unk_76ba80(reinterpret_cast<u64>(l0), r1, Unk_772950(p5));
    void* p6 = self->field_98;
    Unk_77bec0(p6, reinterpret_cast<u64>(l0));
    void* p7 = self->field_98;
    Unk_77adb0(p7, 0);
    void* p8 = self->field_98;
    Unk_77d270(p8, false);
}

// 0x7100768120
void Unk_768120(void* a0, u32 a1, u32 a2) {
    Unk_768120_Self* self = static_cast<Unk_768120_Self*>(a0);
    void* p0 = self->field_98;
    if (Unk_771ff0(p0) == a1) {
        return;
    }
    void* p1 = self->field_98;
    Unk_778ac0(p1, static_cast<u16>(a1));
    void* p2 = self->field_98;
    Unk_77b2f0(p2, static_cast<u16>(a2));
    void* p3 = self->field_98;
    bool r0 = Unk_774b90(p3);
    void* p4 = self->field_98;
    bool r1 = Unk_774cd0(p4);
    u32 v0 = r1 ? 2 : r0;
    u32 r2 = Unk_780620(static_cast<u16>(a1), static_cast<u8>(a2), static_cast<u8>(v0));
    void* p5 = self->field_98;
    Unk_77b6e0(p5, v0 == 0);
    void* p6 = self->field_98;
    Unk_77b830(p6, v0 == 1);
    void* p7 = self->field_98;
    Unk_77b980(p7, r1);
    void* p8 = self->field_98;
    Unk_7791e0(p8, static_cast<u16>(r2));
    void* p9 = self->field_98;
    u32 r3 = Unk_780520(static_cast<u16>(a1), static_cast<u8>(a2), Unk_774550(p9));
    void* p10 = self->field_98;
    Unk_77b1a0(p10, r3);
    void* p11 = self->field_98;
    if (!Unk_774190(p11)) {
        void* p12 = self->field_98;
        u32 r4 = Unk_771ff0(p12);
        void* p13 = self->field_98;
        u32 l0[0x7];
        Unk_76ba80(reinterpret_cast<u64>(l0), r4, Unk_772950(p13));
        void* p14 = self->field_98;
        Unk_77bec0(p14, reinterpret_cast<u64>(l0));
        void* p15 = self->field_98;
        Unk_77adb0(p15, 0);
    }
    Unk_763a60(self, true);
}

// 0x7100768270
void Unk_768270(void* a0, u32 a1, void* a2) {
    Unk_768270_Self* self = static_cast<Unk_768270_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    if (Unk_774690(p1) == static_cast<u16>(a1)) {
        return;
    }
    Unk_7683f0(self, a1, a2);
    void* p2 = self->field_98;
    Unk_77b2f0(p2, static_cast<u16>(a1));
    void* p3 = self->field_98;
    bool r1 = Unk_774b90(p3);
    void* p4 = self->field_98;
    u32 r2 = Unk_780620(static_cast<u16>(r0), static_cast<u8>(a1), Unk_774cd0(p4) ? 2 : r1);
    void* p5 = self->field_98;
    Unk_7791e0(p5, static_cast<u16>(r2));
    void* p6 = self->field_98;
    u32 r3 = Unk_780520(static_cast<u16>(r0), static_cast<u8>(a1), Unk_774550(p6));
    void* p7 = self->field_98;
    Unk_77b1a0(p7, r3);
    Unk_763a60(self, true);
}

// 0x710076a5d0
void Unk_76a5d0(u8 a0) {
    Unk_2779b60->field_278 = a0;
}
