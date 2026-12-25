// Scope: common
//
// The states of game/unk_1514310 that make a network connection
// (vtable 0x71024477a8: "connect_net") and cut it (vtable 0x7102447608:
// "cut_net").
#include "contents/common/framework.h"
#include "contents/common/views.h"

// The app's view (vtable 0x7102447498: "ViewTop").
class Unk_2447498 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
void Unk_15153a0(void* view);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

// The owner an app's views were made with.
struct Unk_15164c0_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_15164c0_Views, field_b0, 0xb0);
inline Unk_239a418_Ref<Unk_e7eb10_Object> Unk_StateObject(Unk_23f43c8* state) {
    return Unk_e7eb10(reinterpret_cast<const Unk_15164c0_Views*>(Unk_StateViews(state))->field_b0,
                      0);
}

// How the network objects are made: only its vtable is known.
struct Unk_24066a0 {
    virtual void vf0();
    Unk_24066a0() {}
};

// The network objects, made in an object's allocator (Unk_New().Create).
class Unk_2406410;
class Unk_2406590;
Unk_2406590* Unk_1516da0(void* tag, void* allocator, void* object, void* view, void* arg);
Unk_2406410* Unk_1517f90(void* tag,
                         void* allocator,
                         void* flag,
                         void* object,
                         void* view,
                         void* arg);
struct Unk_15164c0_New {};
template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}
inline Unk_239a418* Unk_Cut(void* allocator, void* object, void* view, void* arg) {
    return reinterpret_cast<Unk_239a418*>(
        Unk_1516da0(&Unk_Temporary(Unk_15164c0_New()), allocator, object, view, arg));
}
inline Unk_239a418* Unk_Connect(void* allocator, bool&& flag, void* object, void* view, void* arg) {
    return reinterpret_cast<Unk_239a418*>(
        Unk_1517f90(&Unk_Temporary(Unk_15164c0_New()), allocator, &flag, object, view, arg));
}

class Unk_24475f8 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_2447498* field_78;
    Unk_23f6218* field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_24475f8, field_90, 0x90);

class Unk_2447798 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_2447498* field_78;
    Unk_23f6218* field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2447798, field_90, 0x90);

// 0x71015164c0
void Unk_24475f8::vf7() {
    field_70 = Unk_d0c0_String("cut_net");
    field_78 = Unk_StateView<Unk_2447498>(this, "ViewTop");
    UNK_CHECK(field_78 != nullptr);
    Unk_15153a0(field_78);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_80 != nullptr);
    {
        Unk_239a418_Ref<Unk_239a418> object(Unk_StateObject(this).m_ptr->field_60);
        Unk_24066a0 arg;
        field_88 = Unk_239a418_Ref<Unk_239a418>(Unk_Cut(field_8, &object, &field_80, &arg));
    }
    field_90 = 0;
}

// 0x71015176c0
void Unk_2447798::vf7() {
    field_70 = Unk_d0c0_String("connect_net");
    field_78 = Unk_StateView<Unk_2447498>(this, "ViewTop");
    UNK_CHECK(field_78 != nullptr);
    Unk_15153a0(field_78);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_80 != nullptr);
    {
        Unk_239a418_Ref<Unk_239a418> object(Unk_StateObject(this).m_ptr->field_60);
        Unk_24066a0 arg;
        field_88 =
            Unk_239a418_Ref<Unk_239a418>(Unk_Connect(field_8, true, &object, &field_80, &arg));
    }
    field_90 = 0;
}
