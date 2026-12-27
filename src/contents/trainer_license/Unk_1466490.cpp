// Scope: common
//
// What state follows each of the album app's states, by what it was left with.
#include "contents/trainer_license/Unk_trlicense.h"

// The state "StateNotSharing" (vtable 0x710243e460).
class Unk_243e450 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    Unk_243d7a0* field_78;
};

// The state "StateInputCode" (vtable 0x710243e2c0).
class Unk_243e2b0 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    Unk_243d7a0* field_78;
};

// The states with vtables 0x710243e718 and 0x710243e648.
class Unk_243e708 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    Unk_243d7a0* field_78;
};
class Unk_243e638 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    Unk_243e520* field_78;
};

// The state with vtable 0x710243e7e8, left with a number.
class Unk_243e7d8 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    u8 _78[0x8c - 0x78];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_243e7d8, field_8c, 0x8c);

// Another one left with a number, asked for by 0x71027f0dc0 (its vtable isn't known).
class Unk_27f0dc0 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    u8 _78[0x8c - 0x78];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_27f0dc0, field_8c, 0x8c);

// The states that can follow.
class Unk_243da58;
class Unk_243db28;
class Unk_243df10;
class Unk_243dfe0;
class Unk_243f438;
class Unk_243f508;
class Unk_243f5d8;
class Unk_243f6a8;
class Unk_243f778;
class Unk_243f368 : public Unk_23f43c8 {
public:
    u8 _78[0x98 - 0x78];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_243f368, field_98, 0x98);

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
class Unk_1466490_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_1466490_App {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x2c8 - 0x8];
    Unk_1466490_Other* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1466490_App, field_2c8, 0x2c8);
void* Unk_e7c160(void* app);
inline Unk_239a418_Ref<Unk_239a418> Unk_OtherHandle(Unk_1466490_App* app) {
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
inline Unk_239a418_Ref<Unk_239a418> Unk_NextFrom(void* allocator, Unk_1466490_App* app) {
    Unk_239a418_Ref<Unk_239a418> made = Unk_Make<T>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_Next(Unk_1466490_App* app) {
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

// The save data: whether something of it was seen, and a card's number.
struct Unk_1345ca0_Result {
    u8 _0[0x1c8];
    s64 field_1c8;
};
struct Unk_1345ca0;
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
struct Unk_1466490_Save : Unk_239a418 {
    u8 _pad[0x222ea - sizeof(Unk_239a418)];
    u8 field_222ea;
};
PKMN_OFFSET_ASSERT(Unk_1466490_Save, field_222ea, 0x222ea);
struct Unk_24ba4e0_Data {
    u8 _0[0x288];
    Unk_1466490_Save* field_288;
};
extern "C" Unk_24ba4e0_Data* Unk_24ba4e0;
inline s64 Unk_CardNumber() {
    return Unk_1345ca0_getField60Ptr(
               reinterpret_cast<Unk_1345ca0*>(
                   Unk_239a418_Ref2<Unk_1466490_Save>(Unk_24ba4e0->field_288).m_ptr))
        ->field_1c8;
}

// 0x7101465540
Unk_239a418_Ref<Unk_239a418> Unk_1465540(Unk_1466490_App* app, Unk_23f43c8* state) {
    switch (static_cast<Unk_243e7d8*>(Unk_AsKind<Unk_243e7d8>(*state))->field_8c) {
        case 0: {
            Unk_239a418_Ref<Unk_239a418> made = Unk_Next<Unk_243f368>(app);
            reinterpret_cast<Unk_243f368*>(made.m_ptr)->field_98 = 1;
            return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
        }
        case 1:
            return Unk_Next<Unk_243df10>(app);
        default:
            return Unk_Next<Unk_243df10>(app);
    }
}

// 0x7101465750
// (Both ways lead to the same state in the original too.)
Unk_239a418_Ref<Unk_239a418> Unk_1465750(Unk_1466490_App* app, Unk_23f43c8* state) {
    switch (static_cast<Unk_27f0dc0*>(Unk_AsKind<Unk_27f0dc0>(*state))->field_8c) {
        case 1: {
            Unk_239a418_Ref<Unk_239a418> made = Unk_Next<Unk_243f508>(app);
            return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
        }
        default:
            return Unk_Next<Unk_243f508>(app);
    }
}

// 0x71014658c0
Unk_239a418_Ref<Unk_239a418> Unk_14658c0(Unk_1466490_App* app, Unk_23f43c8* state) {
    switch (static_cast<Unk_243e638*>(Unk_AsKind<Unk_243e638>(*state))->field_78->field_5cc) {
        case 0:
            return Unk_Next<Unk_243f5d8>(app);
        case 1:
            if (Unk_239a418_Ref2<Unk_1466490_Save>(Unk_24ba4e0->field_288).m_ptr->field_222ea)
                return Unk_Next<Unk_243db28>(app);
            if (Unk_CardNumber() != -1)
                return Unk_Next<Unk_243f778>(app);
            return Unk_Next<Unk_243f6a8>(app);
        case 2:
            return Unk_Next<Unk_243f508>(app);
        default:
            return Unk_Next<Unk_243f508>(app);
    }
}

// 0x7101466040
Unk_239a418_Ref<Unk_239a418> Unk_1466040(Unk_1466490_App* app, Unk_23f43c8* state) {
    switch (static_cast<Unk_243e708*>(Unk_AsKind<Unk_243e708>(*state))->field_78->field_5d0) {
        case 5:
            return Unk_Next<Unk_243f438>(app);
        case 1:
            return Unk_Next<Unk_243da58>(app);
        case 0:
            return Unk_Next<Unk_243db28>(app);
        default:
            return Unk_Next<Unk_243f438>(app);
    }
}

// 0x7101466490
Unk_239a418_Ref<Unk_239a418> Unk_1466490(Unk_1466490_App* app, Unk_23f43c8* state) {
    switch (static_cast<Unk_243e450*>(Unk_AsKind<Unk_243e450>(*state))->field_78->field_5d0) {
        case 5:
            return Unk_Next<Unk_243f438>(app);
        case 2:
            return Unk_Next<Unk_243db28>(app);
        default:
            return Unk_Next<Unk_243f438>(app);
    }
}

// 0x7101466660
Unk_239a418_Ref<Unk_239a418> Unk_1466660(Unk_1466490_App* app, Unk_23f43c8* state) {
    switch (static_cast<Unk_243e2b0*>(Unk_AsKind<Unk_243e2b0>(*state))->field_78->field_5d0) {
        case 5:
            return Unk_Next<Unk_243f438>(app);
        case 4:
            return Unk_Next<Unk_243dfe0>(app);
        default:
            return Unk_Next<Unk_243f438>(app);
    }
}
