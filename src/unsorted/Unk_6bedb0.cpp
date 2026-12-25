// Scope: common
//
// Hands each entry of a list to the two objects the manager has for the entry's type.
#include <types.h>

struct Unk_6bf3c0_Transport;
Unk_6bf3c0_Transport* Unk_6ac330(u64, u8);
Unk_6bf3c0_Transport* Unk_6ac390(u64, u8);
bool Unk_6bf3c0(void*, Unk_6bf3c0_Transport*, u8);
extern u64 Unk_24ba160;
struct Unk_6bedb0_Item {
    u64 field_0;
    u8 field_8;

    u8 Unk_GetType() const { return field_8; }
};
struct Unk_6bedb0_List {
    Unk_6bedb0_Item* field_0;
    size_t field_8;
    Unk_6bedb0_Item* begin() { return field_0; }
    Unk_6bedb0_Item* end() { return field_0 + field_8; }
};
struct Unk_6bedb0_T {
    u8 _0[0xd0];
    Unk_6bedb0_List field_d0;
};
PKMN_OFFSET_ASSERT(Unk_6bedb0_T, field_d0, 0xd0);

// 0x71006bedb0: true when every step went well.
bool Unk_6bedb0(void* a0) {
    Unk_6bedb0_T* self = static_cast<Unk_6bedb0_T*>(a0);
    u64 manager = Unk_24ba160;
    if (manager == 0)
        return false;
    bool result = true;
    for (Unk_6bedb0_Item& item : self->field_d0) {
        u8 type = item.Unk_GetType();
        Unk_6bf3c0_Transport* p = Unk_6ac330(manager, type);
        if (p != nullptr)
            result &= Unk_6bf3c0(self, p, type);
        p = Unk_6ac390(manager, type);
        if (p != nullptr)
            result &= Unk_6bf3c0(self, p, type);
    }
    return result;
}
