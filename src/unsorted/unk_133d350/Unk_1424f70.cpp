// Scope: common
//
// What state follows each of an app's states (0x7101424f70), by the name of
// the one before.
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states that can follow.
class Unk_243a000;
class Unk_2439e60;

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    // Two of them, whose classes aren't known.
    void* Unk_1426580(void* allocator, void* a, void* b);
    void* Unk_14266d0(void* allocator, void* a, void* b);
};

// A reference taken over as one to the base.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// The app, as making a state uses it: its handle, and its +0x2c8 object's.
class Unk_1424f70_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_1424f70_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_1424f70_Other* field_2c8;
    u8 _2d0[0x710 - 0x2d0];
    bool field_710;
};
PKMN_OFFSET_ASSERT(Unk_1424f70_App, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1424f70_App, field_710, 0x710);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_1424f70_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_1424f70_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_1424f70_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1426580_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1426580(allocator, &a, &b)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1426580_From(void* allocator, Unk_1424f70_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1426580_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1426580_Next(Unk_1424f70_App* app) {
    return Unk_1426580_From(Unk_e7c160(app), app);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_14266d0_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_14266d0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_14266d0_From(void* allocator, Unk_1424f70_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_14266d0_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_14266d0_Next(Unk_1424f70_App* app) {
    return Unk_14266d0_From(Unk_e7c160(app), app);
}

class Unk_1357610;
bool Unk_1357610_check(const Unk_1357610* self);
struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1f0, 0x1f0);
extern "C" Unk_24ba4e0_Data* Unk_24ba4e0;
inline bool Unk_Check() {
    return Unk_1357610_check(reinterpret_cast<const Unk_1357610*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f0).m_ptr));
}

// 0x7101424f70
Unk_239a418_Ref<Unk_239a418> Unk_1424f70(Unk_1424f70_App* app, Unk_23f43c8* state) {
    if (state == nullptr) {
        if (app->field_710 || Unk_Check())
            return Unk_1426580_Next(app);
        return Unk_14266d0_Next(app);
    }
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x3feefb06b65d4728:
            return Unk_1426580_Next(app);
        case 0xea8bbf6b79c35695:
            if (app->field_710)
                return Unk_Next<Unk_243a000>(app);
            return Unk_Next<Unk_2439e60>(app);
        case 0x218e2a14a790d265:
            return Unk_239a418_Ref<Unk_239a418>();
        case 0xf40d37534a642391:
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
