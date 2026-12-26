// Scope: common
//
// The camp's frame shows a message: its text from whichever of two files has
// it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_5e7640.h"

struct Unk_1311c60;
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);

// A file's messages (+0x188), and what writes them into a text.
class Unk_1248380_File : public Unk_239a418 {
public:
    // Whether it has the message of that name.
    bool Unk_Has(const u64& name) const {
        return field_188 != nullptr &&
               field_188->Unk_5e7b30(reinterpret_cast<const Unk_5cfaf0_Name&>(name)) >= 0;
    }

    Unk_239a418* field_60;
    u8 _68[0x188 - 0x68];
    Unk_239a660* field_188;
};
PKMN_OFFSET_ASSERT(Unk_1248380_File, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1248380_File, field_188, 0x188);

struct Unk_1248380_Self {
    // What writes the message of that name.
    Unk_239a418_Ref<Unk_239a418> Unk_Writer(u64 name) const {
        if (field_c0->Unk_Has(name))
            return Unk_239a418_Ref<Unk_239a418>(field_c0->field_60);
        if (field_c8->Unk_Has(name))
            return Unk_239a418_Ref<Unk_239a418>(field_c8->field_60);
        return Unk_239a418_Ref<Unk_239a418>();
    }

    u8 _0[0xa8];
    Unk_23f6218* field_a8;
    Unk_239a418* field_b0;
    Unk_239a418* field_b8;
    Unk_1248380_File* field_c0;
    Unk_1248380_File* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_1248380_Self, field_c8, 0xc8);

// 0x7101248380
void Unk_1248380(void* a0, u64 name, bool flag, u32 kind) {
    Unk_1248380_Self* self = static_cast<Unk_1248380_Self*>(a0);
    Unk_eb8930_Params params;
    params.field_10 = false;
    params.field_11 = flag;
    switch (kind) {
        case 0:
            params.field_8 = 0;
            break;
        case 1:
            params.field_8 = 1;
            break;
        case 2:
            params.field_8 = 2;
            params.field_c = 30;
            break;
        case 3:
            params.field_8 = 3;
            params.field_c = 60;
            break;
        default:
            params.field_8 = 0;
            break;
    }
    {
        Unk_239a418_Ref<Unk_239a418> writer = self->Unk_Writer(name);
        if (writer.m_ptr != nullptr) {
            Unk_67d450(writer.m_ptr, &name, self->field_b0);
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_a8->field_5d8.m_ptr),
                             self->field_b8, *reinterpret_cast<Unk_239a418*>(self->field_b0));
            params.field_0 = self->field_b8;
        }
    }
    self->field_a8->Unk_eb8930(params);
}
