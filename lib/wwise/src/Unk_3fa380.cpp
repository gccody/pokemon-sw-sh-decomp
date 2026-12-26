// Scope: common
#include <types.h>
#include <nn/os.h>

#include "block_pool.h"

extern int Unk_2385a38;  // the pool of the items

struct Unk_3fa380_Item {
    virtual void vf0();  // destructor
    virtual void vf1();
    virtual bool vf2();  // whether it is done
    virtual void vf3();

    u8 _8[8];
    Unk_3fa380_Item* field_10;  // next
    u8 _18[0x50];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_3fa380_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3fa380_Item, field_68, 0x68);

template <>
struct Unk_ListNext<Unk_3fa380_Item> {
    static Unk_3fa380_Item*& Get(Unk_3fa380_Item* item) { return item->field_10; }
};
typedef Unk_ListPolicy<Unk_3fa380_Item, Unk_ListNoCount, Unk_ListNoLast> Unk_3fa380_List;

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
    Unk_3fa380_List field_278;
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

// Deletes the items that are done; whether there are none left.
static inline bool Unk_3fa4a0_Update(Unk_3fa380_List& list) {
    auto it = list.BeginEx();
    while (it != list.End()) {
        Unk_3fa380_Item* item = it.item;
        if (item->field_68) {
            if (item->vf2()) {
                it = list.Erase(it);
                int pool = Unk_2385a38;
                item->vf0();
                Unk_3047c0(pool, item);
            } else {
                ++it;
            }
        } else {
            item->vf3();
            ++it;
        }
    }
    if (list.IsEmpty()) {
        list.RemoveAll();
        return true;
    }
    return false;
}

// 0x71003fa4a0
bool Unk_3fa4a0(Unk_3fa380_Self* self) {
    bool first = Unk_3fa4a0_Update(self->field_270);
    bool second = Unk_3fa4a0_Update(self->field_278);
    return first && second;
}
