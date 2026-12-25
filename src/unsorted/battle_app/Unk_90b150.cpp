// Scope: common
//
// What state follows each of an app's states (0x71090b150), by the name of
// the one before.
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "contents/common/framework.h"
#include "unsorted/Unk_5e20.h"

// The states that can follow.
class Unk_23be6c8;
class Unk_23bec40;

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
};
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

// What the app's handle holds (its type 0x7100967370).
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x370 - 0x60];
    Unk_23b9048* field_370;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);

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
