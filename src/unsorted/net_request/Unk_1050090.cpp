// Scope: common
// Functions that start requests about sessions (what they share with the other
// requests: src/unsorted/net_request/Unk_6ce3d0.h): StartRandomMatching,
// StartCreateSession, StartJoinSession, StartLeaveSession. Placeholder names:
// rename once the classes are known.
#include <atomic>
#include <cstring>

#include "unsorted/net_request/Unk_6ce3d0.h"

// A value that may be there: a flag, then the value.
template <class T>
class Unk_1050090_Optional {
public:
    Unk_1050090_Optional() : m_has(false) {}
    Unk_1050090_Optional(const Unk_1050090_Optional& other) : m_has(false) {
        if (other.m_has)
            Unk_Construct(other.m_value);
    }
    ~Unk_1050090_Optional() { Unk_Reset(); }
    Unk_1050090_Optional& operator=(const Unk_1050090_Optional& other) {
        if (m_has) {
            if (other.m_has)
                m_value = other.m_value;
            else
                Unk_Reset();
        } else if (other.m_has) {
            Unk_Construct(other.m_value);
        }
        return *this;
    }

    void Unk_Construct(const T& value) {
        ::new (static_cast<void*>(&m_value)) T(value);
        m_has = true;
    }
    void Unk_Reset() {
        if (m_has) {
            m_value.~T();
            m_has = false;
        }
    }

    bool m_has;
    union {
        T m_value;
    };
};

struct Unk_1050090_Pair {
    u32 field_0;
    u32 field_4;
};
struct Unk_1050090_Entry {
    u32 field_0;
    Unk_1050090_Optional<Unk_1050090_Pair> field_4;
};
PKMN_SIZE_ASSERT(Unk_1050090_Entry, 0x10);
struct Unk_1050090_Words {
    u64 field_0;
    u64 field_8;
};
struct Unk_1050090_Settings {
    Unk_1050090_Words field_0;
    Unk_1050090_Optional<Unk_1050090_Entry> field_10[6];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1050090_Settings, field_88, 0x88);

class Unk_23a7be8 : public Unk_239a418 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u64 value);

    u8 _60[0x30];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

class Unk_10538c0_Result : public Unk_239a418 {
public:
    u8 field_60[0x188];
};
void* Unk_10538c0(void* factory, void* allocator);

// How a request ended: whether it worked, and a code.
struct Unk_1050090_Outcome {
    explicit operator bool() const { return field_0; }

    bool field_0;
    u32 field_4;
};

// What starts them, one at a time: field_84 is its state.
class Unk_1050090_Self {
public:
    bool Unk_IsBusy() const {
        return (field_130.m_ptr != nullptr && field_130.m_ptr->field_54.load() != 0) ||
               field_84 != 0;
    }
    // What it does when a request is done.
    void Unk_Finish(Unk_1050090_Outcome outcome) {
        u32 state = 10;
        u32 kind = 4;
        if (outcome && outcome.field_4 == 0) {
            kind = 3;
            state = 11;
        }
        field_84 = state;
        field_80 = kind;
    }

    u8 _0[0x58];
    Unk_239a418_Allocator* field_58;
    u8 _60[0x20];
    u32 field_80;
    u32 field_84;
    Unk_1050090_Settings field_88;
    Unk_239a418_Ref<Unk_23a7be8> field_118;
    Unk_239a418_Ref<Unk_10538c0_Result> field_120;
    u8 _128[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_130;
};
PKMN_OFFSET_ASSERT(Unk_1050090_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1050090_Self, field_130, 0x130);
void Unk_1050f60(void* self);

class Unk_240b590 : public Unk_1050c60_Owner {};
template <>
Unk_240b590* Unk_New::Create<Unk_240b590, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

class Unk_240bb98 : public Unk_1050c60_Owner {};
template <>
Unk_240bb98* Unk_New::Create<Unk_240bb98, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

class Unk_240b658;
class Unk_240b970;
class Unk_240bc60;
class Unk_240bd60;
class Unk_240be88;

struct Unk_1050de0_Arg {
    Unk_1050090_Settings field_0;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1050de0_Arg, field_90, 0x90);
// A value, if there's one.
struct Unk_1051ce0_Arg {
    Unk_1051ce0_Arg() : m_has(false) {}

    bool m_has;
    u64 m_value;
};
struct Unk_1085320_Words3 {
    u32 field_0;
    u32 field_4;
    Unk_1051ce0_Arg field_8;
};
Unk_239a418_Ref<Unk_239a418> Unk_1050de0(void* owner, void* arg1);
Unk_239a418_Ref<Unk_239a418> Unk_1051b60(void* owner, void* arg1);

#pragma GCC visibility push(hidden)
struct Unk_1056200;
struct Unk_1056200_arg1;
void Unk_1056200_set(const Unk_1056200*, Unk_1056200_arg1*);
struct Unk_10561d0;
void Unk_10561d0_set(const Unk_10561d0*);
void Unk_10561f0_update();
struct Unk_1056210;
struct Unk_1056210_arg1;
void Unk_1056210_set(const Unk_1056210*, Unk_1056210_arg1*);
struct Unk_1056270;
struct Unk_1056270_arg1;
void Unk_1056270_set(const Unk_1056270*, Unk_1056270_arg1*);
struct Unk_1056220;
void Unk_1056220_call(const Unk_1056220* self, const Unk_1050090_Outcome* outcome);
void Unk_1056260_update();
struct Unk_1056280;
struct Unk_1056280_arg1;
void Unk_1056280_set(const Unk_1056280*, Unk_1056280_arg1*);
struct Unk_10562c0;
struct Unk_10562c0_arg1;
void Unk_10562c0_set(const Unk_10562c0*, Unk_10562c0_arg1*);
struct Unk_1056290;
void Unk_1056290_set(const Unk_1056290*);
void Unk_10562b0_update();
struct Unk_10562d0;
struct Unk_10562d0_arg1;
void Unk_10562d0_set(const Unk_10562d0*, Unk_10562d0_arg1*);
struct Unk_10563b0;
struct Unk_10563b0_arg1;
void Unk_10563b0_set(const Unk_10563b0*, Unk_10563b0_arg1*);
void Unk_10562e0(void*);
void Unk_10563a0_update();
struct Unk_10563c0;
struct Unk_10563c0_arg1;
void Unk_10563c0_set(const Unk_10563c0*, Unk_10563c0_arg1*);
struct Unk_10584a0;
struct Unk_10584a0_arg1;
void Unk_10584a0_set(const Unk_10584a0*, Unk_10584a0_arg1*);
struct Unk_1058470;
void Unk_1058470_set(const Unk_1058470*);
void Unk_1058490_update();
struct Unk_10584b0;
struct Unk_10584b0_arg1;
void Unk_10584b0_set(const Unk_10584b0*, Unk_10584b0_arg1*);
struct Unk_10584f0;
struct Unk_10584f0_arg1;
void Unk_10584f0_set(const Unk_10584f0*, Unk_10584f0_arg1*);
struct Unk_10584c0;
void Unk_10584c0_set(const Unk_10584c0*);
void Unk_10584e0_update();
struct Unk_1058500;
struct Unk_1058500_arg1;
void Unk_1058500_set(const Unk_1058500*, Unk_1058500_arg1*);
struct Unk_1058540;
struct Unk_1058540_arg1;
void Unk_1058540_set(const Unk_1058540*, Unk_1058540_arg1*);
struct Unk_1058510;
void Unk_1058510_set(const Unk_1058510*);
void Unk_1058530_update();
struct Unk_1058550;
struct Unk_1058550_arg1;
void Unk_1058550_set(const Unk_1058550*, Unk_1058550_arg1*);
struct Unk_1058630;
struct Unk_1058630_arg1;
void Unk_1058630_set(const Unk_1058630*, Unk_1058630_arg1*);
void Unk_1058560(void*);
void Unk_1058620_update();
struct Unk_1058640;
struct Unk_1058640_arg1;
void Unk_1058640_set(const Unk_1058640*, Unk_1058640_arg1*);
struct Unk_105a250;
struct Unk_105a250_arg1;
void Unk_105a250_set(const Unk_105a250*, Unk_105a250_arg1*);
struct Unk_105a220;
void Unk_105a220_set(const Unk_105a220*);
void Unk_105a240_update();
struct Unk_105a260;
struct Unk_105a260_arg1;
void Unk_105a260_set(const Unk_105a260*, Unk_105a260_arg1*);
struct Unk_105a2c0;
struct Unk_105a2c0_arg1;
void Unk_105a2c0_set(const Unk_105a2c0*, Unk_105a2c0_arg1*);
struct Unk_105a270;
void Unk_105a270_call(const Unk_105a270* self, const Unk_1050090_Outcome* outcome);
void Unk_105a2b0_update();
struct Unk_105a2d0;
struct Unk_105a2d0_arg1;
void Unk_105a2d0_set(const Unk_105a2d0*, Unk_105a2d0_arg1*);
struct Unk_105a310;
struct Unk_105a310_arg1;
void Unk_105a310_set(const Unk_105a310*, Unk_105a310_arg1*);
struct Unk_105a2e0;
void Unk_105a2e0_set(const Unk_105a2e0*);
void Unk_105a300_update();
struct Unk_105a320;
struct Unk_105a320_arg1;
void Unk_105a320_set(const Unk_105a320*, Unk_105a320_arg1*);
struct Unk_105a400;
struct Unk_105a400_arg1;
void Unk_105a400_set(const Unk_105a400*, Unk_105a400_arg1*);
void Unk_105a330(void*);
void Unk_105a3f0_update();
struct Unk_105a410;
struct Unk_105a410_arg1;
void Unk_105a410_set(const Unk_105a410*, Unk_105a410_arg1*);
struct Unk_105b0e0;
struct Unk_105b0e0_arg1;
void Unk_105b0e0_set(const Unk_105b0e0*, Unk_105b0e0_arg1*);
struct Unk_105b0b0;
void Unk_105b0b0_set(const Unk_105b0b0*);
void Unk_105b0d0_update();
struct Unk_105b0f0;
struct Unk_105b0f0_arg1;
void Unk_105b0f0_set(const Unk_105b0f0*, Unk_105b0f0_arg1*);
struct Unk_105b130;
struct Unk_105b130_arg1;
void Unk_105b130_set(const Unk_105b130*, Unk_105b130_arg1*);
struct Unk_105b100;
void Unk_105b100_set(const Unk_105b100*);
void Unk_105b120_update();
struct Unk_105b140;
struct Unk_105b140_arg1;
void Unk_105b140_set(const Unk_105b140*, Unk_105b140_arg1*);
struct Unk_105b220;
struct Unk_105b220_arg1;
void Unk_105b220_set(const Unk_105b220*, Unk_105b220_arg1*);
void Unk_105b150(void*);
void Unk_105b210_update();
struct Unk_105b230;
struct Unk_105b230_arg1;
void Unk_105b230_set(const Unk_105b230*, Unk_105b230_arg1*);
#pragma GCC visibility pop

// 0x7101050090
bool Unk_1050090(Unk_1050090_Self* self,
                 const Unk_1050090_Settings& settings,
                 const u64& arg2,
                 const void* const& arg3,
                 u64 arg4,
                 u64 arg5) {
    if (arg2 != 0) {
        self->field_118 = Unk_239a418_Ref<Unk_23a7be8>(
            Unk_New().Create<Unk_23a7be8>(self->field_58, self->field_58));
        self->field_118.m_ptr->vf13(arg2);
    } else {
        self->field_118.Reset();
    }
    if (arg3 != nullptr) {
        self->field_120 = Unk_239a418_Ref<Unk_10538c0_Result>(
            Unk_CreateWith<Unk_10538c0_Result>(Unk_10538c0, self->field_58));
        memcpy(self->field_120.m_ptr->field_60, arg3, sizeof(self->field_120.m_ptr->field_60));
    }
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_70.m_ptr != nullptr)
        return false;
    if (self->Unk_IsBusy())
        return false;
    Unk_239a418_Ref<Unk_240b590> owner =
        Unk_MakeOwner<Unk_240b590>(self->field_58, "StartRandomMatching");
    if (owner.m_ptr == nullptr)
        return false;
    Unk_1050de0_Arg arg = {settings, arg4, arg5};
    self->field_130 =
        Unk_OwnerOf(Unk_1050de0(Unk_OwnerOf(owner.m_ptr->Unk_Add<Unk_240b658>(0u)), &arg))
            ->Unk_OnDone(Unk_BindPointer(Unk_10561d0_set, Unk_10561f0_update, Unk_1056200_set,
                                         Unk_1056210_set, self))
            .m_ptr
            ->Unk_OnFailed(Unk_BindPointer(Unk_1056220_call, Unk_1056260_update, Unk_1056270_set,
                                           Unk_1056280_set, self))
            .m_ptr
            ->Unk_On2a0(Unk_BindPointer(Unk_1056290_set, Unk_10562b0_update, Unk_10562c0_set,
                                        Unk_10562d0_set, self))
            .m_ptr
            ->Unk_OnCancelled(Unk_BindPointer(Unk_10562e0, Unk_10563a0_update, Unk_10563b0_set,
                                              Unk_10563c0_set, self))
            .m_ptr->Unk_Start()
            .m_ptr->vf2();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run70(
        Unk_239a418_Ref<Unk_1050c60_Owner>(owner.m_ptr));
    self->field_80 = 1;
    self->field_84 = 1;
    self->field_88 = settings;
    Unk_1050f60(self);
    return true;
}

// 0x71010511f0
bool Unk_10511f0(Unk_1050090_Self* self, const Unk_1050090_Settings& settings, const u64& arg2) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_70.m_ptr != nullptr)
        return false;
    if (self->Unk_IsBusy())
        return false;
    Unk_239a418_Ref<Unk_240b8a8> owner =
        Unk_MakeOwner<Unk_240b8a8>(self->field_58, "StartCreateSession");
    if (owner.m_ptr == nullptr)
        return false;
    if (arg2 != 0) {
        self->field_118 = Unk_239a418_Ref<Unk_23a7be8>(
            Unk_New().Create<Unk_23a7be8>(self->field_58, self->field_58));
        self->field_118.m_ptr->vf13(arg2);
    } else {
        self->field_118.Reset();
    }
    self->field_130 = Unk_OwnerOf(Unk_1051b60(Unk_OwnerOf(owner.m_ptr->Unk_Add<Unk_240b970>(0u)),
                                              const_cast<Unk_1050090_Settings*>(&settings)))
                          ->Unk_OnDone(Unk_BindPointer(Unk_1058470_set, Unk_1058490_update,
                                                       Unk_10584a0_set, Unk_10584b0_set, self))
                          .m_ptr
                          ->Unk_OnFailed(Unk_BindPointer(Unk_10584c0_set, Unk_10584e0_update,
                                                         Unk_10584f0_set, Unk_1058500_set, self))
                          .m_ptr
                          ->Unk_On2a0(Unk_BindPointer(Unk_1058510_set, Unk_1058530_update,
                                                      Unk_1058540_set, Unk_1058550_set, self))
                          .m_ptr
                          ->Unk_OnCancelled(Unk_BindPointer(Unk_1058560, Unk_1058620_update,
                                                            Unk_1058630_set, Unk_1058640_set, self))
                          .m_ptr->Unk_Start()
                          .m_ptr->vf2();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run70(
        Unk_239a418_Ref<Unk_1050c60_Owner>(owner.m_ptr));
    self->field_80 = 1;
    self->field_84 = 1;
    self->field_88 = settings;
    Unk_1050f60(self);
    return true;
}

// 0x7101051ce0
bool Unk_1051ce0(Unk_1050090_Self* self,
                 u32 arg1,
                 u64 arg2,
                 Unk_1051ce0_Arg arg3,
                 const u64& arg5) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_70.m_ptr != nullptr)
        return false;
    if (self->Unk_IsBusy())
        return false;
    Unk_239a418_Ref<Unk_240bb98> owner =
        Unk_MakeOwner<Unk_240bb98>(self->field_58, "StartJoinSession");
    Unk_1050c60_Owner* request = owner.m_ptr;
    if (arg1 == 0 || request == nullptr)
        return false;
    if (arg5 != 0) {
        self->field_118 = Unk_239a418_Ref<Unk_23a7be8>(
            Unk_New().Create<Unk_23a7be8>(self->field_58, self->field_58));
        self->field_118.m_ptr->vf13(arg5);
    } else {
        self->field_118.Reset();
    }
    Unk_1085320_Words3 words = {arg1, static_cast<u32>(arg2), arg3};
    self->field_130 =
        Unk_OwnerOf(Unk_OwnerOf(request->Unk_Add<Unk_240bc60>(0u))->Unk_Add<Unk_240bd60>(words))
            ->Unk_OnDone(Unk_BindPointer(Unk_105a220_set, Unk_105a240_update, Unk_105a250_set,
                                         Unk_105a260_set, self))
            .m_ptr
            ->Unk_OnFailed(Unk_BindPointer(Unk_105a270_call, Unk_105a2b0_update, Unk_105a2c0_set,
                                           Unk_105a2d0_set, self))
            .m_ptr
            ->Unk_On2a0(Unk_BindPointer(Unk_105a2e0_set, Unk_105a300_update, Unk_105a310_set,
                                        Unk_105a320_set, self))
            .m_ptr
            ->Unk_OnCancelled(Unk_BindPointer(Unk_105a330, Unk_105a3f0_update, Unk_105a400_set,
                                              Unk_105a410_set, self))
            .m_ptr->Unk_Start()
            .m_ptr->vf2();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run70(Unk_239a418_Ref<Unk_1050c60_Owner>(request));
    self->field_80 = 1;
    self->field_84 = 1;
    Unk_1050f60(self);
    return true;
}

// 0x7101052710
bool Unk_1052710(void* arg0) {
    Unk_1050090_Self* self = static_cast<Unk_1050090_Self*>(arg0);
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_70.m_ptr != nullptr)
        return false;
    Unk_239a418_Ref<Unk_240b8a8> owner =
        Unk_MakeOwner<Unk_240b8a8>(self->field_58, "StartLeaveSession");
    if (owner.m_ptr == nullptr)
        return false;
    self->field_130 =
        Unk_OwnerOf(Unk_OwnerOf(owner.m_ptr->Unk_Add<Unk_240b970>(0u))->Unk_Add<Unk_240be88>())
            ->Unk_OnDone(Unk_BindPointer(Unk_105b0b0_set, Unk_105b0d0_update, Unk_105b0e0_set,
                                         Unk_105b0f0_set, self))
            .m_ptr
            ->Unk_OnFailed(Unk_BindPointer(Unk_105b100_set, Unk_105b120_update, Unk_105b130_set,
                                           Unk_105b140_set, self))
            .m_ptr
            ->Unk_OnCancelled(Unk_BindPointer(Unk_105b150, Unk_105b210_update, Unk_105b220_set,
                                              Unk_105b230_set, self))
            .m_ptr->Unk_Start()
            .m_ptr->vf2();
    self->field_80 = 1;
    self->field_84 = 4;
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run70(
        Unk_239a418_Ref<Unk_1050c60_Owner>(owner.m_ptr));
    return true;
}

struct Unk_1056220 {
    Unk_1050090_Self* field_0;
};
// 0x7101056220
void Unk_1056220_call(const Unk_1056220* self, const Unk_1050090_Outcome* outcome) {
    self->field_0->Unk_Finish(*outcome);
}

struct Unk_105a270 {
    Unk_1050090_Self* field_0;
};
// 0x710105a270
void Unk_105a270_call(const Unk_105a270* self, const Unk_1050090_Outcome* outcome) {
    self->field_0->Unk_Finish(*outcome);
}
