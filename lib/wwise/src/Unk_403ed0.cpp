// Scope: common
#include <types.h>
struct Unk_3dd7b0_Ctx;
struct Unk_403ed0_Self_108;
struct Unk_403ed0_Self {
    u64 _0[0x3];
    Unk_3dd7b0_Ctx* field_18;
    u8 _20[0x38];
    u8 field_58[0x8];
    u32 field_60;
    u8 _64[0x4];
    u8 field_68[0x18];
    void* field_80;
    u8 _88[0x30];
    u8 field_b8;
    u8 _b9[0x1b];
    u32 field_d4;
    u8 _d8[0x20];
    void* field_f8;
    u8 _100[0x8];
    Unk_403ed0_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self, field_108, 0x108);
struct Unk_403ed0_Local38 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_403ed0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_403ed0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_403ed0_Local38, field_10, 0x10);
struct Unk_403ed0_Self_108 {
    u16 field_0;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_403ed0_Self_108, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_403ed0_Self_108, field_2, 0x2);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_4046b0(void*, void*, Unk_3dd7b0_Ctx*, void*);
u32 Unk_4062c0(void*, u32);
extern u32 Unk_2381488;
extern u8 Unk_24df400;

// 0x7100403ed0
u32 Unk_403ed0(void* a0) {
    Unk_403ed0_Self* self = static_cast<Unk_403ed0_Self*>(a0);
    void* state;
    u32 v0 = self->field_d4;
    if (v0 != 0) {
        void* r0 = Unk_3045e0(Unk_2381488, static_cast<u64>(v0));
        self->field_f8 = r0;
        if (r0 == nullptr) {
            return 0x34;
        }
        u32 v1 = self->field_d4;
        state = &self->field_58;
        self->field_60 = 1;
        if (v1 != 0) {
            memcpy(r0, reinterpret_cast<const void*>(self->field_108), static_cast<u64>(v1));
            self->field_108 = reinterpret_cast<Unk_403ed0_Self_108*>(reinterpret_cast<u8*>(self->field_108) + static_cast<u64>(self->field_d4));
        }
    } else {
        self->field_60 = 1;
        state = &self->field_58;
    }
    Unk_403ed0_Self_108* p0 = self->field_108;
    u16 v2 = p0->field_0;
    Unk_403ed0_Local38 l0;
    Unk_403ed0_Self_108* next = reinterpret_cast<Unk_403ed0_Self_108*>(reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v2)) + 2);
    l0.field_0 = p0->field_2;
    l0.field_8 = v2;
    l0.field_10 = false;
    self->field_108 = next;
    void* r1 = Unk_4046b0(&Unk_24df400, state, self->field_18, &l0);
    self->field_80 = r1;
    if (r1 == nullptr) {
        return 2;
    }
    if (Unk_4062c0(self->field_68, self->field_b8) != 0) {
        return 2;
    }
    self->field_60 = 3;
    return 1;
}
