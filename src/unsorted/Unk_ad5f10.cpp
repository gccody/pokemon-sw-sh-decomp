// Scope: common
//
// Slots of two battle spot classes on Unk_23c9470: Unk_23c9660 (vtable
// 0x71023c9670) and Unk_23c9788 (vtable 0x71023c9798), declared as in
// src/unsorted/virtual/Unk_ad60b0.cpp and Unk_ad6ee0.cpp (which have their
// key functions, vf_type), and the member of Unk_23c9788 that refreshes its
// top menu's grid (its slot 8 inlines it). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_23c9470.h"

struct Unk_ace0c0;
void Unk_ace0c0_call(Unk_ace0c0* self);

struct Unk_ace0e0;
void Unk_ace0e0_call(Unk_ace0e0* self);

struct Unk_acf300;
void Unk_acf300_set(const Unk_acf300* self, bool value);

u32 Unk_eb6530(void*);

// The pane of that name of the view's layout (its member at +0x100).
void* Unk_e840a0(Unk_23f4760* self, const char* name);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self* pane);

class Unk_23c9660 : public Unk_23c9470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf15() override;
    void vf17() override;
    u32 vf18() override;
    void vf19() override;
};

class Unk_23c9788 : public Unk_23c9470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf15() override;
    void vf17() override;
    u32 vf18() override;
    void vf19() override;

    void Unk_ad62a0();
};

// 0x7100ad5f10
void Unk_23c9660::vf8() {
    Unk_23c9470::vf8();
    field_630->field_58 &= ~1;
}

// 0x7100ad5f40
void Unk_23c9660::vf17() {
    if ((field_630->field_58 & 1) == 0) {
        field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(this));
    }
}

// 0x7100ad6070
u32 Unk_23c9660::vf18() {
    return ~Unk_eb6530(this) & 1;
}

// 0x7100ad6090
void Unk_23c9660::vf19() {
    if (field_630->field_58 & 1)
        Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(this));
}

// 0x7100ad62a0
void Unk_23c9788::Unk_ad62a0() {
    Unk_acf300_set(reinterpret_cast<const Unk_acf300*>(this), false);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(Unk_e840a0(&field_100, "grid_TopMenu")));
}

// 0x7100ad6250
void Unk_23c9788::vf8() {
    Unk_23c9470::vf8();
    field_630->field_58 &= ~1;
    Unk_ad62a0();
}

// 0x7100ad62e0
void Unk_23c9788::vf17() {
    if ((field_630->field_58 & 1) == 0) {
        field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(this));
    }
}
