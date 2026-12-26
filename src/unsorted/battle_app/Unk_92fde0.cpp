// Scope: common
//
// The start of the battle app's "opponent_info" state (vtable 0x71023bf7f0): the view of the
// opponents, over a black one. The first view's name isn't in the executable, only its hash.
// Placeholder names: rename once the classes are known.
#include "contents/common/views.h"

struct Unk_929530_Self;
struct Unk_929530_Battle;
void Unk_929530(Unk_929530_Self* view, Unk_929530_Battle** battle);
void Unk_91ced0_call(void* view);

// What the app's handle holds (its type 0x7100967370).
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x370 - 0x60];
    Unk_929530_Battle* field_370;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);

// The type 0x71027d2f70.
class Unk_27d2f70 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
// The view of the opponents (type 0x71027d4410).
class Unk_23bf300 : public Unk_27d2f70 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d2f70::Unk_GetType());
        return &type;
    }
};
extern template bool Unk_61a530<Unk_23bf300>(Unk_239a498* object);
class Unk_23be4d0;
extern template Unk_23be4d0* Unk_a7bb80_Views::Unk_a7bb80<Unk_23be4d0>(const Unk_5cfaf0_Name& name);

struct Unk_23bf300_Fields {
    u8 _0[0x5d4];
    bool field_5d4;
};

class Unk_23bf7e0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;
    virtual void vf11();
    virtual void vf12();
    virtual u8 vf13();
    virtual void vf14();
    virtual void vf15();

    u8 _78[0x8];
    Unk_23bf300* field_80;
    Unk_23be4d0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23bf7e0, field_80, 0x80);

// 0x710092fde0
void Unk_23bf7e0::vf12() {
    field_70 = Unk_d0c0_String("opponent_info");
    Unk_a7bb80_Views* views = Unk_StateViews(this);
    field_80 = views->Unk_a7bb80<Unk_23bf300>("OpponentInfoView");
    Unk_23be4d0* black = views->Unk_a7bb80<Unk_23be4d0>("BlackView");
    field_88 = black;
    UNK_CHECK(field_88 != nullptr);
    UNK_CHECK(field_80 != nullptr);
    Unk_929530_Battle* battle = nullptr;
    battle = Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(field_68))->field_370;
    reinterpret_cast<Unk_23bf300_Fields*>(field_80)->field_5d4 = false;
    Unk_929530(reinterpret_cast<Unk_929530_Self*>(field_80), &battle);
    Unk_ViewE807f0(field_80, false);
    Unk_91ced0_call(field_88);
}
