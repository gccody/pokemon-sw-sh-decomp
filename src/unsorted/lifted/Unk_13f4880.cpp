// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_13f4880_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f4880_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f4880_Arg1, field_10, 0x10);
struct Unk_13f48c0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f48c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f48c0_Arg1, field_10, 0x10);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dd2b0 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_27f0388 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd2b0::Unk_GetType());
        return &type;
    }
};
u32 Unk_dcd4f0(void*, void*);
u32 Unk_dcd5d0(void*, void*);

// 0x71013f4880
u64 Unk_13f4880(void*, void* a1) {
    Unk_13f4880_Arg1* p1_ = static_cast<Unk_13f4880_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    u64 l1;
    l1 = p1_->field_10;
    return Unk_dcd4f0(&l0, &l1);
}

// 0x71013f48c0
u64 Unk_13f48c0(void*, void* a1) {
    Unk_13f48c0_Arg1* p1_ = static_cast<Unk_13f48c0_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    u64 l1;
    l1 = p1_->field_10;
    return Unk_dcd5d0(&l0, &l1);
}

// 0x71013f67a0
Unk_239a418_Type* Unk_13f67a0() {
    return Unk_27f0388::Unk_GetType();
}
