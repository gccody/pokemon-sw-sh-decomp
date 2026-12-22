// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13b0640_Object;
struct Unk_13b09f0_Object;
struct Unk_24ba4e0_Data_0_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_290;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x52];
    Unk_24ba4e0_Data_0_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_290, 0x290);
struct Unk_ca49c0_Self {
    u64 _0[0x16];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ca49c0_Self, field_b0, 0xb0);
struct Unk_24ba4e0_Data_0_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_290, field_48, 0x48);
struct Unk_ca4a70_Self {
    u64 _0[0x16];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ca4a70_Self, field_b0, 0xb0);
struct Unk_ca4a70_Local50 {
    u8 field_0;
    u8 field_1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_ca4a70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ca4a70_Local50, field_1, 0x1);
s32 Unk_134c550(Unk_13b09f0_Object*, s32);
s32 Unk_134c630(Unk_13b09f0_Object*, s32);
u32 Unk_134c610(Unk_13b09f0_Object*, s32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_134c510(Unk_13b09f0_Object*, s32);

// 0x7100ca49c0
bool Unk_ca49c0(Unk_13b0640_Object* a0) {
    Unk_ca49c0_Self* self = reinterpret_cast<Unk_ca49c0_Self*>(a0);
    Unk_24ba4e0_Data_0_290* p0 = Unk_24ba4e0->field_290;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_290_48*>(&p0->field_48)->vf2();
    }
    s32 r0 = Unk_134c550(reinterpret_cast<Unk_13b09f0_Object*>(p0), self->field_b0);
    bool v0;
    if (r0 != 0xa &&
        r0 < Unk_134c630(
                 reinterpret_cast<Unk_13b09f0_Object*>(p0),
                 Unk_134c610(reinterpret_cast<Unk_13b09f0_Object*>(p0), self->field_b0) + 1)) {
        v0 = true;
    } else {
        v0 = false;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_290_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7100ca4a70
u64 Unk_ca4a70(Unk_13b0640_Object* a0) {
    Unk_ca4a70_Self* self = reinterpret_cast<Unk_ca4a70_Self*>(a0);
    Unk_24ba4e0_Data_0_290* p0 = Unk_24ba4e0->field_290;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_290_48*>(&p0->field_48)->vf2();
    }
    Unk_ca4a70_Local50 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x20, "mes_tower_tr_%03d_00",
             Unk_134c510(reinterpret_cast<Unk_13b09f0_Object*>(p0), self->field_b0));
    u8 v0 = l0.field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p1 = l0.field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p1;
            p1 = p1 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    if (p0 == nullptr) {
        return v5;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_290_48*>(&p0->field_48)->vf3();
    return v5;
}
