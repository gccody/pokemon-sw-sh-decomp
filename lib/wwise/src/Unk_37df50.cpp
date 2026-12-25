// Scope: common
// An array of lists by a key (0x18 bytes an entry): its growing, and the
// list of a key, filled when it is first asked for. Placeholder names.
#include "Unk_KeyArray.h"
#include <arm_neon.h>

u32 Unk_304740(int poolId, void* ptr);

// The pool's aligned allocations.
struct Unk_37df50_Pool {
    static void* Alloc(size_t size);
    static void Free(void* ptr) { Unk_304740(Unk_237e820, ptr); }
};

struct Unk_37df50_Key {
    u32 field_0;
};

struct Unk_37df50_Value {
    float32x4_t field_0;
};

struct Unk_37df50_Values : Unk_GrowArray<Unk_37df50_Value, Unk_37df50_Pool> {
    Unk_37df50_Values() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0;
    }
};

struct Unk_37df50_Entry {
    Unk_37df50_Entry() {}

    void Transfer(Unk_37df50_Entry& other) {
        key = other.key;
        item.Transfer(other.item);
    }

    Unk_37df50_Key key;
    Unk_37df50_Values item;
};
PKMN_SIZE_ASSERT(Unk_37df50_Entry, 0x18);

struct Unk_37df50_Entries
    : Unk_GrowArray<Unk_37df50_Entry, Unk_PoolDefault, 1, const Unk_37df50_Entry&,
                    Unk_TransferMove<Unk_37df50_Entry>> {
    Iterator FindEx(Unk_37df50_Key key) const {
        Iterator it = Begin();
        for (Iterator end = End(); it != end; ++it) {
            if (it.item->key.field_0 == key.field_0)
                break;
        }
        return it;
    }

    Unk_37df50_Values* Exists(Unk_37df50_Key key) const {
        Iterator it = FindEx(key);
        return it != End() ? &it.item->item : nullptr;
    }

    // The list of a key, added when it has none: null without memory.
    Unk_37df50_Values* Set(Unk_37df50_Key key) {
        Unk_37df50_Values* found = Exists(key);
        if (found != nullptr)
            return found;
        Unk_37df50_Entry* added = AddLast();
        if (added != nullptr) {
            added->key = key;
            return &added->item;
        }
        return nullptr;
    }

    void Unset(Unk_37df50_Key key) {
        Iterator it = FindEx(key);
        if (it != End()) {
            Unk_37df50_Entry* last = field_0 + field_8 - 1;
            for (Unk_37df50_Entry* p = it.item; p < last; p++)
                p[0].Transfer(p[1]);
            field_8--;
        }
    }
};

// 0x710037df50
template bool Unk_GrowArray<Unk_37df50_Entry, Unk_PoolDefault, 1, const Unk_37df50_Entry&,
                            Unk_TransferMove<Unk_37df50_Entry>>::GrowArray(u32);

u32 Unk_3a8700(Unk_37df50_Key key, Unk_37df50_Values* values, f32 a2);

struct Unk_37b750_T {
    u8 _0[0x4c];
    f32 field_4c;
    u8 _50[0x38];
    Unk_37df50_Entries field_88;
};
PKMN_OFFSET_ASSERT(Unk_37b750_T, field_88, 0x88);

// 0x710037b750
Unk_37df50_Values* Unk_37b750(Unk_37b750_T* self, Unk_37df50_Key key) {
    Unk_37df50_Values* values = self->field_88.Set(key);
    if (values != nullptr) {
        if (Unk_3a8700(key, values, self->field_4c) == 1)
            return values;
        self->field_88.Unset(key);
    }
    return nullptr;
}
