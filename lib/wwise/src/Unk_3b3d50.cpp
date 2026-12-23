// Scope: common
#include <types.h>
struct Unk_3b3d50_ItemA {
    Unk_3b3d50_ItemA* next;
    u64 _8[2];
};
struct Unk_3b3d50_ItemB {
    Unk_3b3d50_ItemB* next;
    u64 _8[3];
};
template <typename T>
struct Unk_3b3d50_List {
    T* first;
    T* last;
    T* free;
    T* items;
    u32 count;
    u32 length;

    u32 Init(u32 size);
};
void* Unk_3045e0(s32, u64);
extern u32 Unk_237e820;
template <typename T>
inline u32 Unk_3b3d50_List<T>::Init(u32 size) {
    items = static_cast<T*>(Unk_3045e0(Unk_237e820, sizeof(T) * size));
    if (items == nullptr) {
        return 0x34;
    }
    free = items;
    count = size;
    T* p = free;
    for (u32 i = 0; i < count; i++) {
        p->next = p + 1;
        p++;
    }
    (p - 1)->next = nullptr;
    return 1;
}
struct Unk_3b3d50_Self {
    u8 _0[0x10];
    Unk_3b3d50_List<Unk_3b3d50_ItemA> field_10;
    u8 _38[0x8];
    Unk_3b3d50_List<Unk_3b3d50_ItemB> field_40;
};

// 0x71003b3d50
u32 Unk_3b3d50(void* a0) {
    Unk_3b3d50_Self* self = static_cast<Unk_3b3d50_Self*>(a0);
    u32 r = self->field_10.Init(8);
    if (r != 1) {
        return r;
    }
    return self->field_40.Init(8);
}
