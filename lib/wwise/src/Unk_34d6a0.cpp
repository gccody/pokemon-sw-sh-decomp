// Scope: common
#include <types.h>
#include <nn/os.h>
namespace nn {
namespace os {
void WaitEvent(EventType*);
}
}
extern nn::os::ThreadType* Unk_24df0a0;
struct Unk_34d6a0_Value {
    u32 field_0;
    u32 field_4;
};
struct Unk_34d6a0_Item {
    u64 field_0;
    Unk_34d6a0_Value field_8;
};
struct Unk_34d6a0_Iterator {
    Unk_34d6a0_Item* item;
    Unk_34d6a0_Iterator& operator++() { ++item; return *this; }
    bool operator!=(const Unk_34d6a0_Iterator& other) const { return item != other.item; }
};
struct Unk_34d6a0_Array {
    Unk_34d6a0_Item* field_0;
    u32 field_8;

    Unk_34d6a0_Iterator Begin() const { Unk_34d6a0_Iterator it; it.item = field_0; return it; }
    Unk_34d6a0_Iterator End() const { Unk_34d6a0_Iterator it; it.item = field_0 + field_8; return it; }
    Unk_34d6a0_Iterator FindEx(u64 key) const {
        Unk_34d6a0_Iterator it = Begin();
        for (Unk_34d6a0_Iterator end = End(); it != end; ++it) {
            if (it.item->field_0 == key)
                break;
        }
        return it;
    }
    Unk_34d6a0_Value* Unk_Find(u64 key) const {
        Unk_34d6a0_Iterator it = FindEx(key);
        return it != End() ? &it.item->field_8 : nullptr;
    }
};
struct Unk_34d6a0_Self {
    Unk_34d6a0_Array field_0;
    nn::os::MutexType field_10;
    u8 field_30[0x20];
};
// 0x710034d6a0
void Unk_34d6a0(Unk_34d6a0_Self* self, u64 a1) {
    nn::os::LockMutex(&self->field_10);
    Unk_34d6a0_Value* value = self->field_0.Unk_Find(a1);
    if (value != nullptr)
        value->field_4 = value->field_0;
    nn::os::UnlockMutex(&self->field_10);
    if (Unk_24df0a0 != nn::os::GetCurrentThread())
        nn::os::WaitEvent(reinterpret_cast<nn::os::EventType*>(self->field_30));
}
