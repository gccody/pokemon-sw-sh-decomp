// Scope: common
#include <string.h>
#include <types.h>
struct Unk_7c2d90;
struct Unk_27f1710_Data_0_8 {
    virtual void vf0();
};
struct Unk_27f1710_Data_0_10;
struct Unk_27f1710_Data_0 {
    u64 _0[0x1];
    Unk_27f1710_Data_0_8* field_8;
    Unk_27f1710_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f1710_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f1710_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f1710_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f1710_Data_0, field_20, 0x20);
struct Unk_27f1710_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14c32f0_Self {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_14c32f0_Self, field_30, 0x30);
struct Unk_14c32f0_S0 {
    u64 _0[0x2];
};
void Unk_7c2d90_set(Unk_7c2d90*, u64);
bool Unk_7c2db0(void*, u32);
extern Unk_27f1710_Data_0* Unk_27f1710;

// 0x71014c32f0
bool Unk_14c32f0(void* a0) {
    Unk_14c32f0_Self* self = static_cast<Unk_14c32f0_Self*>(a0);
    u64 v0 = self->field_30;
    if (v0 != 0) {
        Unk_14c32f0_S0 l0;
        Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), v0);
        if (!Unk_7c2db0(&l0, 0)) {
            return false;
        }
        Unk_27f1710_Data_0* p0 = Unk_27f1710;
        p0->field_8->vf0();
        p0->field_8 = nullptr;
        p0->field_10->vf3(p0->field_18, p0->field_20, 8);
        memset(&p0->field_10, 0, 0x18);
        self->field_30 = 0;
    }
    return true;
}
