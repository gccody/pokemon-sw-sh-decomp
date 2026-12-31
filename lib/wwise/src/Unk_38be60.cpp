// Scope: common
// What a voice does with a message to all of them. Placeholder names.
#include <types.h>
#include "Unk_38c410.h"

// What a voice is told: 0 to 5, and what each needs.
struct Unk_38be60_Message {
    u32 field_0;
    void* field_8;  // only for this one's voices, or null
    u32 field_10;  // only for the voice with this ID, or 0
    union {
        struct {
            u32 field_14;  // the time it takes
            u32 field_18;
            u32 field_1c;
        };
        u8 _14[0xc];
    };
    u8 _20[2];
    bool field_22;  // however often it was paused
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_38be60_Message, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_38be60_Message, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_38be60_Message, field_28, 0x28);

extern void* Unk_24bbbe8;
struct Unk_3bd6b0;
void Unk_3be290(void*, Unk_3bd6b0*, u64, f32, u32, u32, u32);
struct Unk_3be850_Ctx;
struct Unk_3bff70_Transition;
void Unk_34f510(void*);
void Unk_38c050(Unk_3be850_Ctx* ctx, Unk_3bff70_Transition* transition, bool arg2);
void Unk_38c410(void* a0, bool paused, u64 id, u64 time, u32);

// Null or 0 stands for all.
template <class T>
inline bool Unk_IsAny(T key, T value) {
    return key == 0 || key == value;
}

// 0x710038be60
void Unk_38be60(void* a0, void* a1) {
    Unk_38c410_Self* self = static_cast<Unk_38c410_Self*>(a0);
    Unk_38be60_Message* message = static_cast<Unk_38be60_Message*>(a1);
    if (!Unk_IsAny(message->field_8, self->field_28) || !Unk_IsAny(message->field_10, self->field_1d8))
        return;
    switch (message->field_0) {
    case 0:
        Unk_38c050(reinterpret_cast<Unk_3be850_Ctx*>(self), reinterpret_cast<Unk_3bff70_Transition*>(message->_14), true);
        break;
    case 1:
        self->field_284++;
        if (message->field_14 != 0) {
            Unk_38c410(self, false, 0x4000000, *reinterpret_cast<u64*>(message->_14), message->field_1c);
        } else if (self->field_26a_3 == 0) {
            self->vf19(false);
        } else if (self->field_1e8 != nullptr) {
            Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(self->field_1e8), 0x4000000, 0.0f, 0, 4, 0);
        } else {
            self->vf19(true);
        }
        break;
    case 2:
        if (message->field_22 || self->field_284 <= 1) {
        self->field_284 = 0;
        self->vf20();
        if (message->field_14 != 0) {
            Unk_38c410(self, false, 0x8000000, *reinterpret_cast<u64*>(message->_14), message->field_1c);
        } else if (self->field_1e8 != nullptr) {
            Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(self->field_1e8), 0x8000000, 1.0f, 0, 4, 0);
        } else {
            self->field_21c = 1.0f;
            self->vf13();
        }
        } else {
            self->field_284--;
        }
        break;
    case 3:
        self->vf7(message->field_28);
        break;
    case 5:
        Unk_34f510(self->field_18);
        break;
    }
}
