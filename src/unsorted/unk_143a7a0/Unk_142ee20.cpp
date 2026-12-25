// Scope: common
//
// What state follows each of an app's states (0x710142ee20), by the name of
// the one before.
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The type of the states' base here (0x7101430b90).
struct Unk_27f0968 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The state with vtable 0x710243ae48, left with a flag, a number and a team.
class Unk_243ae38 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0968::Unk_GetType());
        return &type;
    }

    u8 _78[0x90 - 0x78];
    bool field_90;
    u32 field_94;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_243ae38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243ae38, field_98, 0x98);

// The other states that can follow.
class Unk_243abc8;
class Unk_243b1a8;
class Unk_243b278;

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    // Two whose classes aren't known.
    void* Unk_1430a40(void* allocator, void* a, void* b);
    void* Unk_1431190(void* allocator, void* a, void* b, void* c);
};

// A reference taken over as one to the base.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// What a check of a team fills in.
struct Unk_142ee20_Result {
    u64 field_0[5] = {};
    u16 field_28 = 0;
};
class Unk_142ee20_Teams {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void* team, Unk_142ee20_Result* result);

    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_142ee20_Teams, field_10, 0x10);

// The app, as making a state uses it: its handle, and its +0x2c8 object's.
class Unk_142ee20_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_142ee20_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_142ee20_Other* field_2c8;
    u8 _2d0[0x700 - 0x2d0];
    Unk_142ee20_Teams* field_700;
};
PKMN_OFFSET_ASSERT(Unk_142ee20_App, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_142ee20_App, field_2c8, 0x2c8);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_142ee20_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_142ee20_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_142ee20_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1430a40_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1430a40(allocator, &a, &b)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1430a40_From(void* allocator, Unk_142ee20_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1430a40_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1430a40_Next(Unk_142ee20_App* app) {
    return Unk_1430a40_From(Unk_e7c160(app), app);
}

// The same with an argument for the state.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b,
                                             void*& c) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b), c)));
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_142ee20_App* app, void*& c) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app), c);
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_142ee20_App* app, void* c) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app, c);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1431190_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b,
                                                     Unk_142ee20_Result& c) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1431190(allocator, &a, &b, &c)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1431190_From(void* allocator,
                                                     Unk_142ee20_App* app,
                                                     Unk_142ee20_Result& c) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1431190_Make(allocator, app->vf2(), Unk_OtherHandle(app), c);
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1431190_Next(Unk_142ee20_App* app, Unk_142ee20_Result& c) {
    return Unk_1431190_From(Unk_e7c160(app), app, c);
}

// What the app's handle holds (its type 0x71014302c0).
class Unk_243ab18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x98 - 0x60];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_243ab18, field_98, 0x98);

inline Unk_243ab18* Unk_Data(Unk_142ee20_App* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(app->field_2c8->vf2()));
    UNK_CHECK(handle.m_ptr != nullptr);
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr || !Unk_61a530<Unk_243ab18>(object))
        return nullptr;
    return static_cast<Unk_243ab18*>(object);
}

void* Unk_1434670(void* data);
bool Unk_142eaa0(void* result);
void* Unk_1435810_get();

// The state as a T.
template <class T>
inline T* Unk_AsKind(Unk_23f43c8* state) {
    Unk_239a498* object = state;
    if (!Unk_61a530<T>(object))
        return nullptr;
    return static_cast<T*>(object);
}

// 0x710142ee20
Unk_239a418_Ref<Unk_239a418> Unk_142ee20(Unk_142ee20_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_243b1a8>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x150207c90fd26059:
            return Unk_1430a40_Next(app);
        case 0xeb9322610c2dbff:
        case 0x21b70617bfbda5ae:
            return Unk_1430a40_Next(app);
        case 0x96af13e9c1a7c307: {
            Unk_243ae38* from = Unk_AsKind<Unk_243ae38>(state);
            UNK_CHECK(from != nullptr);
            switch (from->field_90 ? from->field_94 : 0) {
                case 0:
                case 1:
                    app->field_700->field_10 = 0;
                    return Unk_Next<Unk_243b278>(app);
                case 2: {
                    u64 team = from->field_98;
                    Unk_243ab18* data = Unk_Data(app);
                    UNK_CHECK(data != nullptr);
                    data->field_98 = team;
                    {
                        Unk_142ee20_Result result;
                        app->field_700->vf8(Unk_1434670(data), &result);
                        if (!Unk_142eaa0(&result))
                            return Unk_1431190_Next(app, result);
                    }
                    return Unk_Next<Unk_243abc8>(app, Unk_1435810_get());
                }
                default:
                    return Unk_1430a40_Next(app);
            }
        }
        case 0x4f1d73a5c38f6cda:
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
