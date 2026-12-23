// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1108730;
struct Unk_11364d0_Self;
struct Unk_1139f10_Self;
struct Unk_241b640;
struct Unk_762930;
struct Unk_762940;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1193660_Local38_0;
struct Unk_1193660_Local38 {
    Unk_1193660_Local38() {}
    Unk_1193660_Local38(const Unk_1193660_Local38&);
    Unk_1193660_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1193660_Local38, field_0, 0x0);
struct Unk_1193660_Self {
    u8 _0[0xa2];
    u8 field_a2;
    u8 _a3[0xd];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 _d0[0x30];
    u32 field_100;
    u32 field_104;
    bool field_108;
    u8 _109[0x3];
    s32 field_10c;
};
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1193660_Self, field_10c, 0x10c);
struct Unk_1193660_Local38_0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1193660_Local38_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1193660_Local38_0, field_b0, 0xb0);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_1193660_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1193660_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1193660_Return, field_8, 0x8);
Unk_1193660_Local38 Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
void Unk_11383d0(void*, u32);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
void* Unk_1136c20(Unk_11364d0_Self*);
u32 Unk_762930_call(const Unk_762930*);
void* Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1197470(Unk_241b640*);
void Unk_12fef00(void*, u32, s32, s32);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_1108740(void*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x7101193660
Unk_1193660_Return Unk_1193660(void* a0) {
    Unk_1193660_Self* self = static_cast<Unk_1193660_Self*>(a0);
    Unk_1193660_Local38 l0 = Unk_1136fc0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_1193660_Local38_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_Vector&>(self->field_b0) = reinterpret_cast<Unk_Vector&>(p0->field_b0);
        reinterpret_cast<Unk_Vector&>(self->field_c0) = reinterpret_cast<Unk_Vector&>(p0->field_a0);
        Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 1);
        Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 0xd);
        s32 v0 = self->field_10c;
        self->field_10c = v0 + 1;
        u64 v1;
        u64 v2;
        if (v0 >= 0xf) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x10c) = 0x1e00000000;
            self->field_a2 = 1;
            self->field_108 = false;
            self->field_104 = 0x14;
            Unk_1137490(
                static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                0, false, 0.6f);
            void* r0 = Unk_1136c20(
                static_cast<Unk_11364d0_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
            u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(
                Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                    *Unk_1197470(reinterpret_cast<Unk_241b640*>(self))))));
            Unk_12fef00(r0, r1,
                        Unk_762940_call(static_cast<const Unk_762940*>(
                            Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                                *Unk_1197470(reinterpret_cast<Unk_241b640*>(self)))))),
                        4);
            switch (Unk_1108740(*Unk_1197470(reinterpret_cast<Unk_241b640*>(self)))) {
                case 0: {
                    self->field_100 = 0x5a;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 1: {
                    self->field_100 = 0x4b;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 2: {
                    self->field_100 = 0x3c;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 3: {
                    self->field_100 = 0x2d;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 4: {
                    self->field_100 = 0x1e;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 5: {
                    self->field_100 = 0x14;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 6: {
                    self->field_100 = 0xa;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                case 7: {
                    self->field_100 = 0;
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
                default: {
                    v1 = 0xb8d6ac2f34fb924e;
                    v2 = 0;
                    break;
                }
            }
        } else {
            u64 v3 = Unk_1f2da68.field_0;
            u64 v4 = Unk_1f2da68.field_8;
            v1 = v3;
            v2 = v4;
        }
        Unk_Release(l0.field_0);
        return {v1, v2};
    }
    return {0x5d4ac55afe52e7c7, 0};
}
