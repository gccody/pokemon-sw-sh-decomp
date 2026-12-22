// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_e86260();
struct Unk_27e0630 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_27e0620 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e0630::Unk_GetType());
        return &type;
    }
};
struct Unk_2446398 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e0620::Unk_GetType());
        return &type;
    }
};

// 0x71015004c0
Unk_239a418_Type* Unk_15004c0() {
    return Unk_2446398::Unk_GetType();
}
