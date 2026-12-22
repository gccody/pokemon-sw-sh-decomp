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
struct Unk_23d08c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d85b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0db0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d85b8::Unk_GetType());
        return &type;
    }
};
struct Unk_23d11e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};

// 0x7100b94160
bool Unk_b94160(void* a0) {
    Unk_239a418_Type* p0 = Unk_23d08c0::Unk_GetType();
    Unk_239a418_Type* p1 = static_cast<Unk_239a418_Type*>(a0);
    for (;;) {
        if (p1 == nullptr) {
            return false;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return true;
}

// 0x7100b947d0
bool Unk_b947d0(void* a0) {
    Unk_239a418_Type* p0 = Unk_23d11e8::Unk_GetType();
    Unk_239a418_Type* p1 = static_cast<Unk_239a418_Type*>(a0);
    for (;;) {
        if (p1 == nullptr) {
            return false;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return true;
}
