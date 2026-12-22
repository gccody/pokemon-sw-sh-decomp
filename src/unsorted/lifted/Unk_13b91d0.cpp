// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13b9200_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13b9200_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b9200_Arg1, field_10, 0x10);
struct Unk_13b9240_Self_84 {
    u64 _0[0x97];
    bool field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_13b9240_Self_84, field_4b8, 0x4b8);
struct Unk_13b9240_Self;
struct Unk_13b9240_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13b9240_Arg1, field_8, 0x8);
void Unk_cab130(void*);
extern void* Unk_27d6178;
void Unk_cabb80(void*, u32, u64, f32);

// 0x71013b91d0
u64 Unk_13b91d0(u64, u64 a1) {
    void* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_cab130(p0);
    return 0;
}

// 0x71013b9200
u64 Unk_13b9200(u64, void* a1) {
    Unk_13b9200_Arg1* p1_ = static_cast<Unk_13b9200_Arg1*>(a1);
    void* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_cabb80(p0, 1, static_cast<u64>(p1_->field_10), static_cast<f32>(p1_->field_8));
    return 0;
}

// 0x71013b9240
u64 Unk_13b9240(void* a0, void* a1) {
    Unk_13b9240_Self* self = static_cast<Unk_13b9240_Self*>(a0);
    Unk_13b9240_Arg1* p1_ = static_cast<Unk_13b9240_Arg1*>(a1);
    (*reinterpret_cast<Unk_13b9240_Self_84**>(reinterpret_cast<u8*>(self) + 0x84))->field_4b8 =
        p1_->field_8 != 0;
    return 0;
}
