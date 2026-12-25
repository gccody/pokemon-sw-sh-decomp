// Scope: common
#include <types.h>
#include <nn/os.h>
struct Unk_390cc0_Item {
    u32 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_390cc0_Iterator {
    Unk_390cc0_Item* item;
    Unk_390cc0_Iterator& operator++() { ++item; return *this; }
    bool operator!=(const Unk_390cc0_Iterator& other) const { return item != other.item; }
};
struct Unk_390cc0_Array {
    Unk_390cc0_Item* field_0;
    u32 field_8;
    Unk_390cc0_Iterator Begin() const { Unk_390cc0_Iterator it; it.item = field_0; return it; }
    Unk_390cc0_Iterator End() const { Unk_390cc0_Iterator it; it.item = field_0 + field_8; return it; }
    Unk_390cc0_Iterator Find(u32 key) const {
        Unk_390cc0_Iterator it = Begin();
        for (Unk_390cc0_Iterator end = End(); it != end; ++it) {
            if (it.item->field_0 == key)
                break;
        }
        return it;
    }
    void Erase(Unk_390cc0_Iterator& it) {
        for (Unk_390cc0_Item *p = it.item, *last = field_0 + field_8 - 1; p < last; ++p)
            p[0] = p[1];
        --field_8;
    }
};
struct Unk_390cc0_Self {
    u8 _0[0x10];
    Unk_390cc0_Array field_10;
    nn::os::MutexType field_20;
};
// 0x7100390cc0
void Unk_390cc0(Unk_390cc0_Self* self, u32 a1) {
    nn::os::LockMutex(&self->field_20);
    Unk_390cc0_Iterator it = self->field_10.Find(a1);
    if (it != self->field_10.End())
        self->field_10.Erase(it);
    nn::os::UnlockMutex(&self->field_20);
}
