// Scope: common
// Puts what a list holds at the front of another, newest first, dropping the oldest when it's
// full. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_d6a8a0.h"

struct Unk_10759b0;
struct Unk_10759c0;
struct Unk_1076160;
struct Unk_1076170;
u8 Unk_1076160_getField2(const Unk_1076160*);
u8 Unk_10759b0_getField1(const Unk_10759b0*);
u8 Unk_1076170_getField3(const Unk_1076170*);
float32x4_t Unk_10759a0(void*);
f32 Unk_10759c0_getField20(const Unk_10759c0*);

// 0x7100d69e00
extern template Unk_d6a8a0_Vector::iterator Unk_d6a8a0_Vector::insert(const_iterator,
                                                                      const Unk_d6a8a0&);

struct Unk_d69890_Self {
    u8 _0[0x6c0];
    Unk_d6a8a0_Vector field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_d69890_Self, field_6c0, 0x6c0);

// 0x7100d69890
void Unk_d69890(void* a0, void* a1, void* a2) {
    Unk_d69890_Self* self = static_cast<Unk_d69890_Self*>(a0);
    const std::vector<void*>& entries = *static_cast<const std::vector<void*>*>(a2);
    for (auto it = entries.rbegin(); it != entries.rend(); ++it) {
        if (self->field_6c0.size() == self->field_6c0.capacity())
            self->field_6c0.pop_back();
        Unk_d6a8a0 item;
        item.field_0 = Unk_1076160_getField2(static_cast<const Unk_1076160*>(a1));
        item.field_1 = Unk_10759b0_getField1(static_cast<const Unk_10759b0*>(*it));
        item.field_2 = Unk_1076170_getField3(static_cast<const Unk_1076170*>(a1));
        item.field_10 = Unk_10759a0(*it);
        item.field_20 = Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(*it));
        self->field_6c0.insert(self->field_6c0.begin(), item);
    }
}
