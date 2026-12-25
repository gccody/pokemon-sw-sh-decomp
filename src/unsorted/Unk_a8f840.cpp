// Scope: common
//
// The button that shows a filter of the boxes' search: the marks, the nature or the ability it
// has. Placeholder names: rename once the class is known.
#include <stdio.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

void Unk_14ab040(u64 parts, const u64& key, bool visible);
void Unk_a8e6d0(void* a0, u32 kind, u64 label, u64 pane);
void Unk_1314be0(void* message, u32 index, u32 value);

class Unk_a8f840_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref2<Unk_239a418> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a8f840_Parts, field_2e0, 0x2e0);

struct Unk_a8f840_Item {
    u32 field_0;
    u8 field_4;
    u8 field_5;
};
struct Unk_a8f840_Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref2<Unk_a8f840_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    const Unk_a8f840_Item* field_5d0;
    u8 _5d8[0x600 - 0x5d8];
    u32 field_600;
    const u32* field_608;
};
PKMN_OFFSET_ASSERT(Unk_a8f840_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a8f840_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_a8f840_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_a8f840_Self, field_608, 0x608);

inline u64 Unk_Hash(const char* name) {
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}

inline void Unk_Show(Unk_239a418* parts, u64 key, bool visible) {
    Unk_14ab040(reinterpret_cast<u64>(parts), key, visible);
}

// 0x7100a8f840
void Unk_a8f840(void* a0, u32 value) {
    Unk_a8f840_Self* self = static_cast<Unk_a8f840_Self*>(a0);
    Unk_239a418_Ref2<Unk_a8f840_Parts> parts(self->field_2b0);
    Unk_239a418_Ref2<Unk_239a418> message(parts.m_ptr->field_2e0);
    Unk_Show(parts.m_ptr, 0x7dc9fd953a6a57a5, false);
    Unk_Show(parts.m_ptr, 0x7dc9fa953a6a528c, false);
    Unk_Show(parts.m_ptr, 0x7dc9fb953a6a543f, false);
    switch (*self->field_608) {
        case 1: {
            u8 first;
            u8 second;
            if (self->field_600 == 1) {
                first = value;
                second = self->field_5d0->field_5;
            } else {
                first = self->field_5d0->field_4;
                second = value;
            }
            if (first == 0x12) {
                Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, 0x7dc9fa953a6a528c);
            } else {
                Unk_1314be0(message.m_ptr, 1, first);
                Unk_a8e6d0(self, 0, 0x7c8d74b1f855ed19, 0x7dc9fa953a6a528c);
            }
            if (second == 0x12) {
                Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, 0x7dc9fb953a6a543f);
            } else {
                Unk_1314be0(message.m_ptr, 2, second);
                Unk_a8e6d0(self, 0, 0x7c8d73b1f855eb66, 0x7dc9fb953a6a543f);
            }
            Unk_Show(parts.m_ptr, 0x7dc9fa953a6a528c, true);
            Unk_Show(parts.m_ptr, 0x7dc9fb953a6a543f, true);
            break;
        }
        case 4:
            if (value != 0x19) {
                char name[0x40];
                snprintf(name, sizeof(name), "msg_box_seikaku_%02d", value);
                Unk_a8e6d0(self, 0, Unk_Hash(name), 0x7dc9fd953a6a57a5);
                Unk_Show(parts.m_ptr, 0x7dc9fd953a6a57a5, true);
            }
            break;
        case 5:
            if (value != 0) {
                char name[0x40];
                snprintf(name, sizeof(name), "TOKUSEIINFO_%03d", value);
                Unk_a8e6d0(self, 2, Unk_Hash(name), 0x7dc9fd953a6a57a5);
                Unk_Show(parts.m_ptr, 0x7dc9fd953a6a57a5, true);
            }
            break;
        default:
            Unk_Show(parts.m_ptr, 0x6cbc7730a95a82db, false);
            return;
    }
    Unk_Show(parts.m_ptr, 0x6cbc7730a95a82db, true);
}
