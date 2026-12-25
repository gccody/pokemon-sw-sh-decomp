// Scope: common
#include <types.h>

#include "unsorted/Unk_678410.h"

struct Unk_23a8100_Self;

struct Unk_9694d0 {
    Unk_9694d0(u32 value) : field_0(value) {}
    u32 field_0;
};
typedef Unk_2771620_AlignedMap<s32, Unk_9694d0, 4> Unk_a4e390_Map;

struct Unk_a4e390_Owner {
    u8 _0[0x680];
    Unk_a4e390_Map* field_680;
    u8 _688[0x10e0];
    s32 field_1768;
};
PKMN_OFFSET_ASSERT(Unk_a4e390_Owner, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_a4e390_Owner, field_1768, 0x1768);

struct Unk_a4e390_Command {
    u64 field_0;
    s32 field_8;
    s32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4e390_Command, field_10, 0x10);

struct Unk_24ba4f0_Data {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Data* Unk_24ba4f0;

void Unk_140bcf0(void*, void*, s32, u32);
u32 Unk_794330(Unk_23a8100_Self*, const void*);

void Unk_140b690(u64, void*, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_8ea5d0(u64, u32);

class Unk_23c4ef0_Owner {
public:
    void Unk_9526f0(bool);
    u64 Unk_95bb50();
};

// 0x7100a4e390
void Unk_a4e390(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4e390_Owner* owner = reinterpret_cast<Unk_a4e390_Owner*>(a1);
    const Unk_a4e390_Command* command = reinterpret_cast<const Unk_a4e390_Command*>(a2);
    char name[0x80];
    Unk_140bcf0(a0, name, 0x80, 1);
    u32 id = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                        &static_cast<const Unk_5cfaf0_Name&>(Unk_d0c0_String(name).Unk_5cfaf0()));
    if (id != 0) {
        owner->field_680->emplace(command->field_10, id);
    }
}

// 0x7100a52050
void Unk_a52050(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4e390_Owner* owner = reinterpret_cast<Unk_a4e390_Owner*>(a1);
    const Unk_a4e390_Command* command = reinterpret_cast<const Unk_a4e390_Command*>(a2);
    s32 length = command->field_c - command->field_8;
    s32 kind;
    Unk_140b690(reinterpret_cast<u64>(a0), &kind, 1);
    bool silent;
    Unk_140bd40(a0, &silent, 1);
    s32 frames = length < 2 ? 20 : length / 2;
    if (kind == 1) {
        a1->Unk_9526f0(true);
    }
    Unk_8ea5d0(a1->Unk_95bb50(), frames);
    if (silent) {
        return;
    }
    u32 id;
    switch (owner->field_1768) {
        case 1:
            id = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                            &static_cast<const Unk_5cfaf0_Name&>(
                                Unk_d0c0_String("Play_Ba_sys_hit_m").Unk_5cfaf0()));
            break;
        case 2:
            id = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                            &static_cast<const Unk_5cfaf0_Name&>(
                                Unk_d0c0_String("Play_Ba_sys_hit_h").Unk_5cfaf0()));
            break;
        case 3:
            id = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                            &static_cast<const Unk_5cfaf0_Name&>(
                                Unk_d0c0_String("Play_Ba_sys_hit_l").Unk_5cfaf0()));
            break;
        default:
            return;
    }
    if (id != 0) {
        owner->field_680->emplace(command->field_10, id);
    }
}
