// Scope: common
// The type getter of Unk_2419fb8, kept out of line: a TU of its own, since next to
// vf_type (src/contents/pokecamp/source/Unk_113d1e0.cpp) it is inlined there.
// Placeholder names: rename once the classes are known.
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
struct Unk_2419fb8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27ea0f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x710113d1e0
Unk_239a418_Type* Unk_2419fb8::Unk_GetType() {
    return Unk_27ea0f8::Unk_GetType();
}
