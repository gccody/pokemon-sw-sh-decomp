// Scope: common
// Slot 18 of the class at 0x71023ec030 (Unk_23ec020): its step. Placeholder names: rename once the
// class is known.
#include <algorithm>
#include <vector>

#include "unsorted/Unk_23dc940.h"

class Unk_23ec308;
struct Unk_d5e400;
struct Unk_d5e420;
template <class T>
bool Unk_61a530(Unk_239a498* object);
bool Unk_d5e400_check(const Unk_d5e400* self);
s32 Unk_d5e420_getField27c(const Unk_d5e420* self);
void Unk_cef430(void* self);
void Unk_d59b20(void* self);
Unk_23c1a68_Vec Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);

struct Unk_d599a0_Value {
    s32 field_0;
    f32 field_4;
};
struct Unk_d599a0_Pair {
    u64 field_0;
    u64 field_8;
};
class Unk_d599a0_Self : public Unk_23dc940 {
public:
    // The value (0 at least) with the index that the first component of its type gives, or 1.
    f32 Unk_Value() const {
        for (const auto& component : field_200.field_8) {
            Unk_239a498& object = *component.m_ptr;
            if (Unk_61a530<Unk_23ec308>(&object))
                return Unk_ValueOf(reinterpret_cast<void*>(reinterpret_cast<u64>(&object) - 0x50));
        }
        return 1.0f;
    }
    f32 Unk_ValueOf(void* component) const {
        if (Unk_d5e400_check(static_cast<const Unk_d5e400*>(component))) {
            s32 index = Unk_d5e420_getField27c(static_cast<const Unk_d5e420*>(component));
            if (index >= 0) {
                for (auto it = field_780.begin(); it != field_780.end(); ++it) {
                    if (index == it->field_0) {
                        if (it->field_4 < 0.0f)
                            return 0.0f;
                        return it->field_4;
                    }
                }
            }
        }
        return 1.0f;
    }

    u8 _390[0x380];
    Unk_d599a0_Pair field_710;
    u8 _720[0x20];
    Unk_d599a0_Pair field_740;
    u8 _750[4];
    f32 field_754;
    u8 _758[0x28];
    std::vector<Unk_d599a0_Value, Unk_23c1a68_Allocator<Unk_d599a0_Value>> field_780;
    u8 _7b0[0x38c];
    u32 field_b3c;
    f32 field_b40;
    f32 field_b44;
    Unk_23c1a68_Vec field_b50;
    Unk_23c1a68_Vec field_b60;
};
PKMN_OFFSET_ASSERT(Unk_d599a0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_d599a0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_d599a0_Self, field_754, 0x754);
PKMN_OFFSET_ASSERT(Unk_d599a0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_d599a0_Self, field_b3c, 0xb3c);
PKMN_OFFSET_ASSERT(Unk_d599a0_Self, field_b50, 0xb50);

// 0x7100d599a0
// NON_MATCHING: the original sets the 1.0 for no value again before it looks for the index.
void Unk_d599a0(void* a0) {
    Unk_d599a0_Self* self = static_cast<Unk_d599a0_Self*>(a0);
    Unk_cef430(self);
    switch (self->field_b3c) {
        case 0:
            self->field_710 = self->field_740;
            self->field_754 = self->Unk_Value();
            break;
        case 1:
            if (self->field_b40 < 1.0f) {
                self->field_b40 += self->field_b44;
                self->field_b40 = std::clamp(self->field_b40, 0.0f, 1.0f);
                self->Unk_SetRotation(
                    Unk_65d220(self->field_b50.field_0, self->field_b60.field_0, self->field_b40));
            }
            break;
    }
    if (!self->vf31())
        Unk_d59b20(self);
}
