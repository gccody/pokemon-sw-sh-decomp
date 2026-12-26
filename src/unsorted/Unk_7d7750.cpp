// Scope: common
#include <types.h>
struct Unk_7c56e0;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_7fe1d0;
struct Unk_7d7750_Local58 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 field_14;
    u8 _15[0x3];
};
PKMN_OFFSET_ASSERT(Unk_7d7750_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d7750_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7d7750_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7d7750_Local58, field_14, 0x14);
struct Unk_7d7750_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0xb0];
    u8 field_128[0x17e];
    u8 field_2a6;
};
PKMN_OFFSET_ASSERT(Unk_7d7750_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d7750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d7750_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_7d7750_Self, field_2a6, 0x2a6);
struct Unk_7ed6f0_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7ed6f0_Result, field_33d, 0x33d);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_7d7be0(void*, void*);
u32 Unk_7fc940(void*);
void* Unk_7ed5e0(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
Unk_7ed6f0_Result* Unk_7ed6f0(const Unk_7ecc90_Con*, u8, u8);
struct Unk_7d30c0_Self;
u32 Unk_7d7a80(Unk_7d30c0_Self*, Unk_7ee6b0*, const Unk_7ee6b0*);
bool Unk_780ec0(u32);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
void Unk_8503a0(void*, u8, u32, u8, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71007d7750
void Unk_7d7750(void* a0, void* a1) {
    Unk_7d7750_Self* self = static_cast<Unk_7d7750_Self*>(a0);
    Unk_7d7750_Local58 l0;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0xe) = nullptr;
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    l0.field_14 = 1;
    l0.field_10 = 0x1010101;
    l0.field_0 = self->field_70;
    l0.field_8 = self->field_128;
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x1000)) {
        Unk_7d7be0(self, &l0);
    }
    u32 r0 = Unk_7fc940(&l0);
    void* r1 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                          static_cast<u8>(r0));
    Unk_7ed6f0_Result* r2 = Unk_7ed6f0(static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                           static_cast<const Unk_7fe1d0*>(self->field_70))),
                                       self->field_2a6, 0);
    u32 r3 = Unk_7d7a80(static_cast<Unk_7d30c0_Self*>(a0), reinterpret_cast<Unk_7ee6b0*>(r2),
                        static_cast<const Unk_7ee6b0*>(r1));
    bool r4 = !Unk_780ec0(r3);
    s32 v0 = Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r2)) == 0x37a &
             r2->field_33d == 1;
    Unk_8503a0(a1, Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(r2)), r3,
               static_cast<u8>(r0), r4, v0);
}
