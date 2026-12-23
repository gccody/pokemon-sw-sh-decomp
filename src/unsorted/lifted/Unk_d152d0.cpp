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
struct Unk_23f0a88 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_23f09d8 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f0a88::Unk_GetType());
        return &type;
    }
};

// 0x7100d152d0
Unk_239a418_Type* Unk_d152d0() {
    return Unk_23f09d8::Unk_GetType();
}
