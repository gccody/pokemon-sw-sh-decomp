// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x7100dadb70) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_dc5e30(void* self);

// A class on Unk_239a418 whose type getter (0x7100dadb70) is out of line.
// 0x7100dadb70: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_27de920 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_23efc48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27de920::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
    virtual void vf14();
};

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_dc8d90(void* self);

class Unk_23efe08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27de920::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
    virtual void vf14();
    u8 _60[0xf30];
    Unk_239a418_Ref<Unk_239a418> field_f90;
};

PKMN_OFFSET_ASSERT(Unk_23efe08, field_f90, 0xf90);

// 0x7100dc5900
u32 Unk_23efc48::vf7() {
    return 1;
}

// 0x7100dc5910
u32 Unk_23efc48::vf8() {
    return 1;
}

// 0x7100dc5920
void Unk_23efc48::vf9() {}

// 0x7100dc5930
void Unk_23efc48::vf10() {}

// 0x7100dc7690
void Unk_23efc48::vf11() {
    Unk_dc5e30(this);
}

// 0x7100dc76a0
void Unk_23efc48::vf12() {}

// 0x7100dc76b0
u32 Unk_23efc48::vf13() {
    return 0;
}

// 0x7100dc7a10
const Unk_239a418_Type* Unk_23efc48::vf_type() {
    return Unk_GetType();
}

// 0x7100dc8d50
u32 Unk_23efe08::vf7() {
    return 1;
}

// 0x7100dc8d60
u32 Unk_23efe08::vf8() {
    return 1;
}

// 0x7100dc8d70
void Unk_23efe08::vf9() {}

// 0x7100dc8d80
void Unk_23efe08::vf10() {}

// 0x7100dca3b0
void Unk_23efe08::vf11() {
    Unk_dc8d90(this);
}

// 0x7100dca3c0
void Unk_23efe08::vf12() {}

// 0x7100dca3d0
u32 Unk_23efe08::vf13() {
    return 0;
}

// 0x7100dca3e0
void Unk_23efe08::vf14() {}

// 0x7100dca510
const Unk_239a418_Type* Unk_23efe08::vf_type() {
    return Unk_GetType();
}
