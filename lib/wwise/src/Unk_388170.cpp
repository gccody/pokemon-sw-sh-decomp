// Scope: common
// Three values of a node: its properties 0xc and 0xd, with what its parameters
// 0x12 and 0x13 come to added, and its parameter 0x18 or else its property 0xe.
// With them two of the node's flag bits. Placeholder names.
#include "Unk_237c170.h"

extern void* Unk_24bbbf8;
f32 Unk_39d140(void*, Unk_NodeC*, u32, const Unk_NodeKey*);

struct Unk_388170_Out {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 field_c;
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_388170_Out, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_388170_Out, field_d, 0xd);

static inline f32 Unk_PropOr(Unk_2382098* self, u32 prop, f32 value) {
    Unk_PropValue def;
    def.f = value;
    return self->field_90.GetProp(prop, def).f;
}

static inline bool Unk_HasParam(const Unk_NodeC& node, const Unk_2382098_38* params, u32 param) {
    return params != nullptr && params->Has(param);
}

// 0x7100388170
void Unk_388170(void* a0, void* a1, void* a2) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    const Unk_NodeKey* key = static_cast<const Unk_NodeKey*>(a1);
    Unk_388170_Out* out = static_cast<Unk_388170_Out*>(a2);
    out->field_0 = Unk_PropOr(self, 0xc, 0.0f);
    out->field_4 = Unk_PropOr(self, 0xd, 0.0f);
    if (Unk_HasParam(*self, self->field_38, 0x12))
        out->field_0 += Unk_39d140(Unk_24bbbf8, self, 0x12, key);
    if (Unk_HasParam(*self, self->field_38, 0x13))
        out->field_4 += Unk_39d140(Unk_24bbbf8, self, 0x13, key);
    if (Unk_HasParam(*self, self->field_38, 0x18)) {
        out->field_8 = Unk_39d140(Unk_24bbbf8, self, 0x18, key);
    } else {
        Unk_PropValue def;
        def.f = 0.0f;
        out->field_8 = self->field_90.GetProp(0xe, def).f;
    }
    out->field_c = self->field_9c_24;
    out->field_d = self->field_9c_19;
}
