// Scope: common
//
// The start of two states of live communication ("LiveCommStateStart" and "LiveCommStateBattle"):
// they look up the views, and set up what the views show. Placeholder names: rename once the
// classes are known.
#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

struct Unk_e83430;
struct Unk_23f4760;
struct Unk_17919c0;
struct Unk_23a0e68;

// The app's data (its app's start: src/unsorted/Unk_f1fc50.cpp).
class Unk_23fbb10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void* field_60;
    bool field_68;
    u8 _69[0x78 - 0x69];
    // The words a player types.
    Unk_239a418_Ref<Unk_239a418> field_78;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_80, 0x80);

// The views: the parts all states show, what's at the top, the background, and the battle's.
class Unk_23fbd40 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
class Unk_23fc690 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
class Unk_23fbe78 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
class Unk_23fd330 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    // Whether the words can be cleared.
    void SetReset(bool on);

    u32 field_5cc;
    u8 _5d0[0x5f8 - 0x5d0];
    void* field_5f8;
    u8 _600[0x618 - 0x600];
    bool field_618;
};
PKMN_OFFSET_ASSERT(Unk_23fd330, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23fd330, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23fd330, field_618, 0x618);

class Unk_f37f30_State : public Unk_23f43c8 {
public:
    Unk_23fbd40* field_78;
    Unk_23fc690* field_80;
    Unk_23fbe78* field_88;
    Unk_23f6118* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f37f30_State, field_78, 0x78);

class Unk_f39c10_State : public Unk_23f43c8 {
public:
    bool field_78;
    u32 field_7c;
    u8 _80[0x8];
    Unk_23fbd40* field_88;
    Unk_23fd330* field_90;
    Unk_23fbe78* field_98;
    Unk_23fc690* field_a0;
    Unk_23f6218* field_a8;
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f39c10_State, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f39c10_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f39c10_State, field_b0, 0xb0);

struct Unk_24ba708_Data {
    u8 _0[0x108];
    Unk_f2a0d0_Stamps field_108;
};
extern Unk_24ba708_Data* Unk_24ba708;
extern const Unk_5cfad0_Literal Unk_23f6100;

class Unk_f39c10_Holder : public Unk_239a418 {
public:
    u32 field_60;
    u32 field_64;
    u32 field_68;
};
struct Unk_24ba4e0_Data {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;
    u8 _228[0x240 - 0x228];
    Unk_239a418_Ref<Unk_f39c10_Holder> field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_240, 0x240);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// What holds the player's items.
class Unk_24ba5a8_Bag : public Unk_239a418_Base, public Unk_239a458, public Unk_239a498 {
public:
    Unk_239a418_Ref<Unk_239a418> field_58;
};
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Bag> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e833a0(Unk_23f4760* view, const char* name);
void Unk_e83930(Unk_23f4760* view, const u64& name, f32 frame);
void* Unk_8efdd0(void* parts, void* name);
void Unk_17919c0_set(Unk_17919c0*);
void Unk_14e1a00(void* element, bool shown);
void Unk_f24f00(void* view, u32);
void Unk_f25c60(void* view);
void Unk_f269e0(void* view, u32);
void Unk_f26a70(void* view, u32);
void Unk_f28270(void* view, u32);
void Unk_f28330(void* view);
void Unk_f28970(Unk_f2a0d0_Stamps* stamps);
void Unk_f28d40(Unk_f2a0d0_Stamps* stamps);
void Unk_f29990(void* view, u32);
void Unk_f38f60(void* view, u32);
void Unk_f39100(void* view, Unk_239a418& words);
u32 Unk_1350ab0(void* boxes, void* allocator, bool all);
u32 Unk_7847f0_call(void* items, u64);

void Unk_67be60_call(Unk_23a0e68* text, const u16* characters);

inline void Unk_f37f30_Set(Unk_23f4660* view, u32 value) {
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(view), value);
}

// The app's data; it has to be there.
inline Unk_23fbb10* Unk_f37f30_Data(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_23fbb10>(Unk_HandleObject(state->field_68));
}

// Shows the parts of the stamps' mode.
inline void Unk_f37f30_ShowMode(Unk_23fbd40* view) {
    u64 name = 0xc09cd1f9459eed5a;
    const u32 mode = Unk_24ba708->field_108.field_119e8;
    Unk_23f4760* panes = &view->field_100;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(panes), &name);
    Unk_e83930(panes, name, static_cast<f32>(mode != 8));
}

// 0x7100f37f30
void Unk_f37f30(void* a0) {
    Unk_f37f30_State* self = static_cast<Unk_f37f30_State*>(a0);
    self->field_70 = Unk_d0c0_String("LiveCommStateStart");
    self->field_78 = Unk_StateView<Unk_23fbd40>(self, "LiveCommViewParts");
    self->field_80 = Unk_StateView<Unk_23fc690>(self, "LiveCommViewTop");
    self->field_88 = Unk_StateView<Unk_23fbe78>(self, "LiveCommViewBg");
    self->field_90 = Unk_StateViews(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_eb7730(self->field_90);
    Unk_f37f30_Set(self->field_88, 0);
    Unk_f24f00(self->field_78, 0);
    Unk_f28270(self->field_80, 0);
    Unk_f37f30_Data(self)->field_68 = true;
    Unk_f2a0d0_Stamps* stamps = &Unk_24ba708->field_108;
    Unk_f28970(stamps);
    Unk_f28d40(stamps);
    Unk_f37f30_ShowMode(self->field_78);
    Unk_f28330(self->field_80);
    Unk_f29990(self->field_80, 0);
}

inline void Unk_23fd330::SetReset(bool on) {
    field_618 = on;
    Unk_e833a0(&field_100, "anime_reset_off");
    u64 name = 0xaa9746b0d29093b6;
    Unk_17919c0_set(static_cast<Unk_17919c0*>(
        Unk_8efdd0(*reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 0x2b0), &name)));
    Unk_14e1a00(field_5f8, field_618);
}

// 0x7100f39c10
void Unk_f39c10(void* a0) {
    Unk_f39c10_State* self = static_cast<Unk_f39c10_State*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    self->field_70 = Unk_d0c0_String("LiveCommStateBattle");
    self->field_a8 = Unk_StateViews(self)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    self->field_88 = Unk_StateView<Unk_23fbd40>(self, "LiveCommViewParts");
    self->field_90 = Unk_StateView<Unk_23fd330>(self, "LiveCommViewBattle");
    self->field_98 = Unk_StateView<Unk_23fbe78>(self, "LiveCommViewBg");
    self->field_a0 = Unk_StateView<Unk_23fc690>(self, "LiveCommViewTop");
    Unk_f37f30_Set(self->field_90, 2);
    Unk_f269e0(self->field_98, 0);
    Unk_f26a70(self->field_98, 1);
    Unk_ViewE807f0(self->field_90, false);
    self->field_90->field_5cc = 0;
    Unk_f25c60(self->field_88);
    Unk_23fbb10* data = Unk_f37f30_Data(self);
    Unk_239a418_Ref<Unk_239a418> words = data->field_78;
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(words.m_ptr), reinterpret_cast<const u16*>(u""));
    data->field_80 = false;
    Unk_f39100(self->field_90, *words.m_ptr);
    self->field_90->SetReset(false);
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_24ba4e0->field_220;
    Unk_239a418_Ref<Unk_239a418> items =
        Unk_239a418_Ref<Unk_24ba5a8_Bag>(Unk_24ba5a8->field_90).m_ptr->field_58;
    self->field_b0 =
        Unk_1350ab0(boxes.m_ptr, self->field_8, false) + Unk_7847f0_call(items.m_ptr, 2) > 1;
    const u32 kind = Unk_239a418_Ref2<Unk_f39c10_Holder>(Unk_24ba4e0->field_240).m_ptr->field_68;
    if (kind != 3)
        Unk_f38f60(self->field_90, kind);
}
