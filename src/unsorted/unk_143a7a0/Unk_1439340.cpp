// Scope: common
//
// What state follows each of an app's states (0x7101439340), by the name of
// the one before.
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states that can follow.
class Unk_243b730;
class Unk_243b560;
class Unk_243b648;

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    // One whose class isn't known.
    void* Unk_143a260(void* allocator, void* a, void* b);
};

// A reference taken over as one to the base.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// The app, as making a state uses it: its handle, and its +0x2c8 object's.
class Unk_1439340_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_1439340_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_1439340_Other* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1439340_App, field_2c8, 0x2c8);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_1439340_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_1439340_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_1439340_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_143a260_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_143a260(allocator, &a, &b)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_143a260_From(void* allocator, Unk_1439340_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_143a260_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_143a260_Next(Unk_1439340_App* app) {
    return Unk_143a260_From(Unk_e7c160(app), app);
}

// What the app's handle holds (its type 0x7101439d80): a list of the teams.
class Unk_243b980 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u64 field_60;
    u64* field_68;
    u64* field_70;
};
PKMN_OFFSET_ASSERT(Unk_243b980, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243b980, field_70, 0x70);

inline Unk_243b980* Unk_Data(Unk_1439340_App* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(app->field_2c8->vf2()));
    UNK_CHECK(handle.m_ptr != nullptr);
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr || !Unk_61a530<Unk_243b980>(object))
        return nullptr;
    return static_cast<Unk_243b980*>(object);
}

// 0x7101439340
Unk_239a418_Ref<Unk_239a418> Unk_1439340(Unk_1439340_App* app, Unk_23f43c8* state) {
    if (state == nullptr) {
        Unk_243b980* data = Unk_Data(app);
        UNK_CHECK(data != nullptr);
        switch (data->field_70 - data->field_68) {
            case 0:
                return Unk_143a260_Next(app);
            default:
                return Unk_Next<Unk_243b648>(app);
        }
    }
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x150207c90fd26059:
            return Unk_Next<Unk_243b730>(app);
        case 0x4837c586d4d08985:
            return Unk_Next<Unk_243b560>(app);
        case 0x8cf7270cdece8e7a:
            return Unk_239a418_Ref<Unk_239a418>();
        case 0x4f1d73a5c38f6cda:
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
