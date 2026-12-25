// Scope: common
// A playing sound (the class of 0x71003e2390, Unk_3e2390.h) starts: what it
// plays is opened, moved to where it starts, and entered into its node's
// list. Placeholder names.
#include "Unk_36fa70.h"
#include "containers.h"

struct Unk_2383c58_Item;
struct Unk_2383cc0;
struct Unk_2383d28_Owner;
struct Unk_2383d28_T;
struct Unk_2385800_T;
struct Unk_3e2390_T;
struct Unk_3e23a0_Object;

struct Unk_3e2060_Gain {
    u8 _0[0x10];
    f32 field_10;
    u8 _14[4];
};
PKMN_SIZE_ASSERT(Unk_3e2060_Gain, 0x18);

struct Unk_3e2060_Self;

struct Unk_3e2060_Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual bool vf37(u32 a1);
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(void* params, u32 a2, Unk_Array<Unk_3e2060_Gain>* gains,
                      const Unk_36fa70_Key0* key, void* a5, void* a6, bool a7, void* a8);

    u8 _8[0x108];
    Unk_3e2060_Self* field_110;  // the first of what plays for it
};
PKMN_OFFSET_ASSERT(Unk_3e2060_Node, field_110, 0x110);

// Its base at 0x70.
struct Unk_3e2060_Base70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
    virtual bool vf6();
};

struct Unk_3e2060_Playing {
    u8 _0[0x50];
    u16 field_50;
};
struct Unk_3e2060_Event {
    u8 _0[0x60];
    Unk_3e2060_Playing* field_60;
};
struct Unk_3e2060_Item {
    u8 _0[0x10];
    Unk_3e2060_Event* field_10;
};
struct Unk_3e2060_Owner {
    u8 _0[0x10];
    Unk_3e2060_Item* field_10;
};

struct Unk_3e2060_Self {
    // Whether its gains leave nothing to hear.
    bool IsSilent() const {
        if (field_160.IsEmpty())
            return false;
        f32 gain = 1.0f;
        for (auto it = field_160.Begin(); it != field_160.End(); ++it)
            gain *= (*it).field_10;
        return gain == 0.0f;
    }

    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x14];
    u32 field_2c;
    u8 _30[0x20];
    bool field_50;
    u8 _51[7];
    u8 field_58[0x10];
    Unk_3e2060_Owner* field_68;
    Unk_3e2060_Base70 field_70;
    u8 _78[0x40];
    Unk_2383cc0* field_b8;
    Unk_3e2060_Node* field_c0;
    void* field_c8;
    u8 _d0[8];
    Unk_3e23a0_Object* field_d8;
    u8* field_e0;
    u32 field_e8;
    u8 _ec[4];
    u8 field_f0[0x70];  // an Unk_2385800_T
    Unk_Array<Unk_3e2060_Gain> field_160;
    s32 field_170;  // where it starts, in samples
    u8 _174[0xc];
    Unk_3e2060_Self* field_180;  // the next one of its node
};
PKMN_OFFSET_ASSERT(Unk_3e2060_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3e2060_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3e2060_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_3e2060_Self, field_180, 0x180);

void Unk_309730(void* a0);
void Unk_3a4560(Unk_2383d28_T* self, Unk_2383d28_Owner* owner, u64* id, bool a3);
u16 Unk_3a7a60(void* node);
void Unk_3a7eb0(void* self, u8** start, u32* size, Unk_3e23a0_Object** object);
u32 Unk_3c2a50(Unk_2383c58_Item* self);
void Unk_3c2ec0(Unk_2383cc0* owner, Unk_2383c58_Item* item);
f32 Unk_3e22b0(Unk_3e2390_T* self);
u32 Unk_3e2d30(void* self, const void* data, u32 size);
void Unk_3e2f30(Unk_2385800_T* self, f32 speed);
void Unk_3e2f70(Unk_2385800_T* self, bool a1);
u32 Unk_3e2f90(void* self, f32 time);

extern u32 Unk_2382e68;  // sample rate

static inline s32 Unk_Round(f64 v) {
    return static_cast<s32>(v + (v > 0.0 ? 0.5 : -0.5));
}

// 0x71003e2060
u32 Unk_3e2060(Unk_3e2060_Self* self) {
    Unk_2383c58_Item* item = reinterpret_cast<Unk_2383c58_Item*>(self);
    Unk_2385800_T* player = reinterpret_cast<Unk_2385800_T*>(self->field_f0);
    u32 result = Unk_3c2a50(item);
    Unk_309730(self->field_58);
    if (!self->field_c0->vf37(1))
        return 2;
    {
        Unk_3e2060_Node* node = self->field_c0;
        Unk_3e2060_Base70* base = &self->field_70;
        u64 id = base->vf5();
        Unk_3a4560(reinterpret_cast<Unk_2383d28_T*>(base), reinterpret_cast<Unk_2383d28_Owner*>(node),
                   &id, base->vf6());
    }
    if (self->field_68 != nullptr && self->field_68->field_10 != nullptr &&
        self->field_68->field_10->field_10 != nullptr &&
        self->field_68->field_10->field_10->field_60 != nullptr)
        self->field_68->field_10->field_10->field_60->field_50 = 0;
    if (result != 1)
        return 2;
    Unk_3a7eb0(self->field_c8, &self->field_e0, &self->field_e8, &self->field_d8);
    if (self->field_e0 == nullptr || self->field_e8 == 0)
        return 2;
    if (Unk_3e2d30(player, self->field_e0, self->field_e8) != 1)
        return 2;
    Unk_3e2f30(player, Unk_3e22b0(reinterpret_cast<Unk_3e2390_T*>(self)));
    s32 time = Unk_Round(static_cast<f64>(self->field_170) * 1000.0 / static_cast<f64>(Unk_2382e68));
    if (Unk_3e2f90(player, static_cast<f32>(time)) != 1)
        return 2;
    Unk_3e2f70(player, Unk_3a7a60(self->field_c0) != 1);
    Unk_3c2ec0(self->field_b8, item);

    Unk_3e2060_Node* node = self->field_c0;
    if (node->field_110 != nullptr) {
        self->field_180 = node->field_110;
        node->field_110 = self;
    } else {
        node->field_110 = self;
        self->field_180 = nullptr;
    }

    Unk_36fa70_Key0 key;
    key.field_0 = self->field_10;
    key.field_8.field_0 = self->field_2c;
    u8 params[0x88];
    self->field_c0->vf42(params, 0, &self->field_160, &key, nullptr, nullptr, false, nullptr);
    self->field_50 = self->IsSilent();
    return 1;
}
