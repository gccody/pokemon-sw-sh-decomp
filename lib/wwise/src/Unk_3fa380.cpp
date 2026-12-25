// Scope: common
#include <types.h>
#include <nn/os.h>

struct Unk_3fa380_Item {
    u8 _0[0x10];
    Unk_3fa380_Item* field_10;
};
struct Unk_3fa380_List {
    Unk_3fa380_Item* field_0;

    void AddFirst(Unk_3fa380_Item* item) {
        if (field_0 == nullptr) {
            field_0 = item;
            item->field_10 = nullptr;
        } else {
            item->field_10 = field_0;
            field_0 = item;
        }
    }
};
struct Unk_3fa380_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_3fa380_Item* vf9(u64 a1, u32 a2, u64 a3, u64 a4, void* a5);
    u8 _8[0x268];
    Unk_3fa380_List field_270;
    u8 _278[8];
    nn::os::MutexType field_280;
};
// 0x71003fa380
void* Unk_3fa380(void* a0, u64 a1, u32 a2, u64 a3, u64 a4, void* a5) {
    Unk_3fa380_Self* self = static_cast<Unk_3fa380_Self*>(a0);
    Unk_3fa380_Item* item = self->vf9(a1, a2, a3, a4, a5);
    if (item != nullptr) {
        nn::os::LockMutex(&self->field_280);
        self->field_270.AddFirst(item);
        nn::os::UnlockMutex(&self->field_280);
    }
    return item;
}
