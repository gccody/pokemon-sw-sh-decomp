// Scope: common
//
// Three states of an app of game/unk_133d350: "reset" (vtable 0x7102438900) and
// "confirm" (vtable 0x71024389e8) ask before going on, "lan" (vtable
// at 0x7102438c70) starts the local network and says how that went.
#include "contents/common/framework.h"
#include "contents/common/views.h"

// The app's view (vtable 0x71024386c0: "View_Top").
class Unk_24386c0 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // Its members start in Unk_23f4660's tail padding (0x5cb).
    u8 _5cb[0x970 - 0x5cb];
    bool field_970;
};
PKMN_OFFSET_ASSERT(Unk_24386c0, field_970, 0x970);
void Unk_1412130(void* view, u32 arg1);

// The app (vtable 0x71024384c0).
class Unk_24384b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x91 - 0x60];
    bool field_91;
};
PKMN_OFFSET_ASSERT(Unk_24384b0, field_91, 0x91);
// Fills in the app's question: its text and its two answers, by name.
void Unk_140db30(void* app,
                 void* message,
                 void* choice,
                 void* text,
                 void* yes,
                 void* no,
                 bool arg6);
inline void Unk_Ask(Unk_24384b0* app,
                    Unk_eb8930_Params& message,
                    Unk_eb8ec0_Params& choice,
                    u64&& text,
                    u64&& yes,
                    u64&& no) {
    Unk_140db30(app, &message, &choice, &text, &yes, &no, false);
}

class Unk_24388f0 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_24386c0* field_78;
    Unk_23f6218* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24388f0, field_80, 0x80);

class Unk_24389d8 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_24386c0* field_78;
    Unk_23f6218* field_80;
    u64 field_88;
    bool field_90;
    bool field_91;
};
PKMN_OFFSET_ASSERT(Unk_24389d8, field_91, 0x91);

// 0x7101413560
void Unk_24388f0::vf7() {
    field_70 = Unk_d0c0_String("reset");
    field_78 = Unk_StateView<Unk_24386c0>(this, "View_Top");
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_78 != nullptr && field_80 != nullptr);
    Unk_eb8ec0_Params choice;
    Unk_eb8930_Params message;
    Unk_24384b0* app = Unk_DynamicCast<Unk_24384b0>(Unk_HandleObject(field_68));
    Unk_Ask(app, message, choice, 0x514a70efebd896a1, 0xb77173f893a1b4c5, 0xb77170f893a1afac);
    field_80->vf17(message, choice);
    Unk_ViewE807f0(field_80, false);
    field_78->field_970 = false;
}

// 0x71014142f0
void Unk_24389d8::vf7() {
    field_70 = Unk_d0c0_String("confirm");
    field_78 = Unk_StateView<Unk_24386c0>(this, "View_Top");
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_78 != nullptr && field_80 != nullptr);
    Unk_eb8ec0_Params choice;
    Unk_eb8930_Params message;
    bool first = field_91;
    Unk_24384b0* app = Unk_DynamicCast<Unk_24384b0>(Unk_HandleObject(field_68));
    if (first)
        Unk_Ask(app, message, choice, 0x6d36b28f5056e060, 0x6d36b58f5056e579, 0x6d36b48f5056e3c6);
    else
        Unk_Ask(app, message, choice, 0x95feb305f48f3aa6, 0xb77173f893a1b4c5, 0xb77170f893a1afac);
    field_80->vf17(message, choice);
    Unk_ViewE807f0(field_80, false);
    field_78->field_970 = false;
    Unk_1412130(field_78, 0);
}

// Fill in a message by its name: a system message's, an attention view's.
void Unk_140dac0(void* app, void* message, void* text, bool arg3);
void Unk_140da60(void* app, void* message, void* text);

inline Unk_24384b0* Unk_App(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_24384b0>(Unk_HandleObject(state->field_68));
}
inline void Unk_SetShown(Unk_24384b0* app) {
    if (!app->field_91)
        app->field_91 = true;
}

// What the message view waits with: its +0x60 interface shows it, or not.
class Unk_1416bb0_Icon {
public:
    virtual void vf0();
    virtual void vf1(bool shown);
};

// A callable that holds a state and its handle.
struct Unk_1416bb0_Captures {
    Unk_1416bb0_Captures(void* state, const Unk_239a418_Ref<Unk_239a418_Handle>& handle)
        : field_0(state), field_8(handle.m_ptr) {}

    void* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
struct Unk_1416bb0_Callable {
    template <class A, class B, class C, class D>
    Unk_1416bb0_Callable(const Unk_1416bb0_Captures& captures, A call, B dispose, C copy, D move)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        ::new (field_20) Unk_1416bb0_Captures(captures.field_0, captures.field_8);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_1416bb0_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            dispose(field_20);
        }
    }

    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
bool Unk_10ade50(bool arg0, void* done, void* failed);

#define UNK_LOCAL __attribute__((visibility("hidden")))
struct Unk_1417490;
struct Unk_14174d0;
struct Unk_14174d0_arg1;
struct Unk_1417500;
struct Unk_1417500_arg1;
struct Unk_1417560;
struct Unk_14175a0;
struct Unk_14175a0_arg1;
struct Unk_14175d0;
struct Unk_14175d0_arg1;
UNK_LOCAL void Unk_1417470(void* captures);
UNK_LOCAL void Unk_1417490_call(Unk_1417490* captures);
UNK_LOCAL void Unk_14174d0_call(const Unk_14174d0* from, Unk_14174d0_arg1* to);
UNK_LOCAL void Unk_1417500_call(const Unk_1417500* from, Unk_1417500_arg1* to);
UNK_LOCAL void Unk_1417530(void* captures);
UNK_LOCAL void Unk_1417560_call(Unk_1417560* captures);
UNK_LOCAL void Unk_14175a0_call(const Unk_14175a0* from, Unk_14175a0_arg1* to);
UNK_LOCAL void Unk_14175d0_call(const Unk_14175d0* from, Unk_14175d0_arg1* to);
template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// The network's object, by its handle (0x7100f9cab0).
class Unk_2417b28 : public Unk_239a418 {
public:
    u64 field_60;
};
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
struct Unk_24ba668_Object {
    u8 _0[0xb8];
    Unk_239a418* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Object, field_b8, 0xb8);
extern Unk_24ba668_Object* Unk_24ba668;
inline Unk_239a418_Ref<Unk_2417b28> Unk_LockNetwork(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_2417b28>();
    return Unk_Lock<Unk_2417b28>(handle.m_ptr);
}

// The buttons.
struct Unk_ea3d10;
extern void* Unk_24ba608;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
bool Unk_ea4760(const void* input, u64 buttons);
void Unk_eb8a30(void* view, u32 arg1);
void Unk_eb6070_call(void* view);

class Unk_2438c60 : public Unk_23f43c8 {
public:
    void vf7() override;
    u32 vf8() override;

    void Unk_ShowIcon(bool shown) {
        reinterpret_cast<Unk_1416bb0_Icon*>(reinterpret_cast<u8*>(field_78->field_5d0.m_ptr) + 0x60)
            ->vf1(shown);
    }
    // Shows a message in one of the two views.
    void Unk_ShowMessage(u64&& text) {
        Unk_eb8930_Params message;
        Unk_24384b0* app = Unk_App(this);
        Unk_140dac0(app, &message, &text, !app->field_91);
        field_78->Unk_eb8930(message);
        Unk_SetShown(app);
    }
    void Unk_ShowAttention(u64&& text) {
        Unk_eb5fb0_Params message;
        Unk_24384b0* app = Unk_App(this);
        Unk_140da60(app, &message, &text);
        field_80->Unk_eb5fb0(message);
        Unk_SetShown(app);
    }

    Unk_23f6218* field_78;
    Unk_23f5fa8* field_80;
    u32 field_88;
    bool field_8c;
};
PKMN_OFFSET_ASSERT(Unk_2438c60, field_8c, 0x8c);

// 0x7101416bb0
void Unk_2438c60::vf7() {
    field_70 = Unk_d0c0_String("lan");
    field_78 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_78 != nullptr);
    field_80 = Unk_StateView<Unk_23f5fa8>(this, "AttentionView");
    UNK_CHECK(field_80 != nullptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
    if (!Unk_10ade50(true,
                     Unk_Temporary(Unk_1416bb0_Callable(Unk_1416bb0_Captures(this, handle),
                                                        &Unk_1417470, &Unk_1417490_call,
                                                        &Unk_14174d0_call, &Unk_1417500_call)),
                     Unk_Temporary(Unk_1416bb0_Callable(Unk_1416bb0_Captures(this, handle),
                                                        &Unk_1417530, &Unk_1417560_call,
                                                        &Unk_14175a0_call, &Unk_14175d0_call))))
        field_8c = true;
    Unk_ShowIcon(true);
    Unk_ShowMessage(0xd8965f9a04c627c0);
}

// 0x7101417040
u32 Unk_2438c60::vf8() {
    switch (field_88) {
        case 0: {
            Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_24ba668->field_b8->m_handle);
            if (Unk_LockNetwork(handle).m_ptr->field_60 == 0)
                field_88 = 1;
            break;
        }
        case 1:
            Unk_ShowIcon(false);
            if (field_8c)
                Unk_ShowMessage(0xd896619a04c62b26);
            else
                Unk_ShowAttention(0xd896629a04c62cd9);
            field_88 = 2;
            break;
        case 2:
            if (Unk_ea4760(Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608)),
                           0x1000000000000)) {
                Unk_eb8a30(field_78, 1);
                Unk_eb6070_call(field_80);
                return 1;
            }
            break;
    }
    return 0;
}
