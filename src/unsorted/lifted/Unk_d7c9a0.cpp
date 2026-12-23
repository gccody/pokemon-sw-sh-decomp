// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
template <u32 N>
struct Unk_Block2 {
    u16 words[N / 2];
};
struct Unk_d7c9a0_Local88 {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
    struct {
        u8 field_28[0x4a];
    };
    u8 _72[0x6];
};
PKMN_OFFSET_ASSERT(Unk_d7c9a0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7c9a0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d7c9a0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7c9a0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d7c9a0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d7c9a0_Local88, field_28, 0x28);
struct Unk_d7c9a0_Return {
    Unk_d7c9a0_Return() {}
    Unk_d7c9a0_Return(const Unk_d7c9a0_Return&);
};
struct Unk_27e9d10 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_2418be8 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};
Unk_d7c9a0_Return Unk_d7c3d0(void*, void*);

// 0x7100d7c9a0
Unk_d7c9a0_Return Unk_d7c9a0(void* a0, void* a1) {
    Unk_d7c9a0_Local88 l0;
    l0.field_0 = 1;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    l0.field_20 = 0;
    *reinterpret_cast<Unk_Block2<0x4a>*>(l0.field_28) = *static_cast<Unk_Block2<0x4a>*>(a1);
    return Unk_d7c3d0(a0, &l0);
}

// 0x7100d7ded0
Unk_239a418_Type* Unk_d7ded0() {
    return Unk_2418be8::Unk_GetType();
}
