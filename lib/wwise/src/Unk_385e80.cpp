// Scope: common
// Whether one of a node's four effects is bypassed. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_NodeParentImpl.h"

struct Unk_385e80_Key : Unk_NodeKey {
    Unk_385e80_Key() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
};

// What a parameter of a node is changed by: the values of slot 16's list, and
// what is attached to the parameter.
static inline f32 Unk_385e80_Sum(Unk_2382098* self, u32 param, const Unk_NodeKey& key) {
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
        total += Unk_39d140(Unk_24bbbf8, self, param, &key);
    return total;
}

// 0x7100385e80: from the parameter 0x1d and up if something changes it, else
// from what is set for the object, for all of them, or in the effects
u32 Unk_385e80(Unk_2382098* self, u32 index, void* object) {
    if (self->field_60 == nullptr)
        return 0;
    if (self->field_60->field_4[index].field_0 != 0) {
        u32 param = index + 0x1d;
        if ((self->field_38 != nullptr && self->field_38->Has(param)) || self->b_vf4(param)) {
            Unk_385e80_Key key;
            key.field_0 = object;
            return static_cast<s32>(Unk_385e80_Sum(self, param, key));
        }
    }
    // The four bits, at 0x20 of the two kinds of settings.
    const u8* flags;
    Unk_2382098_50** found = nullptr;
    if (self->field_58 != nullptr && (found = self->field_58->Exists(object)) != nullptr)
        flags = reinterpret_cast<const u8*>(*found) + 0x20;
    else if (self->field_50 != nullptr)
        flags = reinterpret_cast<const u8*>(self->field_50) + 0x20;
    else
        flags = &self->field_60->field_24;
    return (*flags >> index) & 1;
}
