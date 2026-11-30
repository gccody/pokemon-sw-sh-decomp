// Scope: common
// Unk_23ea698: a controller on Unk_23dcb30 that drives the player's object
// (Unk_23ea168) it holds at +0x70. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d4d590.h"

struct Unk_5cfaf0_Name;

// Names the player's object is given values under (globals the static
// initialisers fill).
extern Unk_5cfaf0_Name Unk_27dc7b0;
extern Unk_5cfaf0_Name Unk_27d9bd0;

// The player's object (type 0x71027f0000, its getter out of line).
class Unk_23ea168 : public Unk_27effd0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(const Unk_5cfaf0_Name& name, f32 value);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(const Unk_5cfaf0_Name& name, bool value);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(bool value);
};

// The type between Unk_27effd0's and Unk_23dcb30's (its class isn't known yet).
struct Unk_27f0240 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// The class of the type 0x71027d9b90 (declared here with only what
// Unk_23ea698 needs). Its constructor sets the state again, after the
// base's: the original stores +0x60 twice.
class Unk_23dcb30 : public Unk_27effd0 {
public:
    Unk_23dcb30() { field_60 = 0; }

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }
};

// claims Unk_23ea698
class Unk_23ea698 : public Unk_23dcb30 {
public:
    Unk_23ea698();

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }

    // 0x7100d4d7b0. Defined in the class: the original's copy calls
    // Unk_23dcb30::Unk_GetType (0x7100cfedc0) where its thunks (0x7100d4d8c0,
    // 0x7100d4d9b0) inline it, as an inline function's do.
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf15() override;
};
static_assert(sizeof(Unk_23ea698) == 0x78, "Unk_23ea698");

// 0x7100d4d590
// NON_MATCHING: store order. The original stores +0x60 (8 bytes), +0x68 (2),
// +0x6a (1), then +0x70: here the base's zeroing is merged into one memset
// placed after the +0x70 store, so +0x70 comes first and +0x6a before +0x68.
Unk_23ea698::Unk_23ea698() {}

// 0x7100d4d5e0
void Unk_23ea698::vf12() {
    field_68 = true;
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player != nullptr)
        player->vf62(true);
}

// 0x7100d4d630
void Unk_23ea698::vf11() {
    field_68 = false;
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player != nullptr)
        player->vf62(false);
}

// 0x7100d4d680
void Unk_23ea698::vf10() {
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player != nullptr)
        player->vf62(true);
}

// 0x7100d4d6d0
void Unk_23ea698::vf15() {
    if (field_60 != 1)
        return;
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player == nullptr)
        return;
    player->vf53(Unk_27dc7b0, false);
    player->vf48(Unk_27d9bd0, 0.0f);
    player->vf62(false);
}
