// Scope: common
// The traces app: what a battle over the network starts with (called from 0x7100fb9ab0). It makes
// the live battle's channel and copies of the first two clients' parties and statuses. Placeholder
// names: rename once the classes are known.
#include "battle/battle_engine/Unk_7c2d80.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"

struct Unk_8e0670_Owner;
bool Unk_8e0730(Unk_8e0670_Owner* regulation, u8 kind);
u32 Unk_8dfba0(u64 regulation, u32 key);

extern template Unk_2432540* Unk_New::Create<Unk_2432540>(Unk_239a418_Allocator*);

// A party.
class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a7be8() override;
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(const Unk_239a418* other);  // copies another

    u8 _58[0x38];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

// The live battle's channel (its destructor: src/unsorted/lifted/Unk_fee480.cpp).
class Unk_2405ed0_Base {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
class Unk_2405ed0 : public Unk_2405ed0_Base, public Unk_239a418 {
public:
    explicit Unk_2405ed0(u8 arg1);  // 0x7100fee160
    ~Unk_2405ed0() override;

    u8 _68[0xd0 - 0x68];
};
PKMN_SIZE_ASSERT(Unk_2405ed0, 0xd0);

// What the app has of a client.
struct Unk_fba0d0_Client {
    Unk_239a4c0_Ref<Unk_23a7be8> field_0;
    Unk_239a418_Ref<Unk_2432540> field_8;
    u8 _10[0x8];
};
PKMN_SIZE_ASSERT(Unk_fba0d0_Client, 0x18);

struct Unk_fba0d0_Self {
    u8 _0[0x88];
    const Unk_7c2d80_Setup* field_88;
    Unk_239a418_Ref<Unk_2405ed0> field_90;
    u32 field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    bool field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    Unk_fba0d0_Client field_b8[2];
    u8 _e8[0x100 - 0xe8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_100;
    bool field_108;
    u32 field_10c;
    u8 _110[0x138 - 0x110];
    Unk_239a418_Ref<Unk_239a418> field_138;  // the regulation
    u8 _140[0x1a2 - 0x140];
    u8 field_1a2;
};
PKMN_OFFSET_ASSERT(Unk_fba0d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fba0d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_fba0d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fba0d0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_fba0d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_fba0d0_Self, field_1a2, 0x1a2);

struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

// 0x7100fba0d0
void Unk_fba0d0(void* a0) {
    Unk_fba0d0_Self* self = static_cast<Unk_fba0d0_Self*>(a0);
    Unk_239a418_Allocator* heap = Unk_24ba560->field_68;
    self->field_90 =
        Unk_239a418_Ref<Unk_2405ed0>(Unk_New().Create<Unk_2405ed0>(heap, self->field_1a2));
    self->field_100 = Unk_239a418_Ref<Unk_239a418_Handle>(self->field_90.m_ptr->m_handle);
    self->field_98 = 3;
    Unk_239a418_Ref<Unk_239a418> regulation = self->field_138;
    self->field_a0.Reset();
    self->field_a8 = false;
    self->field_b0 = regulation;
    self->field_108 = Unk_8e0730(reinterpret_cast<Unk_8e0670_Owner*>(regulation.m_ptr), 5);
    self->field_10c = Unk_8dfba0(reinterpret_cast<u64>(regulation.m_ptr), 9);
    for (u32 i = 0; i < 2; ++i) {
        Unk_fba0d0_Client& client = self->field_b8[i];
        client.field_0 = Unk_239a4c0_Ref<Unk_23a7be8>(Unk_New().Create<Unk_23a7be8>(heap, heap));
        client.field_0.m_ptr->vf13(self->field_88->field_400[i].m_ptr);
        client.field_8 = Unk_239a418_Ref<Unk_2432540>(Unk_New().Create<Unk_2432540>(heap));
        client.field_8.m_ptr->Unk_136b4f0(*self->field_88->field_9d0[i].m_ptr);
    }
}
