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

struct Unk_e48d00_Object0 {
    u8 _0[0x170];
    bool field_170;
};
struct Unk_e48d00_Entry {
    u8 _0[0x108];
    Unk_e48d00_Object0* field_108;
};
struct Unk_e48d00_Self {
    u8 _0[0x2070];
    Unk_e48d00_Entry field_2070[4];
    u8 _24b0[0x100];
    u32 field_25b0[4];
    Unk_27771c8* field_25c0[4];
};
PKMN_OFFSET_ASSERT(Unk_e48d00_Self, field_25b0, 0x25b0);
PKMN_OFFSET_ASSERT(Unk_e48d00_Self, field_25c0, 0x25c0);

struct Unk_68da30 {
    u8 _0;
};
struct Unk_11e6b00_Effect;
Unk_11e6b00_Effect* Unk_68da30_call(const Unk_68da30* sound);
void Unk_68d950(void* effect, bool visible);
void Unk_695420(u64 player, void* effect, u32 frame);
struct Unk_24ba320_Type {
    u8 _0[0x238];
    u64 field_238;

    // Shows an effect and starts it at a frame.
    void Unk_Show(void* effect, u32 frame) {
        Unk_68d950(effect, true);
        Unk_11e6b00_Effect* player = Unk_68da30_call(static_cast<const Unk_68da30*>(effect));
        Unk_695420(field_238, player, frame);
    }
};
extern Unk_24ba320_Type* Unk_24ba320;

// 0x7100e48d00
void Unk_e48d00(u64 a0, u32 a1, bool late) {
    Unk_e48d00_Self* self = reinterpret_cast<Unk_e48d00_Self*>(a0);
    const s32 index = a1;
    Unk_e48d00_Object0* object = self->field_2070[index].field_108;
    if (object == nullptr || !object->field_170 || self->field_25b0[index] != 0)
        return;
    Unk_e47e90_Find<Unk_23a19c8>(self->field_25c0[index], [late](Unk_23a19c8& object) {
        if (late)
            Unk_24ba320->Unk_Show(&object, 0x78);
        else
            Unk_68d950(&object, true);
        return false;
    });
    self->field_25b0[index] = 1;
}
