// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_1498d90_Self_18;
struct Unk_23a14a8;
struct Unk_1498d90_Self {
    void* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_1498d90_Self_18* field_18;
    u8 _20[0x100];
    Unk_23a14a8* field_120;
    u8 _128[0xa5];
    u8 field_1cd;
};
PKMN_OFFSET_ASSERT(Unk_1498d90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1498d90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1498d90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1498d90_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1498d90_Self, field_1cd, 0x1cd);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a14a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_48, 0x48);
struct Unk_1498d90_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1498d90_Self_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1498d90_Self_18, field_170, 0x170);
void Unk_14991e0(void*);
void Unk_687680(void*, void*);
void Unk_687770(void*);
struct Unk_1499310_Self;
void Unk_1499310(Unk_1499310_Self*);
void Unk_1499790(Unk_1499310_Self*);
void Unk_1499c10(Unk_1499310_Self*);
void Unk_149a090(Unk_1499310_Self*);

// 0x7101498d90
bool Unk_1498d90(void* a0) {
    Unk_1498d90_Self* self = static_cast<Unk_1498d90_Self*>(a0);
    switch (self->field_1cd) {
        case 0:
            Unk_14991e0(self);
            ++self->field_1cd;
            // fallthrough
        case 1:
            if (self->field_18 == nullptr || !self->field_18->field_170) {
                return false;
            }
            ++self->field_1cd;
            // fallthrough
        case 2: {
            Unk_23a14a8* r0 =
                Unk_New().Create<Unk_23a14a8>(static_cast<Unk_239a418_Allocator*>(self->field_0));
            if (r0 != nullptr) {
                reinterpret_cast<Unk_1498d90_Self_120_48*>(&r0->field_48)->vf2();
            }
            Unk_23a14a8* p2 = self->field_120;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1498d90_Self_120_48*>(&p2->field_48)->vf3();
                self->field_120 = nullptr;
            }
            self->field_120 = r0;
            Unk_687680(r0, self->field_10);
            Unk_687770(self->field_120);
            ++self->field_1cd;
        }
            // fallthrough
        case 3:
            Unk_1499310(reinterpret_cast<Unk_1499310_Self*>(self));
            Unk_1499790(reinterpret_cast<Unk_1499310_Self*>(self));
            Unk_1499c10(reinterpret_cast<Unk_1499310_Self*>(self));
            Unk_149a090(reinterpret_cast<Unk_1499310_Self*>(self));
            ++self->field_1cd;
            // fallthrough
        case 4:
            return true;
    }
    return false;
}
