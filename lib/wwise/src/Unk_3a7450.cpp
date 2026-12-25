// Scope: common
// Wwise: what a list of an object's items does with one argument, but for those
// that the argument's own filter takes.
// Placeholder names.
#include <types.h>

struct Unk_3a7450_Filter {
    virtual bool vf0(void* a0);
};
struct Unk_3a7450_Arg {
    u8 _0[0x40];
    Unk_3a7450_Filter* field_40;
};
struct Unk_3a7450_Link {
    u8 _0[0x10];
    u8 field_10[0x38];
    Unk_3a7450_Link* field_48;
};
// The item that a link is in.
struct Unk_3a7450_Item {
    static Unk_3a7450_Item* From(Unk_3a7450_Link* link) {
        return reinterpret_cast<Unk_3a7450_Item*>(reinterpret_cast<u64>(link) - 0x18);
    }
    u8 _0[0x18];
    u8 field_18[0x10];
    u8 field_28[0x38];
};
struct Unk_3a7450_List {
    u8 _0[0x10];
    Unk_3a7450_Link* field_10;
};
struct Unk_3a7450_Self {
    u8 _0[0x70];
    Unk_3a7450_List* field_70;
};
void Unk_34f530(void*, void*);

// 0x71003a7450
void Unk_3a7450(void* a0, void* a1) {
    Unk_3a7450_Self* self = static_cast<Unk_3a7450_Self*>(a0);
    Unk_3a7450_Arg* arg = static_cast<Unk_3a7450_Arg*>(a1);
    if (self->field_70 == nullptr)
        return;
    for (Unk_3a7450_Link* it = self->field_70->field_10; it != nullptr; it = it->field_48) {
        Unk_3a7450_Item* item = Unk_3a7450_Item::From(it);
        if (arg->field_40 == nullptr || !arg->field_40->vf0(item->field_28))
            Unk_34f530(item->field_18, arg);
    }
}
