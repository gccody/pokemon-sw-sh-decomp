// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_6b77a0_Self_110 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b77a0_Self_110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b77a0_Self_110, field_8, 0x8);
struct Unk_6b77a0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b77a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b77a0_Arg1, field_8, 0x8);
struct Unk_6b77a0_Self {
    u64 _0[0x22];
    Unk_6b77a0_Self_110* field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_6b77a0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6b77a0_Self, field_118, 0x118);

// 0x71006b77a0
bool Unk_6b77a0(void* a0, void* a1) {
    Unk_6b77a0_Self* self = static_cast<Unk_6b77a0_Self*>(a0);
    Unk_6b77a0_Arg1* p1_ = static_cast<Unk_6b77a0_Arg1*>(a1);
    Unk_6b77a0_Self_110* p0 = self->field_110;
    Unk_6b77a0_Self_110* p1 = &p0[self->field_118];
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    Unk_6b77a0_Self_110* p2 =
        [&] {
            Unk_Iterator<Unk_6b77a0_Self_110> it = {p0};
            while (it.item != p1) {
                if (it.item->field_0 == v0 && it.item->field_8 == v1) {
                    break;
                }
                ++it;
            }
            return it;
        }()
            .item;
    return p1 != p2;
}
