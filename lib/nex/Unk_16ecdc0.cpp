// Scope: common
#include <types.h>
#include <nn/nex/qList.h>
#include <pia/common/Unk_165e060.h>
struct Unk_15a37e0;
struct Unk_15a37e0_arg1;
struct Unk_1655190;
struct Unk_17159d0;
struct Unk_17159e0;
struct Unk_17159f0;
struct Unk_1715a00;
struct Unk_1715a10;
struct Unk_16ecdc0_Self_a0;
struct Unk_16ecdc0_Flags {
    u64 _0;
    u32 _8;
    u32 field_c;

    void Unk_Set(u32 flag, bool on) { if (on) { field_c |= flag; } else { field_c &= ~flag; } }
};
class Unk_16ecdc0_Order {
public:
    void Unk_Reset() {
        field_28 = 0;
        field_30.field_c = 3;
        field_10.clear();
    }

    u64 _0[0x2];
    nn::nex::qList<u64> field_10;
    u32 field_28;
    Unk_16ecdc0_Flags field_30;
};
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Order, field_30, 0x30);
struct Unk_16ecdc0_Item {
    virtual ~Unk_16ecdc0_Item();
};
struct Unk_16ecdc0_Self_a0 {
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
struct Unk_16ecdc0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x40];
    Unk_16ecdc0_Self_a0* field_a0;
    u8 _a8[0x58];
    nn::nex::qList<Unk_16ecdc0_Item>* field_100;
    Unk_16ecdc0_Order* field_108;
    Unk_16ecdc0_Flags* field_110;
    u8 _118[0x28];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ecdc0_Self, field_2c0, 0x2c0);
void* Unk_17159d0_get(const Unk_17159d0*);
u32 Unk_17159e0_get(const Unk_17159e0*);
void Unk_15a9930(void*, void*, void*, u64);
bool Unk_17159f0_get(const Unk_17159f0*);
bool Unk_1715a00_get(const Unk_1715a00*);
void Unk_15a37e0_set(Unk_15a37e0*, const Unk_15a37e0_arg1*);
bool Unk_1715a10_get(const Unk_1715a10*);
bool Unk_159f550(void*, void*, void*, void*);
void Unk_1655190_update(Unk_1655190*);

// 0x71016ecdc0
nn::pia::Unk_165e060 Unk_16ecdc0(void* a0, void* a1, void* a2) {
    Unk_16ecdc0_Self* self = static_cast<Unk_16ecdc0_Self*>(a0);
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
    self->field_2c0 = p1_;
    self->field_108->Unk_Reset();
    self->field_110->field_c = 3;
    self->field_100->clear();
    void* context = self->field_140;
    nn::nex::qList<u64> ids;
    const u64* id = static_cast<const u64*>(Unk_17159d0_get(static_cast<const Unk_17159d0*>(a2)));
    for (u32 i = 0; i < Unk_17159e0_get(static_cast<const Unk_17159e0*>(a2)); ++i, ++id) {
        ids.push_back(*id);
    }
    nn::nex::qList<u64>& list = self->field_108->field_10;
    if (&list != &ids) {
        Unk_15a9930(&list, reinterpret_cast<void**>(&ids)[1], &ids, 0);
    }
    self->field_110->Unk_Set(1, Unk_17159f0_get(static_cast<const Unk_17159f0*>(a2)));
    self->field_110->Unk_Set(2, Unk_1715a00_get(static_cast<const Unk_1715a00*>(a2)));
    Unk_15a37e0_set(reinterpret_cast<Unk_15a37e0*>(&self->field_108->field_30), reinterpret_cast<const Unk_15a37e0_arg1*>(self->field_110));
    self->field_108->field_28 = Unk_1715a10_get(static_cast<const Unk_1715a10*>(a2));
    if (Unk_159f550(self->field_58, context, self->field_108, self->field_100)) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        self->field_a0->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}
