// Scope: common
//
// Functions that battle spot states' TUs repeat, collected here until the
// rest of those TUs is written:
// - slot 18 of seven states (as Unk_af16f0.cpp's Unk_af1bd0);
// - the same lambda's call in twelve states (each state's mode 0, slot 1,
//   as Unk_af16f0.cpp's Unk_af2280): it takes the reference it's called with
//   and passes it on, with the slot's hash, to the object at the state's
//   +0x5e0. One placeholder stands for their states and one for the
//   lambdas. Their std::function copies are in
//   src/unsorted/clone/Unk_ad7090.cpp.
#include <utility>

#include "gflib3/Unk_239a418.h"

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
u32 Unk_eb6530(void*);

// A battle spot state, as far as the lambdas read it.
struct Unk_ad7300_State {
    u8 _0[0x5e0];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_ad7300_State, field_5e0, 0x5e0);

// A lambda's callable: its vtable and the state it captured.
struct Unk_ad7300_Lambda {
    void* vtable;
    Unk_ad7300_State* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ad7300_Lambda, field_8, 0x8);

// 0x7100ad6ea0 (slot 18 of vtable 0x71023c9798)
u32 Unk_ad6ea0(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100ad9140 (slot 18 of vtable 0x71023c9998)
u32 Unk_ad9140(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100adc790 (slot 18 of vtable 0x71023ca000)
u32 Unk_adc790(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100ae8c30 (slot 18 of vtable 0x71023cbbd8)
u32 Unk_ae8c30(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100aeac90 (slot 18 of vtable 0x71023cbe20)
u32 Unk_aeac90(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100aece80 (slot 18 of vtable 0x71023cc158)
u32 Unk_aece80(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100aef9b0 (slot 18 of vtable 0x71023cc5b0)
u32 Unk_aef9b0(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100ad7300 (slot 6 of vtable 0x71023c9950)
void Unk_ad7300(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100ad99e0 (slot 6 of vtable 0x71023c9b98)
void Unk_ad99e0(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100ad9bc0 (slot 6 of vtable 0x71023c9c28)
void Unk_ad9bc0(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100adcbb0 (slot 6 of vtable 0x71023ca170)
void Unk_adcbb0(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100ae9080 (slot 6 of vtable 0x71023cbd90)
void Unk_ae9080(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100aeb440 (slot 6 of vtable 0x71023cc038)
void Unk_aeb440(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100aeb710 (slot 6 of vtable 0x71023cc110)
void Unk_aeb710(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100aed450 (slot 6 of vtable 0x71023cc2e0)
void Unk_aed450(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100aeda50 (slot 6 of vtable 0x71023cc400)
void Unk_aeda50(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100aedd20 (slot 6 of vtable 0x71023cc4d8)
void Unk_aedd20(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100aedfd0 (slot 6 of vtable 0x71023cc568)
void Unk_aedfd0(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af0090 (slot 6 of vtable 0x71023cc768)
void Unk_af0090(Unk_ad7300_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}
