// Scope: common
// Adds a node's own values of the properties 0, 2, 3 and 4 to the
// parameters, and hands its property 0xb on when it isn't 1: first the values
// for every object, then the ones of this object. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_KeyArray.h"

struct Unk_383a90_Params {
    f32 field_0;
    u8 _4[4];
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_383a90_Params, field_8, 0x8);

void* Unk_383ec0(void* self, u64 a1, u64 a2, void* value);

// 0x7100383a90
void Unk_383a90(void* a0, void* a1, void* a2, void* a3) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    Unk_383a90_Params* params = static_cast<Unk_383a90_Params*>(a1);
    if (self->field_50 != nullptr) {
        Unk_PropValue16* value = self->field_50->field_18.FindProp(0);
        if (value != nullptr)
            params->field_0 += value->field_0;
        value = self->field_50->field_18.FindProp(2);
        if (value != nullptr)
            params->field_8 += value->field_0;
        value = self->field_50->field_18.FindProp(3);
        if (value != nullptr)
            params->field_c += value->field_0;
        value = self->field_50->field_18.FindProp(4);
        if (value != nullptr)
            params->field_10 += value->field_0;
        value = self->field_50->field_18.FindProp(0xb);
        if (value != nullptr && value->field_0 != 1.0f)
            Unk_383ec0(a2, reinterpret_cast<u64>(self), 1, value);
    }
    if (self->field_58 != nullptr) {
        Unk_2382098_50** found = self->field_58->Exists(static_cast<const Unk_NodeKey*>(a3)->field_0);
        if (found != nullptr) {
            Unk_2382098_50* own = *found;
            Unk_PropValue16* value = own->field_18.FindProp(0);
            if (value != nullptr)
                params->field_0 += value->field_0;
            value = own->field_18.FindProp(2);
            if (value != nullptr)
                params->field_8 += value->field_0;
            value = own->field_18.FindProp(3);
            if (value != nullptr)
                params->field_c += value->field_0;
            value = own->field_18.FindProp(4);
            if (value != nullptr)
                params->field_10 += value->field_0;
            value = own->field_18.FindProp(0xb);
            if (value != nullptr && value->field_0 != 1.0f)
                Unk_383ec0(a2, reinterpret_cast<u64>(self), 0, value);
        }
    }
}
