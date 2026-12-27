// Scope: common
//
// A state's step that shows a system message and goes when the player closes it. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
bool Unk_eb6530(void* view);
void Unk_eb6230(Unk_e807f0* view, u32);
bool Unk_eb7790(void* bar);
bool Unk_eb7830(void* bar);

// The app's data; its type getter is out of line (0x7100a70780).
class Unk_23c5d68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
void Unk_a6f6b0(void* data, void* params, void* messages, void* label);

class Unk_a71420_State : public Unk_23f43c8 {
public:
    Unk_23f4660* field_78;
    Unk_23f6118* field_80;
    Unk_23f6218* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_a71420_State, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a71420_State, field_90, 0x90);

// 0x7100a71420
bool Unk_a71420(void* a0) {
    Unk_a71420_State* self = static_cast<Unk_a71420_State*>(a0);
    switch (self->field_90) {
        case 0:
            if (Unk_eb6530(self->field_78) || !Unk_eb7790(self->field_80))
                return false;
            self->field_90 = 1;
        case 1: {
            Unk_eb8930_Params params;
            const u64 owner =
                Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60))->field_b8;
            Unk_239a418_Ref<Unk_e7eb10_Object> found = Unk_e7eb10(owner, 0);
            Unk_23c5d68* data = Unk_DynamicCast<Unk_23c5d68>(Unk_HandleObject(self->field_68));
            {
                Unk_239a418_Ref<Unk_239a418> messages(found.Get()->field_60);
                u64 label = 0x21ca61d967641b71;
                Unk_a6f6b0(data, &params, &messages, &label);
            }
            self->field_88->Unk_eb8930(params);
            Unk_ViewE807f0(self->field_88, false);
        }
            self->field_90 = 2;
        case 2:
            if (!self->field_88->Unk_IsDoneEb8e80())
                return false;
            self->field_90 = 3;
        case 3:
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
            Unk_eb77f0(self->field_80);
            self->field_90 = 4;
        case 4:
            if (!Unk_eb6530(self->field_78) && Unk_eb7830(self->field_80))
                return true;
            return false;
        default:
            UNK_CHECK(false);
    }
    return false;
}
