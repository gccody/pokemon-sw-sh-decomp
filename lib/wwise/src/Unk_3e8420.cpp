// Scope: common
#include <types.h>
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_3e8420_Self {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x8];
    u32 field_48;
    f32 field_4c;
    u8 _50[0x10];
    f32 field_60;
    bool field_64;
};
PKMN_OFFSET_ASSERT(Unk_3e8420_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e8420_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e8420_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3e8420_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3e8420_Self, field_64, 0x64);
struct Unk_3e8420_Local40 {
    u64 field_0;
    u32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3e8420_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e8420_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e8420_Local40, field_c, 0xc);
void* Unk_3e7dd0(u64, u64);
void Unk_397f50(void*, u64, void*, u32, u32);
void Unk_398880(void*, void*, void*, u32);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003e8420
void Unk_3e8420(void* a0, bool a1, u64 a2) {
    Unk_3e8420_Self* self = static_cast<Unk_3e8420_Self*>(a0);
    bool v0 = self->field_64;
    if (a1) {
        if (v0) {
            return;
        }
        u64 v1 = self->field_38;
        void* r0 = Unk_3e7dd0(v1 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v1, a2);
        if (r0 == nullptr) {
            return;
        }
        self->field_64 = true;
        void* p1 = Unk_24bbbd8;
        u64 v2 = self->field_38;
        Unk_397f50(p1, v2 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v2, nullptr, 0, 2);
        f32 v3 = self->field_60;
        Unk_3e8420_Local40 l0;
        bool v5;
        if (v3 > 0.0f) {
            u64 v4 = self->field_38;
            l0.field_0 = v4 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v4;
            l0.field_8 = self->field_48;
            l0.field_c = self->field_4c * v3;
            v5 = true;
        } else {
            v5 = false;
        }
        Unk_398880(Unk_24bbbd8, r0, &l0, v5);
        return;
    }
    if (!v0) {
        return;
    }
    void* p0 = Unk_24bbbd8;
    u64 v6 = self->field_38;
    Unk_397bc0_Result* r1 = Unk_397bc0(p0, v6 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v6);
    if (r1 == nullptr) {
        return;
    }
    u32 v7 = r1->field_50 - 1;
    r1->field_50 = v7;
    if (v7 == 0) {
        u32 v8 = Unk_237e820;
        r1->vf0();
        Unk_3047c0(v8, r1);
    }
    u32 v9 = r1->field_50 - 1;
    r1->field_50 = v9;
    if (v9 == 0) {
        u32 v10 = Unk_237e820;
        r1->vf0();
        Unk_3047c0(v10, r1);
    }
    self->field_64 = false;
}
