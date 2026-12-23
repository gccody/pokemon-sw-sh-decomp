// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_e86260();
struct Unk_e86cc0_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_2444850 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_27e0640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444850::Unk_GetType());
        return &type;
    }
};

// 0x7100e86cc0
bool Unk_e86cc0(void* a0) {
    Unk_e86cc0_Self* self = static_cast<Unk_e86cc0_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_27e0640::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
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
