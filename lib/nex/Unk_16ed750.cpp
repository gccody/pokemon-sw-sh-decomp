// Scope: common
#include <types.h>
#include <nn/nex/qList.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1655190;
struct Unk_1715a20;
struct Unk_1715a30;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16ed750_Self_a0;
struct Unk_16ed750_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x38];
    void* field_98;
    Unk_16ed750_Self_a0* field_a0;
    u8 _a8[0x98];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
    u8 _2c8[0x10];
    void* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16ed750_Self, field_2d8, 0x2d8);
struct Unk_16ed750_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
u64* Unk_165c6b0();
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;

    u64 Unk_Now() const { return *Unk_165c6b0() * 10000 + reinterpret_cast<u64>(field_30); }
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
void* Unk_1715a20_get(const Unk_1715a20*);
u32 Unk_1715a30_get(const Unk_1715a30*);
bool Unk_159eea0(void*, void*, void*, void*);
u64* Unk_165c6b0();
void Unk_1655190_update(Unk_1655190*);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016ed750
nn::pia::Unk_165e060 Unk_16ed750(void* a0, void* a1, void* a2) {
    Unk_16ed750_Self* self = static_cast<Unk_16ed750_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p0 = self->field_140;
    self->field_2c0 = p1_;
    nn::nex::qList<u32> l0;
    const u32* r0 = static_cast<const u32*>(Unk_1715a20_get(static_cast<const Unk_1715a20*>(a2)));
    for (u32 i = 0; i < Unk_1715a30_get(static_cast<const Unk_1715a30*>(a2)); ++i, ++r0) {
        l0.push_back(*r0);
    }
    if (Unk_159eea0(self->field_58, p0, &l0, self->field_98)) {
        self->field_2d8 = reinterpret_cast<void*>(Unk_27fa890->Unk_Now());
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        self->field_a0->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}
