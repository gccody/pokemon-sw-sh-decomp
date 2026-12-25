// Scope: common
// Reads what a stream of events has and takes the ones that are over out of a list.
#include <types.h>

struct Unk_2383c58_Item;
struct Unk_2383ce0_Entry;
struct Unk_3c2490_Pair;
struct Unk_3e3550;
struct Unk_3e3550_arg1;
struct Unk_3e3830_Out;
struct Unk_3e3830_T;
struct Unk_3e28f0_Local78 {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2;
    u8 _3[0x1];
};
PKMN_OFFSET_ASSERT(Unk_3e28f0_Local78, field_2, 0x2);

struct Unk_3e28f0_Arg1_0;
struct Unk_3e28f0_Arg1 {
    Unk_3e28f0_Arg1_0* field_0;
    Unk_3e28f0_Arg1_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3e28f0_Arg1, field_8, 0x8);

struct Unk_3e28f0_Arg1_0 {
    void* field_0;
    u8 field_8;
    u8 _9[0x1];
    u8 field_a;
    u8 _b[0xd];
    Unk_3e28f0_Arg1_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3e28f0_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e28f0_Arg1_0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_3e28f0_Arg1_0, field_18, 0x18);

struct Unk_3e28f0_Self {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3e28f0_Self, field_f0, 0xf0);

struct Unk_3e28f0_S0 {
    u64 _0[0x2];
};

void Unk_3e3550_set(const Unk_3e3550*, Unk_3e3550_arg1*);
void Unk_3e3470(void*);
bool Unk_3e3830(Unk_3e3830_T*, Unk_3e3830_Out*, u32*);
void Unk_3c2c30(void*);
void Unk_3047c0(s32, void*);
void Unk_3c2a80(Unk_2383c58_Item*, Unk_3c2490_Pair*, Unk_2383ce0_Entry*, u32, u32, bool, bool);
void Unk_3e3580(void*, void*);
extern u32 Unk_237e820;
// 0x71003e28f0
void Unk_3e28f0(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_3e28f0_Self* self = static_cast<Unk_3e28f0_Self*>(a0);
    Unk_3e28f0_Arg1* list = static_cast<Unk_3e28f0_Arg1*>(a1);
    Unk_3e28f0_S0 l0;
    Unk_3e3550_set(reinterpret_cast<const Unk_3e3550*>(self->field_f0),
                   reinterpret_cast<Unk_3e3550_arg1*>(&l0));
    Unk_3e3470(self->field_f0);
    for (u32 i = 0; i != a3; ++i) {
        u32 position;
        Unk_3e28f0_Local78 event;
        *reinterpret_cast<u16*>(&event) = 0xff00;
        if (!Unk_3e3830(reinterpret_cast<Unk_3e3830_T*>(self->field_f0),
                        reinterpret_cast<Unk_3e3830_Out*>(&event), &position))
            break;
        if (position > a3)
            break;
        if (event.field_0 == 0xb0) {
            Unk_3e28f0_Arg1_0* prev = nullptr;
            Unk_3e28f0_Arg1_0* item = list->field_8;
            while (item != nullptr) {
                if (item->field_8 == 0xb0 && event.field_0 == 0xb0 &&
                    item->field_a == event.field_2) {
                    Unk_3e28f0_Arg1_0* next = item->field_18;
                    *(list->field_8 == item ? &list->field_8 : &prev->field_18) = next;
                    if (list->field_0 == item)
                        list->field_0 = prev;
                    u32 pool = Unk_237e820;
                    Unk_3c2c30(item->field_0);
                    Unk_3047c0(pool, item);
                    item = next;
                } else {
                    prev = item;
                    item = item->field_18;
                }
            }
            Unk_3c2a80(reinterpret_cast<Unk_2383c58_Item*>(self),
                       reinterpret_cast<Unk_3c2490_Pair*>(list),
                       reinterpret_cast<Unk_2383ce0_Entry*>(&event), a2, position, false, false);
        }
    }
    Unk_3e3580(self->field_f0, &l0);
}
