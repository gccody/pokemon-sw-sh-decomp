// Scope: common
#include <types.h>
struct Unk_69e310;
struct Unk_69e360;
struct Unk_69e390;
struct Unk_10cba80_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cba80_Self_18, field_54, 0x54);
struct Unk_10cba80_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_10cba80_Self {
    u32 _0[0x5];
    u32 field_14;
    Unk_10cba80_Self_18* field_18;
    Unk_10cba80_Self_20* field_20;
    u8 _28[0x8];
    u8 field_30[0x25];
    u8 field_55;
};
PKMN_OFFSET_ASSERT(Unk_10cba80_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_10cba80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10cba80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10cba80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10cba80_Self, field_55, 0x55);
void Unk_69e8d0(void*);
u32 Unk_69e360_call(const Unk_69e360*);
bool Unk_69e390_check(const Unk_69e390*);
void Unk_69e310_call(Unk_69e310*);
extern void* Unk_24ba678;

// 0x71010cba80
bool Unk_10cba80(void* a0) {
    Unk_10cba80_Self* self = static_cast<Unk_10cba80_Self*>(a0);
    Unk_10cba80_Self_20* target = nullptr;
    if (self->field_18 != nullptr &&
        __atomic_load_n(&self->field_18->field_54, __ATOMIC_ACQUIRE) != 0)
        target = self->field_20;
    if (target == nullptr)
        target = reinterpret_cast<Unk_10cba80_Self_20*>(self->field_30);
    void* p = Unk_24ba678;
    switch (self->field_14) {
        case 0:
            Unk_69e8d0(p);
            self->field_14 = 1;
            return false;
        case 1:
            if (Unk_69e360_call(static_cast<const Unk_69e360*>(p)) == 0)
                self->field_14 = 2;
            return false;
        case 2:
            if (self->field_55 != 0 && p != nullptr) {
                if (!Unk_69e390_check(static_cast<const Unk_69e390*>(p)))
                    return false;
                Unk_69e310_call(static_cast<Unk_69e310*>(p));
            }
            target->vf2();
            return true;
    }
    return false;
}
