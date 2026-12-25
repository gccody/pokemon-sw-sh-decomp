// Scope: common
#include <types.h>
#include <nn/os.h>
void Unk_3746a0(void* a0, u32 a1);
void Unk_375490(void* a0);
extern u16 Unk_2382e78;
struct Unk_36b350_T;
void Unk_36b920(Unk_36b350_T* a0);
struct Unk_378930_Item {
    u8 _0[8];
    Unk_378930_Item* field_8;
};
struct Unk_378930_Iterator {
    struct Unk_378930_Table* field_0;
    u32 field_8;
    Unk_378930_Item* field_10;
};
struct Unk_378930_Table {
    Unk_378930_Item** field_0;
    u32 field_8;

    struct Iterator {
        Unk_378930_Table* table;
        u32 bucket;
        Unk_378930_Item* item;
        Iterator& operator++() {
            item = item->field_8;
            while (item == nullptr && ++bucket < table->field_8)
                item = table->field_0[bucket];
            return *this;
        }
        bool operator!=(const Iterator& other) const { return item != other.item; }
    };
    Iterator Begin() {
        Iterator it;
        it.table = this;
        it.bucket = 0;
        if (field_8 > 0) {
            it.item = field_0[0];
            while (it.item == nullptr && ++it.bucket < field_8)
                it.item = field_0[it.bucket];
        } else {
            it.item = nullptr;
        }
        return it;
    }
    Iterator End() {
        Iterator it;
        it.item = nullptr;
        return it;
    }
};
struct Unk_24bbbb8_T {
    u8 _0[0x188];
    nn::os::MutexType field_188;
    Unk_378930_Table field_1a8;
};
extern Unk_24bbbb8_T* Unk_24bbbb8;
struct Unk_378930_Self {
    u8 _0[0x18];
    void* field_18;
};
// 0x7100378930
void Unk_378930(Unk_378930_Self* self) {
    Unk_3746a0(self->field_18, Unk_2382e78);
    nn::os::MutexType* mutex = &Unk_24bbbb8->field_188;
    nn::os::LockMutex(mutex);
    Unk_378930_Table& table = Unk_24bbbb8->field_1a8;
    for (Unk_378930_Table::Iterator it = table.Begin(); it != table.End(); ++it)
        Unk_36b920(reinterpret_cast<Unk_36b350_T*>(it.item));
    nn::os::UnlockMutex(mutex);
    Unk_375490(self->field_18);
}
