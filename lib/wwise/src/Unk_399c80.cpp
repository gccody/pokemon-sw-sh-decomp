// Scope: common
// The end of a change of a parameter's value over time (Unk_2382c48, its
// virtual function 0): each new value, and what goes with the last one.
// Written from the executable. Placeholder names.
#include "Unk_39d1b0.h"

struct Unk_36fa70_Key0;
struct Unk_39c920_Self;
struct Unk_39a100_Root {
    void* Find(const Unk_36fa70_Key0&, u32**, bool*);
};
u32 Unk_3a55d0(u32 id, void* key);
void Unk_39c920(Unk_39c920_Self* param, f32 from, f32 to, Unk_36fa70_Key0& key, bool hasMore);

// A change of a parameter and the one before it.
static inline Unk_39d1b0_Changes::IteratorEx Unk_399c80_FindEx(const Unk_39d1b0_Changes& changes, const Unk_2382c48* change) {
    Unk_39d1b0_Changes::IteratorEx it = changes.BeginEx();
    for (; it.item != nullptr; ++it) {
        if (it.item == change)
            break;
    }
    return it;
}

// 0x7100399c80
void Unk_399c80(Unk_2382c48* self, f32 value, u64, bool last) {
    bool unset = self->field_50 && last;
    bool hasMore = false;
    f32* found = nullptr;
    f32 from;
    f32* exact = static_cast<f32*>(reinterpret_cast<Unk_39a100_Root&>(self->field_18->field_20).Find(
        reinterpret_cast<const Unk_36fa70_Key0&>(self->field_20), reinterpret_cast<u32**>(&found), &hasMore));
    Unk_3a1490_Item* param = self->field_18;
    bool more = hasMore;
    bool changed = false;
    if (exact != nullptr) {
        from = *exact;
        if (unset)
            Unk_39a100(&param->field_20, self->field_20);
        else
            *exact = value;
        changed = true;
    } else {
        from = found != nullptr ? *found : param->field_10;
        if (!unset && Unk_3a55d0(param->key, &self->field_20) == 1) {
            f32* set = reinterpret_cast<f32*>(Unk_39c830(&param->field_20, self->field_20));
            if (set != nullptr) {
                *set = value;
                changed = true;
            }
        }
    }
    if (changed)
        Unk_39c920(reinterpret_cast<Unk_39c920_Self*>(param), from, value, reinterpret_cast<Unk_36fa70_Key0&>(self->field_20), more);
    if (last) {
        Unk_39d1b0_Changes& changes = self->field_18->field_40;
        Unk_39d1b0_Changes::IteratorEx it = Unk_399c80_FindEx(changes, self);
        if (it.item != nullptr) {
            if (changes.field_0 == it.item)
                changes.field_0 = it.item->next;
            else
                it.prev->next = it.item->next;
        }
        self->field_10 = nullptr;
        u32 pool = Unk_237e820;
        if (self != nullptr) {
            self->~Unk_2382c48();
            Unk_3047c0(pool, self);
        }
    }
}
