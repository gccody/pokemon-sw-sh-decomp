// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_27d1078 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27e3570 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};

struct Unk_103f2a0_Message {
    u8 _0[0x14];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_103f2a0_Message, field_14, 0x14);

// What the object is told.
struct Unk_103f2a0_Value {
    u32 field_0;
};

struct Unk_103f2a0_Self {
    u8 _0[0x18];
    struct Unk_18 {
        u8 _0[0x2a0];
        u64 field_2a0;
    }* field_18;
    u8 _20[0x18];
    // A sender for each station.
    Unk_239a418_Handle* field_38[5];
    u8 _60[4];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_103f2a0_Self, field_64, 0x64);

u8 Unk_6ae9d0(u64 station);
void Unk_103f430(void* a0, void* a1);
void Unk_6d7ac0(u64 a0, u64 station, bool a2);

// Passes on what a station sent to the object kept for it.
// 0x710103f2a0
void Unk_103f2a0(void* a0, void* a1, u64 station) {
    Unk_103f2a0_Self* self = static_cast<Unk_103f2a0_Self*>(a0);
    const u8 index = Unk_6ae9d0(station);
    if (index == 0xfd) {
        self->field_64 = 1;
        return;
    }
    Unk_103f2a0_Value value;
    value.field_0 = static_cast<const Unk_103f2a0_Message*>(a1)->field_14;
    Unk_103f430(Unk_239a418_Ref<Unk_27e3570>(self->field_38[index] != nullptr
                                                 ? Unk_Lock<Unk_27e3570>(self->field_38[index])
                                                 : Unk_239a418_Ref<Unk_27e3570>())
                    .m_ptr,
                &value);
    Unk_6d7ac0(self->field_18->field_2a0, station, true);
}
