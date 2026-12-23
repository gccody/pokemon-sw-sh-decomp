// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d85b8 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0db0 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d85b8::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0eb0 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};
struct Unk_23d1448 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0eb0::Unk_GetType());
        return &type;
    }
};
struct Unk_27d8740 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};
struct Unk_23d1348 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8740::Unk_GetType());
        return &type;
    }
};

// 0x7100b9f960
Unk_239a418_Type* Unk_b9f960() {
    return Unk_23d1448::Unk_GetType();
}

// 0x7100b9fa90
Unk_239a418_Type* Unk_b9fa90() {
    return Unk_23d1348::Unk_GetType();
}
