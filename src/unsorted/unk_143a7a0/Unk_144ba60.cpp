// Scope: common
//
// What state follows each of an app's states (0x710144ba60), by the name of
// the one before.
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states with vtables 0x710243c680 and 0x710243c750, left with a flag and a
// number.
class Unk_243c670 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    u8 _78[0x88 - 0x78];
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_243c670, field_88, 0x88);
class Unk_243c740 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    u8 _78[0x88 - 0x78];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_243c740, field_88, 0x88);

// The other states that can follow.
class Unk_243c5a0;
class Unk_243c828;

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// A reference taken over as one to the base.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// The app, as making a state uses it: its handle, and its +0x2c8 object's.
class Unk_144ba60_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_144ba60_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_144ba60_Other* field_2c8;
    u8 _2d0[0x700 - 0x2d0];
    u32* field_700;
};
PKMN_OFFSET_ASSERT(Unk_144ba60_App, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_144ba60_App, field_700, 0x700);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_144ba60_App* app) {
    return Unk_ToBase(app->field_2c8->vf2());
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b))));
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_144ba60_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_144ba60_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}
// The state as a T, which it is.
template <class T>
inline T* Unk_AsKind(Unk_23f43c8& state) {
    Unk_239a498& object = state;
    if (!Unk_61a530<T>(&object))
        return nullptr;
    return static_cast<T*>(&object);
}

// 0x710144ba60
Unk_239a418_Ref<Unk_239a418> Unk_144ba60(Unk_144ba60_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_243c5a0>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x31f8f288053ee196:
            return Unk_Next<Unk_243c740>(app);
        case 0xe77bec9d8ced9e39:
            switch (Unk_AsKind<Unk_243c740>(*state)->field_88) {
                case 1:
                    *app->field_700 = 1;
                    return Unk_Next<Unk_243c828>(app);
                case 2:
                    return Unk_Next<Unk_243c670>(app);
                default:
                    return Unk_Next<Unk_243c828>(app);
            }
        case 0xac9a0991ddf3c737:
            if (Unk_AsKind<Unk_243c670>(*state)->field_88)
                return Unk_Next<Unk_243c740>(app);
            *app->field_700 = 2;
            return Unk_Next<Unk_243c828>(app);
        case 0x1c235ba5a6f7d913:
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
