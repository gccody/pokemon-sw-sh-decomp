// Scope: common
// The function of the object that uses a side's items (0x10 bytes each) on
// its Pokemon.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_811d90_Self;
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 kind);
bool Unk_7ef580(Unk_7ee6b0* poke);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* self);
void* Unk_7fc430(const Unk_7fc430_Party* party, u8 index);
void Unk_8122d0(const Unk_811d90_Self* self);
void Unk_812330(const Unk_811d90_Self* self);
void Unk_846cb0(void* self, void* any, void* other, void* party, void* items);
void Unk_846dc0(void* self, void* any, void* party, void* items);
void Unk_846eb0(void* self, void* party, void* items);
void Unk_846f60(void* self, void* poke, void* item);

struct Unk_846b80_Item {
    u32 field_0;
    u8 _4[0xc];
};
PKMN_SIZE_ASSERT(Unk_846b80_Item, 0x10);
struct Unk_846b80_Arg {
    void* field_0;
    Unk_846b80_Item* field_8;
};

// NON_MATCHING: the original masks the second flag with 1 when it reads
// it and ORs the two without a test.
// 0x7100846b80
void Unk_846b80(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_846b80_Arg& arg = *static_cast<const Unk_846b80_Arg*>(a2);
    bool any = false;
    bool more = false;
    bool other = false;
    Unk_8122d0(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)));
    void* party = arg.field_0;
    Unk_846b80_Item* items = arg.field_8;
    const u8 count = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(party));
    for (u32 i = 0; i < count; ++i) {
        void* poke = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(party), i);
        if (Unk_7ef580(static_cast<Unk_7ee6b0*>(poke)) && items[i].field_0 != 0) {
            Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x11);
            Unk_846f60(self, poke, &items[i]);
        }
    }
    Unk_846cb0(self, &any, &other, arg.field_0, arg.field_8);
    bool used = false;
    if (other) {
        Unk_846dc0(self, &more, arg.field_0, arg.field_8);
        used = more;
    }
    Unk_846eb0(self, arg.field_0, arg.field_8);
    Unk_812330(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)));
    static_cast<Unk_23acc98_Result*>(a1)->field_0 = used || any;
}
