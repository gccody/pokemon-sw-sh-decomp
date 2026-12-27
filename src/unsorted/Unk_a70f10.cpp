// Scope: common
//
// Two states of an app that show an option bar with one choice, or with two: they find their
// views and set the bar up. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "gflib3/Unk_239a418.h"

extern const Unk_5cfad0_Literal Unk_23f6100;  // "OptionBar"

struct Unk_e7eb10_Object : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_eb6230(Unk_e807f0*, u32);

class Unk_23c6030 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
class Unk_23c5d68 : public Unk_23f4318 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_239a418> Unk_a6f930(void* app, void* messages, void* name);

inline Unk_239a418_Ref<Unk_239a418> Unk_GetText(Unk_23c5d68* app,
                                                Unk_239a418_Ref<Unk_239a418> messages,
                                                const u64& name) {
    return Unk_a6f930(app, &messages, const_cast<u64*>(&name));
}
inline Unk_23c5d68* Unk_StateApp(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_23c5d68>(Unk_HandleObject(state->field_68));
}

inline u64 Unk_StateMessages(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(state->field_60))->field_b8;
}

inline void Unk_SetChoice(Unk_23f6118* bar,
                          u32 index,
                          u32 kind,
                          Unk_239a418_Ref<Unk_239a418> text) {
    bar->Unk_eb7570(index, kind, text);
}

class Unk_23c5f60 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_23c6030* field_78;
    Unk_23f6118* field_80;
    Unk_23f6218* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23c5f60, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c5f60, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_23c5f60, 0x98);

// 0x7100a70f10
void Unk_23c5f60::vf7() {
    field_70 = Unk_d0c0_String("empty");
    field_78 = Unk_StateView<Unk_23c6030>(this, "View_Top");
    UNK_CHECK(field_78 != nullptr);
    Unk_e806b0(field_78, true, true);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_78), 0);
    field_88 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("MessageView");
    UNK_CHECK(field_88 != nullptr);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_239a418_Ref<Unk_e7eb10_Object> messages = Unk_e7eb10(Unk_StateMessages(this), 0);
    Unk_239a418_Ref<Unk_239a418> text =
        Unk_GetText(Unk_StateApp(this), messages.m_ptr->field_60, 0xc08eac0776ab9edc);
    Unk_SetChoice(field_80, 0, 1, text);
    Unk_eb7730(field_80);
}

class Unk_23c6148 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_23c6030* field_78;
    Unk_23f6118* field_80;
    Unk_23f6218* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23c6148, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c6148, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_23c6148, 0x98);

// 0x7100a73460
void Unk_23c6148::vf7() {
    field_70 = Unk_d0c0_String("main");
    field_78 = Unk_StateView<Unk_23c6030>(this, "View_Top");
    UNK_CHECK(field_78 != nullptr);
    Unk_e806b0(field_78, true, true);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_78), 0);
    field_88 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("MessageView");
    UNK_CHECK(field_88 != nullptr);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_239a418_Ref<Unk_e7eb10_Object> messages = Unk_e7eb10(Unk_StateMessages(this), 0);
    {
        Unk_239a418_Ref<Unk_239a418> text =
            Unk_GetText(Unk_StateApp(this), messages.m_ptr->field_60, 0xc08eac0776ab9edc);
        Unk_SetChoice(field_80, 0, 1, text);
    }
    {
        Unk_239a418_Ref<Unk_239a418> text =
            Unk_GetText(Unk_StateApp(this), messages.m_ptr->field_60, 0xc08ead0776aba08f);
        Unk_SetChoice(field_80, 1, 0, text);
    }
    Unk_eb7730(field_80);
}
