// Scope: common
//
// What state follows each of an app's states (0x7101487be0), by the name of
// the one before.
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states that can follow.
class Unk_2440128;
class Unk_24401f8;
class Unk_24402c8;
class Unk_2440550;
class Unk_2440620;
class Unk_2440960;
class Unk_2440b00;
class Unk_2441250;
class Unk_2441320;
class Unk_24413f0;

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
class Unk_1487be0_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_1487be0_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_1487be0_Other* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1487be0_App, field_2c8, 0x2c8);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_1487be0_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_1487be0_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_1487be0_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}
// What follows the states that choose for themselves.
Unk_239a418_Ref<Unk_239a418> Unk_14883a0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_14885d0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1488790(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_14889d0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1488b90(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1488d70(void* app, void* state);

// 0x7101487be0
Unk_239a418_Ref<Unk_239a418> Unk_1487be0(Unk_1487be0_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_2440128>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x8320ac0f0e5baa46:
            return Unk_14889d0(app, state);
        case 0x8be5e5cab36ee284:
        case 0x9e3c6c26d48f0ad8:
        case 0x600cd48d84c0a07c:
            return Unk_239a418_Ref<Unk_239a418>();
        case 0xa477833eeb0597ff:
        case 0xf3aa8d8dd877d9ce:
        case 0xf466af9facf87f7e:
            return Unk_Next<Unk_24413f0>(app);
        case 0xb9da1f474e9b60e9:
            return Unk_Next<Unk_2441250>(app);
        case 0xba5930d03e8b0aea:
            return Unk_1488d70(app, state);
        case 0xc0ccbccbb1c2e716:
        case 0x2025da3a933e3b6:
        case 0x70a6e4a74411dd4a:
            return Unk_Next<Unk_2440960>(app);
        case 0xcddcd6a2cf5cf0c2:
            return Unk_Next<Unk_2441320>(app);
        case 0xd5b6c1abf2bd04ca:
            return Unk_Next<Unk_2440620>(app);
        case 0xf5cbe239a87a3ad6:
        case 0x3812881668ce588e:
            return Unk_Next<Unk_2440550>(app);
        case 0xff998f60ae579be1:
        case 0x18b32ee0327869aa:
            return Unk_Next<Unk_24401f8>(app);
        case 0x94ccec90c813506:
            return Unk_Next<Unk_24402c8>(app);
        case 0xc39a23a1ee4777a:
            return Unk_1488790(app, state);
        case 0x1ef2645868e1af1a:
            return Unk_14885d0(app, state);
        case 0x32462d2728a170a2:
            return Unk_14883a0(app, state);
        case 0x6df564271cd9c64f:
            return Unk_Next<Unk_2440b00>(app);
        case 0x7341a826bc4eb379:
            return Unk_1488b90(app, state);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
