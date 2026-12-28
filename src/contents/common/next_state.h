// Making the state that follows another one: an app hands its handle and its
// +0x2c8 object's to a new state, made with its allocator.
#pragma once

#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    // Two of the Poke Camp's (the handles by address).
    void* Unk_1125f00(void* allocator, void* a, void* b);
    void* Unk_1126410(void* allocator, void* a, void* b, void* c);
    // Three of the network battle's.
    void* Unk_fc9c00(void* allocator, void* a, void* b);
    void* Unk_fc9e90(void* allocator, void* a, void* b);
    void* Unk_fca130(void* allocator, void* a, void* b);
};

// A reference taken over as one to the base.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// The app, as making a state uses it: its handle, and its +0x2c8 object's.
class Unk_NextState_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_NextState_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_NextState_Other* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_NextState_App, field_2c8, 0x2c8);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_NextState_App* app) {
    return Unk_ToBase(app->field_2c8->vf2());
}
template <class T, class... Args>
inline Unk_239a418_Ref<Unk_239a418> Unk_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b,
                                             Args&... args) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b), args...)));
}
template <class T, class... Args>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator,
                                                 Unk_NextState_App* app,
                                                 Args&... args) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app), args...);
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
// A T as the app's next state.
template <class T, class... Args>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_NextState_App* app, Args&... args) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app, args...);
}
