// Scope: common
#include "unsorted/Unk_e47e90.h"

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23a19c8 : public Unk_e47e90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

struct Unk_e47e90_Object0 {
    u8 _0[0x170];
    bool field_170;
};
struct Unk_e47e90_Entry {
    u8 _0[0x108];
    Unk_e47e90_Object0* field_108;
};
struct Unk_e47e90_Self {
    u8 _0[0x2070];
    Unk_e47e90_Entry field_2070[4];
    u8 _24b0[0x100];
    u32 field_25b0[4];
    Unk_27771c8* field_25c0[4];
};
PKMN_OFFSET_ASSERT(Unk_e47e90_Self, field_25b0, 0x25b0);
PKMN_OFFSET_ASSERT(Unk_e47e90_Self, field_25c0, 0x25c0);

void Unk_68d9f0(void*);
// What the owner is asked to drop: every object of the type.
struct Unk_e4a650_Match {};
void Unk_e4a650(Unk_27771c8* owner, const Unk_e4a650_Match& pred);

// 0x7100e47e90
void Unk_e47e90(u64 a0, u32 a1) {
    Unk_e47e90_Self* self = reinterpret_cast<Unk_e47e90_Self*>(a0);
    const s32 index = a1;
    Unk_e47e90_Object0* object = self->field_2070[index].field_108;
    if (object == nullptr || !object->field_170)
        return;
    Unk_e47e90_Find<Unk_23a19c8>(self->field_25c0[index], [](Unk_23a19c8& object) {
        Unk_68d9f0(&object);
        return false;
    });
    Unk_e4a650(self->field_25c0[index], Unk_e4a650_Match());
    self->field_25b0[index] = 3;
}
