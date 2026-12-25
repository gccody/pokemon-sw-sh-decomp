// Scope: common
//
// What state follows each of an app's states (0x7100e6bc20), by the name of
// the one before.
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states that can follow.
class Unk_23f3330;
class Unk_23f3400;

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
class Unk_e6bc20_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_e6bc20_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_e6bc20_Other* field_2c8;
    u8 _2d0[0x700 - 0x2d0];
    bool field_700;
};
PKMN_OFFSET_ASSERT(Unk_e6bc20_App, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_e6bc20_App, field_700, 0x700);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_e6bc20_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_e6bc20_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_e6bc20_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}

// 0x7100e6bc20
Unk_239a418_Ref<Unk_239a418> Unk_e6bc20(Unk_e6bc20_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_23f3330>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x2c4ee128a4f369ae:
        case 0x5e152411f5da3b3f:
        case 0x51a8298ce4e28843:
            if (app->field_700)
                return Unk_Next<Unk_23f3330>(app);
            return Unk_Next<Unk_23f3400>(app);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
