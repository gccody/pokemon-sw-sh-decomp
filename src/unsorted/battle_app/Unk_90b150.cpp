// Scope: common
//
// What state follows each of the battle app's states (0x710090b150), by the
// name of the one before, what follows an answer (0x710090cd60), and what
// follows by what the battle asks for (0x710090b7e0).
#include "battle/battle_logic/source/netwatch/Unk_8a7f30.h"
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states that can follow.
class Unk_23be6c8;
class Unk_23bec40;
class Unk_23be5d0;
class Unk_23be798;
class Unk_23bef08;
class Unk_23bf0d0;
class Unk_23bf1a0;
class Unk_23bf560;
class Unk_23bfac8;
class Unk_23c0010;

// What makes an object: a member function of something stateless
// (gflib3/Unk_New.h), whose instances for the states are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    // One whose class isn't known.
    void* Unk_915770(void* allocator, void* a, void* b);
    void* Unk_914560(void* allocator, void* a, void* b);
    void* Unk_913d10(void* allocator, void* a, void* b);
    void* Unk_9142e0(void* allocator, void* a, void* b);
    void* Unk_9146b0(void* allocator, void* a, void* b);
};

// A reference taken over as one to the base.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// The app, as making a state uses it: its handle, and its +0x2c8 object's.
class Unk_90b150_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_90b150_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_90b150_Other* field_2c8;
    u8 _2d0[0x738 - 0x2d0];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_90b150_App, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_90b150_App, field_2c8, 0x2c8);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_90b150_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_90b150_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_90b150_App* app) {
    return Unk_NextFrom<T>(Unk_e7c160(app), app);
}
// The same for a state whose class isn't known.
using Unk_New_Function = void* (Unk_New::*)(void* allocator, void* a, void* b);
template <Unk_New_Function Make>
inline Unk_239a418_Ref<Unk_239a418> Unk_MakeBy(void* allocator,
                                               Unk_239a418_Ref<Unk_239a418> a,
                                               Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>((Unk_New().*Make)(allocator, &a, &b)));
}
template <Unk_New_Function Make>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextByFrom(void* allocator, Unk_90b150_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_MakeBy<Make>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <Unk_New_Function Make>
inline Unk_239a418_Ref<Unk_239a418> Unk_NextBy(Unk_90b150_App* app) {
    return Unk_NextByFrom<Make>(Unk_e7c160(app), app);
}

// What follows the states that choose for themselves.
Unk_239a418_Ref<Unk_239a418> Unk_90c5b0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90be80(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90d550(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90d080(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90c170(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90d9b0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90ca50(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90c400(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90c020(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90d2f0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90cd60(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90c7c0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90b7e0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_90dbc0(void* app);
Unk_239a418_Ref<Unk_239a418> Unk_90d840(void* app);
Unk_239a418_Ref<Unk_239a418> Unk_90dd30(void* app);

struct Unk_23bdd98_A {
    u32 field_0;
    u8 _4[0xc];
};
struct Unk_23bdd98_B {
    u32 field_0;
    u8 field_4;
    u8 _5[0xb];
};
struct Unk_23bdd98_C {
    u32 field_0;
    u16 field_4;
    u8 _6[0xa];
};
// What the app's handle holds (its type 0x7100967370).
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[4];
    u32 field_64;
    u8 _68[0x70 - 0x68];
    u64 field_70;
    u32 field_78;
    u8 _7c[0xc8 - 0x7c];
    u32 field_c8;
    u8 _cc[0x148 - 0xcc];
    u32 field_148;
    u32 field_14c;
    u8 _150[0x1f8 - 0x150];
    u32 field_1f8;
    u8 _1fc[0x208 - 0x1fc];
    union {
        struct {
            u32 field_208;
            u32 field_20c;
            u32 field_210;
            u32 field_214;
        } field_208;
        u32 _208[4];
    };
    u8 _218[0x370 - 0x218];
    Unk_23b9048* field_370;
    u8 _378[0x430 - 0x378];
    bool field_430;
    u8 _431[0x438 - 0x431];
    Unk_23bdd98_A field_438[2];
    Unk_23bdd98_B field_458[2];
    Unk_23bdd98_C field_478[2];
    u8 _498[0x694 - 0x498];
    bool field_694;
    u8 _695[0x6d0 - 0x695];
    bool field_6d0;
    u8 _6d1[0x710 - 0x6d1];
    bool field_710;
    u8 _711[0x73e - 0x711];
    union {
        struct {
            u16 field_0;
            u8 field_2;
            u8 field_3;
        } field_73e;
        u16 _73e[2];
    };
    bool field_742;
    u8 _743[2];
    bool field_745;
    u8 _746[0x775 - 0x746];
    bool field_775;
    u8 _776[0x929 - 0x776];
    bool field_929;
    u8 _92a[0xa58 - 0x92a];
    Unk_8a8030* field_a58;
    bool field_a60;
    u8 _a61;
    bool field_a62;
    u8 _a63[0xa90 - 0xa63];
    u32 field_a90;
    u8 _a94[0xa98 - 0xa94];
    Unk_8a8030* field_a98;
    bool field_aa0;
    u8 _aa1;
    bool field_aa2;
    u8 _aa3[0xad0 - 0xaa3];
    bool field_ad0;
    u8 _ad1[0xba8 - 0xad1];
    bool field_ba8;
    u8 _ba9[0xbd0 - 0xba9];
    bool field_bd0;

    // Nothing is asked for any more.
    void Unk_Clear() {
        field_bd0 = false;
        field_ba8 = false;
        field_ad0 = false;
        field_aa0 = false;
        field_a60 = false;
        field_929 = false;
        field_775 = false;
        field_742 = false;
        field_710 = false;
        field_6d0 = false;
        field_694 = false;
    }

    // Empties one of the two, by its side: 0 or 2.
    void Unk_Reset(u8 side) {
        u64 index;
        switch (side) {
            case 0:
                index = 0;
                break;
            case 2:
                index = 1;
                break;
            default:
                return;
        }
        field_438[index].field_0 = 0x1f;
        field_478[index].field_0 = 0x1f;
        field_478[index].field_4 = 0;
        field_458[index].field_0 = 0x1f;
        field_458[index].field_4 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_694, 0x694);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_929, 0x929);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_745, 0x745);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_a62, 0xa62);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_a90, 0xa90);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_a98, 0xa98);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_aa2, 0xaa2);

inline Unk_23bdd98* Unk_Data(Unk_90b150_App* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(app->field_2c8->vf2()));
    UNK_CHECK(handle.m_ptr != nullptr);
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr || !Unk_61a530<Unk_23bdd98>(object))
        return nullptr;
    return static_cast<Unk_23bdd98*>(object);
}

// A name's hash (0x71023f6b90).
extern const u64 Unk_23f6b90;

// 0x710090b150
Unk_239a418_Ref<Unk_239a418> Unk_90b150(Unk_90b150_App* app, Unk_23f43c8* state) {
    if (state == nullptr) {
        Unk_23bdd98* data = Unk_Data(app);
        UNK_CHECK(data != nullptr);
        if (data->field_370->vf275())
            return Unk_Next<Unk_23bec40>(app);
        return Unk_Next<Unk_23be6c8>(app);
    }
    const u64& name = Unk_5e20_Hash(state->field_70);
    switch (name) {
        case 0x9d7c48d1172542a4:
            return Unk_90cd60(app, state);
        case 0xa29eaf58cc28b315:
            return Unk_90c7c0(app, state);
        case 0xb0199f53ddd40f6a:
            return Unk_239a418_Ref<Unk_239a418>();
        case 0xb28aedb4b5d127f5:
            return Unk_90d550(app, state);
        case 0xb3d702b16728f01e:
            return Unk_90c5b0(app, state);
        case 0xbb4cc0bc1a7e8e25:
            return Unk_90be80(app, state);
        case 0xc5299be1e1488aa7:
        case 0xe61ed177bdb85e1d:
        case 0x75045d5e741ace1f:
            return Unk_Next<Unk_23be6c8>(app);
        case 0xcbe3f3895011f54c:
            return Unk_90d080(app, state);
        case 0xe3b9abe5ce56773b:
            return Unk_90dbc0(app);
        case 0xef6456086ad053f8:
            return Unk_90d840(app);
        case 0xffa3ef6b33184906:
            return Unk_90c170(app, state);
        case 0x275dbcecced052c0:
            return Unk_90b7e0(app, state);
        case 0x481693a3f9ed71f9:
            return Unk_90d9b0(app, state);
        case 0x4f2d0a4265571644:
            return Unk_90ca50(app, state);
        case 0x5dc6696b6e78b81c:
            return Unk_90c400(app, state);
        case 0x71ab85296fb48c39:
            return Unk_90c020(app, state);
        case 0x71f8a6694b783c09:
            return Unk_90d2f0(app, state);
        default:
            if (name == Unk_23f6b90)
                return Unk_90dd30(app);
            return Unk_239a418_Ref<Unk_239a418>();
    }
}

void Unk_8f43e0(void*);
void Unk_8f4380(void*);

// The state as a T, which it is.
template <class T>
inline T* Unk_AsKind(Unk_23f43c8& state) {
    Unk_239a498& object = state;
    if (!Unk_61a530<T>(&object))
        return nullptr;
    return static_cast<T*>(&object);
}

// The state with vtable 0x71023bf478, left with an answer.
class Unk_23bf468 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void Unk_Set(u32 a, u64 b, u32 c) {
        field_80 = a;
        field_90 = c;
        field_88 = b;
    }

    u32 field_78;
    u32 field_7c;
    u32 field_80;
    u32 _84;
    u64 field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23bf468, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_23bf468, field_90, 0x90);
extern template bool Unk_61a530<Unk_23bf468>(Unk_239a498* object);

struct Unk_8a8100;
void Unk_8a8100_set(Unk_8a8100*, bool);

// Which of two sides a position is of: none when it's neither.
inline u8 Unk_Side(u32 position) {
    switch (position) {
        case 0:
            return 0;
        case 1:
            return 2;
        default:
            return -1;
    }
}

// 0x710090cd60
Unk_239a418_Ref<Unk_239a418> Unk_90cd60(void* a0, void* a1) {
    Unk_90b150_App* app = static_cast<Unk_90b150_App*>(a0);
    Unk_23bdd98* data = Unk_Data(app);
    UNK_CHECK(data != nullptr);
    Unk_23bf468* from = Unk_AsKind<Unk_23bf468>(*static_cast<Unk_23f43c8*>(a1));
    u32 number = data->field_78;
    switch (from->field_7c) {
        case 1:
            if (data->field_c8 == 2) {
                data->field_a98->Unk_8a8080(0, data->field_148);
                data->field_a98->Unk_8a8080(1, data->field_14c);
                data->Unk_Reset(0);
                data->Unk_Reset(2);
            } else {
                data->field_a98->Unk_8a8080(data->field_a90, number);
                data->Unk_Reset(Unk_Side(data->field_a90));
            }
            Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(data->field_a98), false);
            break;
        case 2: {
            Unk_239a418_Ref<Unk_239a418> made = Unk_NextBy<&Unk_New::Unk_915770>(app);
            reinterpret_cast<Unk_23bf468*>(made.m_ptr)->Unk_Set(2, data->field_70, number);
            Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(data->field_a98), false);
            Unk_8f4380(app->field_738);
            return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
        }
        default:
            Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(data->field_a98), true);
            break;
    }
    data->field_aa2 = true;
    Unk_8f43e0(app->field_738);
    return Unk_Next<Unk_23be6c8>(app);
}

// The state with type 0x7100915590's, left with an answer.
class Unk_23be5d0 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // What it's asked with.
    struct Unk_Asked {
        Unk_Asked() : field_0(false), field_4(0), field_8(0) {}
        bool field_0;
        u32 field_4;
        u64 field_8;
    };

    u8 field_78;
    bool field_79;
    u8 _7a[6];
    Unk_Asked field_80;
};
PKMN_OFFSET_ASSERT(Unk_23be5d0, field_80, 0x80);
extern template bool Unk_61a530<Unk_23be5d0>(Unk_239a498* object);

// 0x710090c7c0
// NON_MATCHING: the choice's second field is loaded before the first is stored
Unk_239a418_Ref<Unk_239a418> Unk_90c7c0(void* a0, void* a1) {
    Unk_90b150_App* app = static_cast<Unk_90b150_App*>(a0);
    Unk_23be5d0* from = Unk_AsKind<Unk_23be5d0>(*static_cast<Unk_23f43c8*>(a1));
    Unk_23bdd98* data = Unk_Data(app);
    UNK_CHECK(data != nullptr);
    UNK_CHECK(from != nullptr);
    if (from->field_80.field_0) {
        if (from->field_79) {
            data->field_a62 = true;
            Unk_8f43e0(app->field_738);
        } else if (data->field_1f8 == 6) {
            Unk_8a8030* choice = data->field_a58;
            const u8 client = data->field_370->vf276();
            choice->Unk_8a8160(client, data->field_208.field_20c, data->field_208.field_214,
                               data->field_208.field_208);
            Unk_8f43e0(app->field_738);
            data->field_a62 = true;
        } else {
            Unk_8f4380(app->field_738);
            data->field_64 = data->field_78;
            return Unk_NextBy<&Unk_New::Unk_914560>(app);
        }
    } else {
        data->field_745 = true;
        if (!from->field_79 && data->field_1f8 == 6) {
            data->field_73e.field_0 = data->field_208.field_214;
            data->field_73e.field_2 = data->field_208.field_20c;
            data->field_73e.field_3 = data->field_208.field_208;
        }
        Unk_8f43e0(app->field_738);
    }
    return Unk_Next<Unk_23be6c8>(app);
}

// Makes a state whose class is known, as one.
template <class T>
inline Unk_239a418_Ref<T> Unk_MakeAs(void* allocator,
                                     Unk_239a418_Ref<Unk_239a418> a,
                                     Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <class T>
inline Unk_239a418_Ref<T> Unk_NextAsFrom(void* allocator, Unk_90b150_App* app) {
    Unk_239a418_Ref<T> made = Unk_MakeAs<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_NextAs(Unk_90b150_App* app) {
    return Unk_NextAsFrom<T>(Unk_e7c160(app), app);
}

// 0x710090b7e0
Unk_239a418_Ref<Unk_239a418> Unk_90b7e0(void* a0, void* a1) {
    Unk_90b150_App* app = static_cast<Unk_90b150_App*>(a0);
    Unk_239a418_Ref<Unk_239a418> next;
    Unk_23bdd98* data = Unk_Data(app);
    UNK_CHECK(data != nullptr);
    UNK_CHECK(a1 != nullptr);
    if (data->field_694) {
        next.m_ptr = Unk_NextBy<&Unk_New::Unk_913d10>(app).Release();
    } else if (data->field_742) {
        if (data->field_430) {
            next.m_ptr = Unk_Next<Unk_23bef08>(app).Release();
        } else {
            Unk_23be5d0::Unk_Asked asked;
            Unk_239a418_Ref<Unk_23be5d0> made = Unk_NextAs<Unk_23be5d0>(app);
            asked.field_8 = reinterpret_cast<u64>(data->field_370->vf256());
            made.m_ptr->field_80 = asked;
            next = Unk_239a418_Ref<Unk_239a418>(made.m_ptr);
            Unk_8f4380(app->field_738);
        }
    } else if (data->field_6d0) {
        next.m_ptr = Unk_Next<Unk_23bf560>(app).Release();
    } else if (data->field_710) {
        next.m_ptr = Unk_NextBy<&Unk_New::Unk_9142e0>(app).Release();
    } else if (data->field_775) {
        next.m_ptr = Unk_Next<Unk_23bf1a0>(app).Release();
    } else if (data->field_a60) {
        Unk_8f4380(app->field_738);
        data->field_64 = 0;
        next.m_ptr = Unk_NextBy<&Unk_New::Unk_914560>(app).Release();
    } else if (data->field_aa0) {
        Unk_8f4380(app->field_738);
        data->field_64 = 0;
        next.m_ptr = Unk_NextBy<&Unk_New::Unk_9146b0>(app).Release();
    } else if (data->field_ad0) {
        next.m_ptr = Unk_Next<Unk_23bfac8>(app).Release();
    } else if (data->field_929) {
        next.m_ptr = Unk_Next<Unk_23bf0d0>(app).Release();
    } else if (data->field_ba8) {
        next.m_ptr = Unk_Next<Unk_23be798>(app).Release();
    } else if (data->field_bd0) {
        next.m_ptr = Unk_Next<Unk_23c0010>(app).Release();
    }
    data->Unk_Clear();
    return next;
}
