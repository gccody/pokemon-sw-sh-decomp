// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cc3d0;
struct Unk_7e37b0_Self;
struct Unk_8a7ab0_Handle;
struct Unk_7e45c0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x18];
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
PKMN_OFFSET_ASSERT(Unk_7e45c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e45c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e45c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e45c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e45c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e45c0_Self, field_e0, 0xe0);
struct Unk_7e49e0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x18];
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
PKMN_OFFSET_ASSERT(Unk_7e49e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e49e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e49e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e49e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e49e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e49e0_Self, field_e0, 0xe0);
struct Unk_7e5160_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x18];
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
PKMN_OFFSET_ASSERT(Unk_7e5160_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e5160_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e5160_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e5160_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e5160_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e5160_Self, field_e0, 0xe0);
struct Unk_7e55f0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x18];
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
PKMN_OFFSET_ASSERT(Unk_7e55f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e55f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e55f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e55f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e55f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e55f0_Self, field_e0, 0xe0);
void Unk_7e75c0(Unk_7e37b0_Self*, u32, u8);
bool Unk_7e6900(Unk_7e37b0_Self*);
void Unk_8a7be0(Unk_8a7ab0_Handle*);
bool Unk_7cc3d0_check(const Unk_7cc3d0*);
void Unk_7e6cd0(Unk_7e37b0_Self*);
void Unk_7e6dc0(void*);

// 0x71007e45c0
void Unk_7e45c0(void* a0, void* a1, void* a2) {
    Unk_7e45c0_Self* self = static_cast<Unk_7e45c0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 0xf;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 1: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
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
            }
            *p1_ = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(self->field_60)) ? 2 : 6;
            return;
        }
        case 2: {
            v1 = 0x1f;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 3: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            Unk_7e6cd0(reinterpret_cast<Unk_7e37b0_Self*>(self));
            void* p5 = self->field_80;
            if (p5 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p5));
            }
            void* p6 = self->field_98;
            if (p6 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p6));
            }
            void* p7 = self->field_b0;
            if (p7 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p7));
            }
            void* p8 = self->field_c8;
            if (p8 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p8));
            }
            void* p9 = self->field_e0;
            if (p9 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p9));
            }
            ++*p1_;
            break;
        }
        case 4:
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x20, 5);
            Unk_7e6dc0(self);
            ++*p1_;
            break;
        case 5: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            void* p10 = self->field_80;
            if (p10 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p10));
            }
            void* p11 = self->field_98;
            if (p11 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p11));
            }
            void* p12 = self->field_b0;
            if (p12 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p12));
            }
            void* p13 = self->field_c8;
            if (p13 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p13));
            }
            void* p14 = self->field_e0;
            if (p14 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p14));
            }
            ++*p1_;
            break;
        }
        case 6:
            *p2_ = 8;
            return;
    }
}

// 0x71007e49e0
void Unk_7e49e0(void* a0, void* a1, void* a2) {
    Unk_7e49e0_Self* self = static_cast<Unk_7e49e0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 0x10;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 1: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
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
            }
            *p1_ = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(self->field_60)) ? 2 : 6;
            return;
        }
        case 2: {
            v1 = 0x1f;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 3: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            Unk_7e6cd0(reinterpret_cast<Unk_7e37b0_Self*>(self));
            void* p5 = self->field_80;
            if (p5 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p5));
            }
            void* p6 = self->field_98;
            if (p6 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p6));
            }
            void* p7 = self->field_b0;
            if (p7 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p7));
            }
            void* p8 = self->field_c8;
            if (p8 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p8));
            }
            void* p9 = self->field_e0;
            if (p9 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p9));
            }
            ++*p1_;
            break;
        }
        case 4:
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x20, 5);
            Unk_7e6dc0(self);
            ++*p1_;
            break;
        case 5: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            void* p10 = self->field_80;
            if (p10 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p10));
            }
            void* p11 = self->field_98;
            if (p11 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p11));
            }
            void* p12 = self->field_b0;
            if (p12 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p12));
            }
            void* p13 = self->field_c8;
            if (p13 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p13));
            }
            void* p14 = self->field_e0;
            if (p14 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p14));
            }
            ++*p1_;
            break;
        }
        case 6:
            *p2_ = 0xd;
            return;
    }
}

// 0x71007e5160
void Unk_7e5160(void* a0, void* a1, void* a2) {
    Unk_7e5160_Self* self = static_cast<Unk_7e5160_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 0x11;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 1: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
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
            }
            *p1_ = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(self->field_60)) ? 2 : 6;
            return;
        }
        case 2: {
            v1 = 0x1f;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 3: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            Unk_7e6cd0(reinterpret_cast<Unk_7e37b0_Self*>(self));
            void* p5 = self->field_80;
            if (p5 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p5));
            }
            void* p6 = self->field_98;
            if (p6 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p6));
            }
            void* p7 = self->field_b0;
            if (p7 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p7));
            }
            void* p8 = self->field_c8;
            if (p8 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p8));
            }
            void* p9 = self->field_e0;
            if (p9 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p9));
            }
            ++*p1_;
            break;
        }
        case 4:
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x20, 5);
            Unk_7e6dc0(self);
            ++*p1_;
            break;
        case 5: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            void* p10 = self->field_80;
            if (p10 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p10));
            }
            void* p11 = self->field_98;
            if (p11 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p11));
            }
            void* p12 = self->field_b0;
            if (p12 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p12));
            }
            void* p13 = self->field_c8;
            if (p13 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p13));
            }
            void* p14 = self->field_e0;
            if (p14 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p14));
            }
            ++*p1_;
            break;
        }
        case 6:
            *p2_ = 0x16;
            return;
    }
}

// 0x71007e55f0
void Unk_7e55f0(void* a0, void* a1, void* a2) {
    Unk_7e55f0_Self* self = static_cast<Unk_7e55f0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 0x12;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 1: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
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
            }
            *p1_ = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(self->field_60)) ? 2 : 6;
            return;
        }
        case 2: {
            v1 = 0x1f;
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), v1, 5);
            ++*p1_;
            break;
        }
        case 3: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            Unk_7e6cd0(reinterpret_cast<Unk_7e37b0_Self*>(self));
            void* p5 = self->field_80;
            if (p5 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p5));
            }
            void* p6 = self->field_98;
            if (p6 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p6));
            }
            void* p7 = self->field_b0;
            if (p7 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p7));
            }
            void* p8 = self->field_c8;
            if (p8 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p8));
            }
            void* p9 = self->field_e0;
            if (p9 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p9));
            }
            ++*p1_;
            break;
        }
        case 4:
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x20, 5);
            Unk_7e6dc0(self);
            ++*p1_;
            break;
        case 5: {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                break;
            }
            void* p10 = self->field_80;
            if (p10 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p10));
            }
            void* p11 = self->field_98;
            if (p11 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p11));
            }
            void* p12 = self->field_b0;
            if (p12 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p12));
            }
            void* p13 = self->field_c8;
            if (p13 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p13));
            }
            void* p14 = self->field_e0;
            if (p14 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p14));
            }
            ++*p1_;
            break;
        }
        case 6:
            *p2_ = 0x1b;
            return;
    }
}
