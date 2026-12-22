// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e37b0_Self;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_850590;
struct Unk_8924c0;
struct Unk_8925c0;
struct Unk_8a7ab0_Handle;
struct Unk_8a7bd0;
struct Unk_7e4890_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7e4890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e4890_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e4890_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e4890_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e4890_Self, field_e0, 0xe0);
struct Unk_7e5000_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x10];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
    u8 _e8[0x500];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7e5000_Self, field_5e8, 0x5e8);
struct Unk_8924c0_Result {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8924c0_Result, field_8, 0x8);
bool Unk_7e6e90(Unk_7e37b0_Self*);
void Unk_7e75c0(Unk_7e37b0_Self*, u32, u8);
bool Unk_7e6900(Unk_7e37b0_Self*);
void Unk_7e69b0(Unk_7e37b0_Self*);
void Unk_8a7be0(Unk_8a7ab0_Handle*);
bool Unk_7e7220(Unk_7e37b0_Self*);
Unk_8924c0_Result* Unk_8924c0_getField10Ptr(Unk_8924c0*);
void* Unk_8a7bd0_get(const Unk_8a7bd0*);
u32 Unk_850590_get(const Unk_850590*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7ed1c0(Unk_7ecc90_Con*, u8, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_8925c0_setField48(Unk_8925c0*, u8);

// 0x71007e4890
void Unk_7e4890(void* a0, void* a1, void* a2) {
    Unk_7e4890_Self* self = static_cast<Unk_7e4890_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    u32 v1;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 == 0) {
                if (!Unk_7e6e90(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                    ++*p1_;
                    Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 2, 5);
                    ++*p1_;
                    return;
                }
                v1 = 0x1d;
                *p2_ = v1;
            }
            return;
        }
        Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 2, 5);
        ++*p1_;
        return;
    }
    if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
        return;
    }
    Unk_7e69b0(reinterpret_cast<Unk_7e37b0_Self*>(self));
    void* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p0));
    }
    void* p1 = self->field_98;
    if (p1 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p1));
    }
    void* p2 = self->field_b0;
    if (p2 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p2));
    }
    void* p3 = self->field_c8;
    if (p3 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p3));
    }
    void* p4 = self->field_e0;
    if (p4 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p4));
        v1 = 0xb;
    } else {
        v1 = 0xb;
    }
    *p2_ = v1;
}

// 0x71007e5000
void Unk_7e5000(void* a0, void* a1, void* a2) {
    Unk_7e5000_Self* self = static_cast<Unk_7e5000_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    if (v0 != 1) {
        if (v0 != 0) {
            return;
        }
        if (Unk_7e7220(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
            void* p0 = self->field_98;
            u32 v1;
            if (p0 != nullptr) {
                Unk_8924c0_Result* r0 = Unk_8924c0_getField10Ptr(
                    static_cast<Unk_8924c0*>(Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(p0))));
                if (Unk_850590_get(reinterpret_cast<const Unk_850590*>(&r0->field_8)) == 3) {
                    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(Unk_7ed1c0(
                        static_cast<Unk_7ecc90_Con*>(
                            Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_68))),
                        1, static_cast<u8>(r0->field_8 >> 0xc & 7))));
                    v1 = r1;
                } else {
                    v1 = 0x1f;
                }
            } else {
                v1 = 0x1f;
            }
            Unk_8925c0_setField48(static_cast<Unk_8925c0*>(self->field_5e8), static_cast<u8>(v1));
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 6, 0);
        }
        ++*p1_;
        return;
    }
    if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
        return;
    }
    Unk_7e69b0(reinterpret_cast<Unk_7e37b0_Self*>(self));
    void* p1 = self->field_80;
    if (p1 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p1));
    }
    void* p2 = self->field_98;
    if (p2 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p2));
    }
    void* p3 = self->field_b0;
    if (p3 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p3));
    }
    void* p4 = self->field_c8;
    if (p4 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p4));
    }
    void* p5 = self->field_e0;
    if (p5 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p5));
    }
    *p2_ = 0x14;
}
