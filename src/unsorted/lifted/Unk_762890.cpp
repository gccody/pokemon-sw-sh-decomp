// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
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
struct Unk_2779b60_Data_0 {
    u64 _0[0x4f];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_2779b60_Data_0, field_278, 0x278);
Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_779480(void*, u8);
u32 Unk_771ff0(void*);
void Unk_76ba80(u64, u32, u32);
u32 Unk_772950(void*);
void Unk_77bec0(void*, u64);
void Unk_77adb0(void*, bool);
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
extern Unk_2779b60_Data_0* Unk_2779b60;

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

// 0x710076a5d0
void Unk_76a5d0(u8 a0) {
    Unk_2779b60->field_278 = a0;
}
