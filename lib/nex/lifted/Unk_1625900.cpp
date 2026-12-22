// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162cca0;
struct Unk_162ccc0;
struct Unk_162afa0_Self_78;
struct Unk_162afa0_Self {
    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x10];
    void* field_30;
    u8 _38[0x10];
    void* field_48;
    u8 _50[0x28];
    Unk_162afa0_Self_78* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_162afa0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162afa0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_162afa0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_162afa0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_162afa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_162afa0_Self, field_88, 0x88);
struct Unk_162cca0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cca0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162cca0_Result, field_8, 0x8);
struct Unk_162afa0_Self_78 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_162afa0_Self_78, field_8, 0x8);
struct Unk_162cc00_Self_0 {
    u64 field_0;
    Unk_162cc00_Self_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cc00_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162cc00_Self_0, field_8, 0x8);
struct Unk_162cc00_Self {
    Unk_162cc00_Self_0* field_0;
    Unk_162cc00_Self_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cc00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162cc00_Self, field_8, 0x8);
void Unk_1625730(void*);
void Unk_15b6e10(void*);
u32 Unk_162ccc0_check(const Unk_162ccc0*);
Unk_162cca0_Result* Unk_162cca0_get(const Unk_162cca0*);
void Unk_162cae0(u64);
void Unk_162cc70(void*);
void Unk_162cb50(void*);
void Unk_162c180_call(u64);
u32 Unk_162c0b0(u32);
Unk_162cc00_Self_0* Unk_162cac0(u64);

// 0x7101625900
void Unk_1625900(void* a0) {
    Unk_1625730(a0);
    Unk_15b6e10(a0);
}

// 0x710162afa0
void Unk_162afa0(void* a0) {
    Unk_162afa0_Self* self = static_cast<Unk_162afa0_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    void* p0 = self->field_30;
    if (p0 != nullptr) {
        void* p1 = p0;
        for (;;) {
            u32 r0 = Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(p1));
            if (r0 != 0) {
                break;
            }
            void* p2 = self->field_30;
            Unk_162cca0_Result* r1 = Unk_162cca0_get(static_cast<const Unk_162cca0*>(p2));
            if (r1 != nullptr) {
                u64 v0 = r1->field_0;
                Unk_162cae0(v0);
                Unk_162cae0(reinterpret_cast<u64>(r1));
            }
            void* p3 = self->field_30;
            Unk_162cc70(p3);
            void* p4 = self->field_30;
            p1 = p4;
        }
    }
    void* p5 = self->field_30;
    Unk_162cb50(p5);
    void* p6 = self->field_48;
    if (p6 != nullptr) {
        void* p7 = p6;
        for (;;) {
            u32 r2 = Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(p7));
            if (r2 != 0) {
                break;
            }
            void* p8 = self->field_48;
            Unk_162cca0_Result* r3 = Unk_162cca0_get(static_cast<const Unk_162cca0*>(p8));
            if (r3 != nullptr) {
                u64 v1 = r3->field_0;
                Unk_162cae0(v1);
                Unk_162cae0(reinterpret_cast<u64>(r3));
            }
            void* p9 = self->field_48;
            Unk_162cc70(p9);
            void* p10 = self->field_48;
            p7 = p10;
        }
    }
    void* p11 = self->field_48;
    Unk_162cb50(p11);
    void* p12 = self->field_80;
    if (p12 != nullptr) {
        void* p13 = p12;
        void* p14;
        for (;;) {
            u32 r4 = Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(p13));
            p14 = self->field_80;
            if (r4 != 0) {
                break;
            }
            Unk_162cca0_Result* r5 = Unk_162cca0_get(static_cast<const Unk_162cca0*>(p14));
            if (r5 != nullptr) {
                u64 v2 = r5->field_8;
                Unk_162cae0(v2);
                Unk_162cae0(reinterpret_cast<u64>(r5));
            }
            void* p15 = self->field_80;
            Unk_162cc70(p15);
            void* p16 = self->field_80;
            p13 = p16;
        }
        Unk_162cb50(p14);
    }
    void* p17 = self->field_88;
    if (p17 != nullptr) {
        void* p18 = p17;
        void* p19;
        for (;;) {
            u32 r6 = Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(p18));
            p19 = self->field_88;
            if (r6 != 0) {
                break;
            }
            Unk_162cca0_Result* r7 = Unk_162cca0_get(static_cast<const Unk_162cca0*>(p19));
            if (r7 != nullptr) {
                u64 v3 = r7->field_8;
                Unk_162cae0(v3);
                Unk_162cae0(reinterpret_cast<u64>(r7));
            }
            void* p20 = self->field_88;
            Unk_162cc70(p20);
            void* p21 = self->field_88;
            p18 = p21;
        }
        Unk_162cb50(p19);
    }
    u64 v4 = self->field_18;
    Unk_162c180_call(v4);
    Unk_162afa0_Self_78* p22 = self->field_78;
    if (p22 != nullptr) {
        u64 v5 = p22->field_8;
        Unk_162cae0(v5);
        Unk_162cae0(reinterpret_cast<u64>(p22));
    }
    Unk_162cae0(reinterpret_cast<u64>(self));
}

// 0x710162ca80
u64 Unk_162ca80(u64 a0) {
    u32 r0 = Unk_162c0b0(static_cast<u32>(a0));
    return static_cast<u64>(Unk_162c0b0(static_cast<u32>(a0 >> 0x20))) & 0xffffffff | (static_cast<u64>(r0) & 0xffffffff) << 0x20;
}

// 0x710162cc00
u32 Unk_162cc00(void* a0, u64 a1) {
    Unk_162cc00_Self* self = static_cast<Unk_162cc00_Self*>(a0);
    Unk_162cc00_Self_0* r0 = Unk_162cac0(0x10);
    if (r0 == nullptr) {
        return static_cast<u32>(-500);
    }
    r0->field_0 = a1;
    r0->field_8 = self->field_0;
    self->field_0 = r0;
    if (self->field_8 != nullptr) {
        return 0;
    }
    self->field_8 = r0;
    return 0;
}
