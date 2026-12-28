// Scope: common
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_11c77a0_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_2420ad0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_2420fb0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2420ad0::Unk_GetType());
        return &type;
    }
};

struct Unk_11c77a0_Arg {
    void* field_0;
    Unk_11c77a0_Self field_8;
};
struct Unk_e4a650_Ref {
    Unk_11c77a0_Arg* m_ptr;
};
PKMN_SIZE_ASSERT(Unk_e4a650_Ref, 0x8);
// 0x71011c77a0
bool Unk_11c77a0(void*, const Unk_e4a650_Ref& ref) {
    Unk_11c77a0_Self* self = &ref.m_ptr->field_8;
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_2420fb0::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p1 = r0;
        for (;;) {
            if (p1 == p0) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            if (p2 == nullptr) {
                return false;
            }
            p1 = p2;
        }
        return true;
    }
    return false;
}
