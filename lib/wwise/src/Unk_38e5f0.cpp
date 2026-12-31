// Scope: common
// Wwise: works out a playing sound's parameters again when the node they come from changes. Placeholder names.
#include "Unk_237ff98.h"

extern "C" void* memset(void* dest, int value, size_t size);
u64 Unk_382ce0(void* node);

// What comes together of a sound's parameters on the way up the nodes.
struct Unk_38e5f0_Extra {
    f32 field_0[22];
    u8 field_58[4];
};
struct Unk_38e5f0_Params {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    u8 field_1c_0 : 1;
    u8 field_1c_1 : 1;
    f32 field_20;
    u8 field_24_0 : 1;
    u8 field_24_1 : 1;
    Unk_38e5f0_Extra field_28;
    bool field_84;
    bool field_85;

    void Reset() {
        field_0 = 0.0f;
        field_4 = 1.0f;
        field_8 = 0.0f;
        field_c = 0.0f;
        field_10 = 0.0f;
        field_14 = 0.0f;
        field_18 = 0.0f;
        field_1c_0 = 0;
        field_1c_1 = 0;
        field_20 = 0.0f;
        field_24_0 = 0;
        field_24_1 = 0;
        memset(&field_28, 0, sizeof(field_28));
        // The bits are cleared again: the original writes both bytes before and after the memset.
        field_1c_0 = 0;
        field_1c_1 = 0;
        field_24_0 = 0;
        field_24_1 = 0;
        field_84 = false;
        field_85 = false;
    }
};
PKMN_SIZE_ASSERT(Unk_38e5f0_Params, 0x88);

struct Unk_38e5f0_Gains {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
struct Unk_38e5f0_Self {
    u8 _0[0x10];
    void* field_10;  // the object
    u8 _18[0x1c];
    u32 field_34;  // the playing ID
    u8 _38[0x60];
    bool field_98;
    u8 _99[0xf];
    Unk_38e5f0_Params field_a8;
    Unk_38e5f0_Gains field_130;
    struct Unk_38e5f0_140 {
        void Clear() {
            field_0 = 0;
            field_8 = 0;
            field_10 = 0;
        }

        u64 field_0;
        u64 field_8;
        u32 field_10;
    } field_140;
    u8 field_158[0x10];
    Unk_2382098* field_168;  // the node they come from
    f32 field_170;
    Unk_237ff98* field_178;  // its bus
};
PKMN_OFFSET_ASSERT(Unk_38e5f0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_38e5f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_38e5f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_38e5f0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_38e5f0_Self, field_178, 0x178);

struct Unk_38e5f0_Key : Unk_NodeKey {
    Unk_38e5f0_Key() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
};

static inline f32 Unk_38e5f0_Volume(Unk_237ff98* bus) {
    if (bus->Unk_3536a0())
        return 0.0f;
    f32 range;
    f32 base = bus->Unk_353010(Unk_38e5f0_Key(), &range);
    return range + base;
}

// 0x710038e5f0
void Unk_38e5f0(void* a0, void* a1) {
    Unk_38e5f0_Self* self = static_cast<Unk_38e5f0_Self*>(a0);
    Unk_2382098* node = static_cast<Unk_2382098*>(a1);
    if (self->field_168 != node && !self->field_98) {
        Unk_38e5f0_Params* params = &self->field_a8;
        Unk_38e5f0_Key key;
        key.field_0 = self->field_10;
        key.field_8 = self->field_34;
        Unk_237ff98* bus = reinterpret_cast<Unk_237ff98*>(Unk_382ce0(node));
        bool withBus = true;
        if (self->field_178 != nullptr) {
            if (self->field_178 != bus) {
                params->Reset();
                self->field_130.field_8 = 0;
                self->field_140.Clear();
                self->field_168 = nullptr;
                self->field_170 = 0.0f;
                self->field_178 = nullptr;
            } else {
                withBus = false;
            }
        }
        params->field_28.field_58[1] = 0;
        params->field_28.field_58[2] = 0;
        params->field_28.field_58[3] = 0;
        params->field_1c_1 = 0;
        params->field_24_0 = 0;
        node->vf42(params, 0xffffffff, &self->field_130, &key, &self->field_140, self->field_158, withBus, self->field_168);
        self->field_168 = node;
        if (self->field_178 == nullptr && bus != nullptr) {
            self->field_170 = Unk_38e5f0_Volume(bus);
            self->field_178 = bus;
        }
    }
}
