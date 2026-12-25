// Scope: common
//
// What state follows each of two apps' states (0x710142ddf0, 0x710142ee20), by
// the name of the one before.
#include <cstring>
#include <vector>

#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_d0c0.h"

// The type of the states' base here (0x7101430b90).
struct Unk_27f0968 {
    static const Unk_239a418_Type* Unk_GetType();
};

// A team's number, in two parts.
struct Unk_1430fc0_Pair {
    u32 field_0;
    u32 field_4;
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
    Unk_1430fc0_Pair field_98;
};
PKMN_OFFSET_ASSERT(Unk_243ae38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243ae38, field_98, 0x98);

// Three more of its kind.
class Unk_243ad68 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0968::Unk_GetType());
        return &type;
    }

    u8 _78[0x90 - 0x78];
    s32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_243ad68, field_90, 0x90);
class Unk_243af38 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0968::Unk_GetType());
        return &type;
    }

    u8 _78[0x90 - 0x78];
    s32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_243af38, field_90, 0x90);
class Unk_243b008 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0968::Unk_GetType());
        return &type;
    }

    u8 _78[0x90 - 0x78];
    s32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_243b008, field_90, 0x90);

extern const Unk_5cfad0_Literal Unk_243a9b8;
// The view of the teams (its lookup: 0x710142ec00).
class Unk_243a9d0;

// The other states that can follow.
class Unk_243abc8;
class Unk_243b1a8;
class Unk_243b278;

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    // Four whose classes aren't known.
    void* Unk_1430a40(void* allocator, void* a, void* b);
    void* Unk_14308f0(void* allocator, void* a, void* b);
    void* Unk_1431390(void* allocator, void* a, void* b);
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
// A team (0x158 bytes), and what copies one.
void Unk_67bc30(u64, u64);
class Unk_142ddf0_Icons {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(Unk_142ddf0_Icons* other);
};
struct Unk_142ddf0_Team {
    Unk_1430fc0_Pair field_0;
    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_142ddf0_Icons* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 field_50;
    u8 field_51;
    u8 field_52;
    u8 field_53;
    u8 field_54;
    u8 field_55;
    u16 field_56[0x80];

    void Copy(const Unk_142ddf0_Team& other) {
        field_0 = other.field_0;
        Unk_67bc30(field_8, other.field_8);
        field_10 = other.field_10;
        field_14 = other.field_14;
        field_18->vf13(other.field_18);
        field_20 = other.field_20;
        field_28 = other.field_28;
        field_30 = other.field_30;
        field_38 = other.field_38;
        field_40 = other.field_40;
        field_48 = other.field_48;
        field_50 = other.field_50;
        field_51 = other.field_51;
        field_52 = other.field_52;
        field_53 = other.field_53;
        field_54 = other.field_54;
        field_55 = other.field_55;
        std::memcpy(field_56, other.field_56, sizeof(field_56));
    }
};
PKMN_SIZE_ASSERT(Unk_142ddf0_Team, 0x158);
PKMN_OFFSET_ASSERT(Unk_142ddf0_Team, field_56, 0x56);

class Unk_243ab18;
Unk_142ddf0_Team* Unk_1434670(void* data);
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
    virtual u32 vf9(void* team);

    u64 field_8;
    u32 field_10;
    Unk_142ddf0_Team field_18;

    void Set(Unk_243ab18* data) {
        Unk_142ddf0_Team* team = Unk_1434670(data);
        if (team != nullptr)
            field_18.Copy(*team);
    }
};
PKMN_OFFSET_ASSERT(Unk_142ee20_Teams, field_18, 0x18);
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
    u8 _2d0[0x548 - 0x2d0];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x700 - 0x550];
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
inline Unk_239a418_Ref<Unk_239a418> Unk_14308f0_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_14308f0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_14308f0_From(void* allocator, Unk_142ee20_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_14308f0_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_14308f0_Next(Unk_142ee20_App* app) {
    return Unk_14308f0_From(Unk_e7c160(app), app);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1431390_Make(void* allocator,
                                                     Unk_239a418_Ref<Unk_239a418> a,
                                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1431390(allocator, &a, &b)));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1431390_From(void* allocator, Unk_142ee20_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1431390_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1431390_Next(Unk_142ee20_App* app) {
    return Unk_1431390_From(Unk_e7c160(app), app);
}

// The same with an argument for the state.
template <class T, class A>
inline Unk_239a418_Ref<Unk_239a418> Unk_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b,
                                             A& c) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                            static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b), c)));
}
template <class T, class A>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_142ee20_App* app, A& c) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app), c);
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T, class A>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_142ee20_App* app, A& c) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app, c);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextWith(Unk_142ee20_App* app, void* c) {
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

    struct Unk_Chosen {
        u8 _0[0x170];
        Unk_1430fc0_Pair field_170;

        void Set(Unk_1430fc0_Pair number) { field_170 = number; }
    };

    Unk_Chosen* field_60;
    std::vector<Unk_142ddf0_Team> field_68;
    u8 _80[0x98 - 0x80];
    Unk_1430fc0_Pair field_98;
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

Unk_142ddf0_Team* Unk_1434670(void* data);
Unk_142ddf0_Team* Unk_14346e0(void* data, void* number);
Unk_1430fc0_Pair Unk_1432fc0(void* view);
void* Unk_14357c0(u32 kind);
// The data, which has to be there.
inline Unk_243ab18& Unk_DataRef(Unk_142ee20_App* app) {
    Unk_243ab18* data = Unk_Data(app);
    UNK_CHECK(data != nullptr);
    return *data;
}
void* Unk_14357f0_get();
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

// 0x710142ddf0
Unk_239a418_Ref<Unk_239a418> Unk_142ddf0(Unk_142ee20_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_243b1a8>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0xfb1edc7dec41b62d:
            app->field_700->field_10 = Unk_AsKind<Unk_243ad68>(state)->field_90 == 0 ? 0 : 2;
            return Unk_Next<Unk_243b278>(app);
        case 0x96af13e9c1a7c307: {
            Unk_243ae38* from = Unk_AsKind<Unk_243ae38>(state);
            UNK_CHECK(from != nullptr);
            switch (from->field_90 ? from->field_94 : 0) {
                case 0:
                    app->field_700->field_10 = 0;
                    return Unk_Next<Unk_243b278>(app);
                case 1:
                    app->field_700->field_10 = 2;
                    return Unk_Next<Unk_243b278>(app);
                case 2: {
                    Unk_1430fc0_Pair number = from->field_98;
                    {
                        Unk_243ab18* data = Unk_Data(app);
                        UNK_CHECK(data != nullptr);
                        data->field_98 = number;
                    }
                    Unk_243ab18* data = Unk_Data(app);
                    UNK_CHECK(data != nullptr);
                    u32 kind = Unk_14346e0(data, &number)->field_14;
                    if (kind != 0) {
                        void* name = Unk_14357c0(kind);
                        return Unk_Next<Unk_243abc8>(app, name);
                    }
                    return Unk_Next<Unk_243b008>(app, number);
                }
                default:
                    return Unk_1430a40_Next(app);
            }
        }
        case 0x150207c90fd26059: {
            Unk_243ab18* data = Unk_Data(app);
            UNK_CHECK(data != nullptr);
            if (data->field_68.size() == 0)
                return Unk_14308f0_Next(app);
            return Unk_1430a40_Next(app);
        }
        case 0x3f33cd34664123f: {
            Unk_243af38* from = Unk_AsKind<Unk_243af38>(state);
            UNK_CHECK(from != nullptr);
            if (from->field_90 == 1) {
                app->field_700->field_10 = 1;
                app->field_700->Set(&Unk_DataRef(app));
                return Unk_Next<Unk_243b278>(app);
            }
            return Unk_NextWith<Unk_243abc8>(app, Unk_14357f0_get());
        }
        case 0x3bbaf6c7f8e10aa7: {
            Unk_243b008* from = Unk_AsKind<Unk_243b008>(state);
            UNK_CHECK(from != nullptr);
            if (from->field_90 != 0)
                return Unk_1430a40_Next(app);
            Unk_243ab18* data = Unk_Data(app);
            UNK_CHECK(data != nullptr);
            Unk_142ddf0_Team* team = Unk_1434670(data);
            if (team == nullptr)
                return Unk_1430a40_Next(app);
            {
                Unk_142ee20_Result result;
                app->field_700->vf8(team, &result);
                if (!Unk_142eaa0(&result))
                    return Unk_1431190_Next(app, result);
            }
            switch (app->field_700->vf9(team)) {
                case 1:
                    app->field_700->field_10 = 1;
                    app->field_700->Set(&Unk_DataRef(app));
                    return Unk_Next<Unk_243b278>(app);
                case 0:
                    return Unk_1431390_Next(app);
                default:
                    return Unk_NextWith<Unk_243abc8>(app, Unk_14357f0_get());
            }
        }
        case 0xeb9322610c2dbff:
        case 0x21b70617bfbda5ae:
            return Unk_1430a40_Next(app);
        case 0x4f1d73a5c38f6cda: {
            Unk_243a9d0* view = app->field_548->Unk_a7bb80<Unk_243a9d0>(Unk_243a9b8.Unk_5cfad0());
            if (view != nullptr) {
                Unk_243ab18* data = Unk_Data(app);
                UNK_CHECK(data != nullptr);
                data->field_60->Set(Unk_1432fc0(view));
            }
            return Unk_239a418_Ref<Unk_239a418>();
        }
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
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
                    Unk_1430fc0_Pair team = from->field_98;
                    Unk_243ab18* data = Unk_Data(app);
                    UNK_CHECK(data != nullptr);
                    data->field_98 = team;
                    {
                        Unk_142ee20_Result result;
                        app->field_700->vf8(Unk_1434670(data), &result);
                        if (!Unk_142eaa0(&result))
                            return Unk_1431190_Next(app, result);
                    }
                    return Unk_NextWith<Unk_243abc8>(app, Unk_1435810_get());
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
