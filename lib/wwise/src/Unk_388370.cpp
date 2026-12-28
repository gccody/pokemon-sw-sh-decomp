// Scope: common
// What a node's parameters 0x14, 0x15 and 0x16 come to, in hundredths of the
// value its vf32 gives. Placeholder names.
#include "Unk_NodeParentImpl.h"

struct Unk_388370_Out {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_388370_Out, 0xc);

// What the values of the node's list and the attached curves add for `param`.
static inline f32 Unk_ParamTotal(Unk_2382098* self, Unk_NodeC& node, u32 param, const Unk_NodeKey* key) {
    Unk_NodeB* base = self;
    f32 total = 0.0f;
    if (base->b_vf4(param) && Unk_3b33a0_check(reinterpret_cast<Unk_3b33a0*>(base)) &&
        base->b_vf5(param)) {
        Unk_NodeB_16* list = base->b_vf16();
        if (list != nullptr) {
            for (Unk_NodeB_16_Item* p = list->field_0; p != nullptr; p = p->field_10) {
                Unk_PropValue16* value = p->field_20.FindProp(param);
                if (value != nullptr)
                    total += value->field_0;
            }
        }
    }
    if (self->field_38 != nullptr && self->field_38->Has(param))
        total += Unk_39d140(Unk_24bbbf8, &node, param, key);
    return total;
}

// 0x7100388370
void Unk_388370(void* a0, void* a1, void* a2) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    const Unk_NodeKey* key = static_cast<const Unk_NodeKey*>(a1);
    Unk_388370_Out* out = static_cast<Unk_388370_Out*>(a2);
    bool h0 = self->field_38 != nullptr && self->field_38->Has(0x14);
    bool h1 = self->field_38 != nullptr && self->field_38->Has(0x15);
    bool h2 = self->field_38 != nullptr && self->field_38->Has(0x16);
    f32 scale = 0.0f;
    if (h1 || h0 || h2) {
        Unk_NodeC& node = *self;
        out->field_0 = 0.0f;
        out->field_4 = 0.0f;
        out->field_8 = 0.0f;
        if (h0) {
            out->field_0 = Unk_ParamTotal(self, node, 0x14, key);
            if (self->vf32(&scale))
                out->field_0 *= scale * 0.01f;
        }
        if (h1) {
            out->field_8 = Unk_ParamTotal(self, node, 0x15, key);
            if (scale != 0.0f || self->vf32(&scale))
                out->field_8 *= scale * 0.01f;
        }
        if (h2) {
            out->field_4 = Unk_ParamTotal(self, node, 0x16, key);
            if (scale != 0.0f || self->vf32(&scale))
                out->field_4 *= scale * 0.01f;
        }
    }
}
