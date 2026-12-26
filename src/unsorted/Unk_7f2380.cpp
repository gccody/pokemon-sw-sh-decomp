// Scope: common
#include <types.h>

struct Unk_7f1d20_Self;
struct Unk_7ee6b0;
struct Unk_767160;
struct Unk_7f2380_Ref_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f2380_Head {
    virtual void vf0();
    u8 _8[0x40];
};
struct Unk_7f2380_Party : Unk_7f2380_Head, Unk_7f2380_Ref_48 {};
struct Unk_7f2380_Ref {
    Unk_7f2380_Ref(Unk_7f2380_Party* p) : field_0(p) {
        if (field_0 != nullptr) {
            static_cast<Unk_7f2380_Ref_48*>(field_0)->vf2();
        }
    }
    ~Unk_7f2380_Ref() {
        if (field_0 != nullptr) {
            static_cast<Unk_7f2380_Ref_48*>(field_0)->vf3();
        }
    }
    Unk_7f2380_Party* field_0;
};
struct Unk_7f2380_Self {
    u8 _0[0x60];
    Unk_7f2380_Party* field_60;
    u8 _68[0x8];
    u16 field_70;
    u8 _72[0x15];
    u8 field_87_0 : 5;
    u8 field_87_5 : 3;
    u8 field_88_0 : 1;
    u8 field_88_1 : 7;
    u8 _89[0x20f];
    bool field_298;
    u8 _299[0x9f];
    u16 field_338;
    u16 field_33a;
    u8 _33c;
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7f2380_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7f2380_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7f2380_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7f2380_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_7f2380_Self, field_33d, 0x33d);
bool Unk_7692e0(void*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_7ee6d0(void*, bool, bool, bool);
void Unk_7f1d20(Unk_7f1d20_Self*);
u16 Unk_7f7b60(u32, u32, u32);
u16 Unk_767160_call(const Unk_767160*);
void Unk_769330(void*, bool);
// 0x71007f2380
void Unk_7f2380(Unk_7ee6b0* a0, u32 a1, bool a2) {
    Unk_7f2380_Self* self = reinterpret_cast<Unk_7f2380_Self*>(a0);
    Unk_7f2380_Ref p(self->field_60);
    self->field_33d = a1;
    self->field_88_0 = a2;
    bool b = Unk_7692e0(p.field_0);
    Unk_768270(p.field_0, static_cast<u8>(a1), nullptr);
    Unk_7ee6d0(self, true, true, self->field_298);
    Unk_7f1d20(reinterpret_cast<Unk_7f1d20_Self*>(self));
    u16 v = Unk_7f7b60(self->field_70, self->field_33d, 0x22);
    self->field_33a = v == 0 ? 1 : v;
    if (static_cast<u8>(a1) == 0 && self->field_70 == 0x1ec) {
        self->field_87_0 = 0;
        self->field_338 = Unk_767160_call(reinterpret_cast<const Unk_767160*>(p.field_0));
    }
    Unk_769330(p.field_0, b);
}
