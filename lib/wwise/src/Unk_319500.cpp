// Scope: common
#include <types.h>

extern s32 Unk_237e820;
void* Unk_3045e0(int a0, u64 a1);
struct Unk_319500_Item {
    Unk_319500_Item* field_0;
    u8 _8[0x40];
};
void Unk_30b090(void* a0, u64 a1, void* a2);
struct Unk_319500_List {
    Unk_319500_Item* field_0;  // the last
    Unk_319500_Item* field_8;  // the first

    void AddLast(Unk_319500_Item* item) {
        item->field_0 = nullptr;
        if (field_8 == nullptr) {
            field_8 = item;
        } else {
            field_0->field_0 = item;
        }
        field_0 = item;
    }
};
struct Unk_319500_Self {
    u8 _0[0x78];
    Unk_319500_List field_78;
};
struct Unk_310160_T;
// 0x7100319500
void* Unk_319500(void* a0, u64 a1, Unk_310160_T* a2) {
    Unk_319500_Self* self = static_cast<Unk_319500_Self*>(a0);
    Unk_319500_Item* item = static_cast<Unk_319500_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_319500_Item)));
    if (item != nullptr) {
        Unk_30b090(item, a1, a2);
        self->field_78.AddLast(item);
    }
    return item;
}
