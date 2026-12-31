// Scope: common
// Wwise: works out a playing sound's parameters again when the node they come from changes. Placeholder names.
#include "Unk_38e5f0.h"

u64 Unk_382ce0(void* node);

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
    Unk_38e5f0_Ranges field_140;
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
