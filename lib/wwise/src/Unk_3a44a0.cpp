// Scope: common
#include <types.h>
#include "wwise/src/block_pool.h"
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_3a44a0_Self {
    u64 _0[0x1];
    Unk_3a44a0_Self* field_8;
    u8 _10[0x30];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_3a44a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a44a0_Self, field_40, 0x40);
struct Unk_2382df8 {
    virtual ~Unk_2382df8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2382df8() {}
};
void Unk_386bc0(void*, void*, void*, bool);
extern Unk_3a44a0_Self* Unk_24bd028 __attribute__((visibility("hidden")));

template <>
struct Unk_ListNext<Unk_3a44a0_Self> {
    static Unk_3a44a0_Self*& Get(Unk_3a44a0_Self* item) { return item->field_8; }
};
using Unk_3a44a0_List = Unk_ListPolicy<Unk_3a44a0_Self, Unk_ListNoCount, Unk_ListNoLast>;

// 0x71003a44a0
void Unk_3a44a0(void* a0) {
    Unk_3a44a0_Self* self = static_cast<Unk_3a44a0_Self*>(a0);
    new (self) Unk_2382df8;
    u64 l0;
    l0 = static_cast<u64>(-1);
    void* p0 = self->field_40;
    if (p0 != nullptr) {
        Unk_386bc0(p0, self, &l0, true);
        self->field_40 = nullptr;
    }
    Unk_3a44a0_List* list = reinterpret_cast<Unk_3a44a0_List*>(&Unk_24bd028);
    Unk_3a44a0_List::IteratorEx it = list->FindEx(self);
    if (it == list->End()) {
        return;
    }
    list->Erase(it);
}
