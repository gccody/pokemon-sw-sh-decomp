// Scope: common
// A state of the Max Raid den's app: it takes the app's objects, looks its views up by name and
// shows the den's rule or its tips. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/nesthole/Unk_fa2190.h"

struct Unk_1078430;
struct Unk_106f3a0;
struct Unk_fb9120;

void Unk_fa8f70(void*, u64 owner, u64 view);
void Unk_fb3c00(void*, void*, u64);
bool Unk_eba100(void*);
u8* Unk_1078430_getField60Ptr(Unk_1078430*);
bool Unk_106f3a0_getField20(const Unk_106f3a0*);
void Unk_fb9120_setField154(Unk_fb9120*, u32);
void Unk_eb75e0(u64 bar);
void Unk_eb6230(Unk_e807f0*, u32);

// The den's view (type 0x71027e1bd8).
class Unk_2402ab0 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// Its option bar's callback: what it holds, and its functions.
class Unk_faef80_Callable {
public:
    struct Calls {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        u64 field_18;
    };

    template <class A, class B, class C, class D>
    Unk_faef80_Callable(void* self, A call, B destroy, C copy, D move) {
        *reinterpret_cast<void**>(&field_20) = self;
        u64* words = reinterpret_cast<u64*>(this);
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    ~Unk_faef80_Callable() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            manager(field_20);
        }
    }

    Calls field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_faef80_Callable, 0x80);
struct Unk_fb1050;
struct Unk_fb1050_arg1;
struct Unk_fb1060;
struct Unk_fb1060_arg1;
#pragma GCC visibility push(hidden)
void Unk_fb0f70(void*);
void Unk_fb1040_update();
void Unk_fb1050_set(const Unk_fb1050*, Unk_fb1050_arg1*);
void Unk_fb1060_set(const Unk_fb1060*, Unk_fb1060_arg1*);
#pragma GCC visibility pop

struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
class Unk_2402680 : public Unk_239a418 {};
void Unk_f9e3e0(void*);
void Unk_fab780(void*);
void Unk_fb39c0(void*, u32);
bool Unk_101ddb0(void*);
bool Unk_101e020(void*, bool);
bool Unk_101e420(void*);
void Unk_faf4e0(void*);
void Unk_faf890(void*);

// What two of the app's handles hold.
class Unk_2401e68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x370 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_370;

    Unk_239a418_Ref<Unk_239a418> Unk_Get370() const { return field_370; }
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_370, 0x370);
class Unk_2401d00 : public Unk_239a418 {};
class Unk_27e1e60_Base {
public:
    virtual void vf0();

    u8 _8[0x48];
};
PKMN_SIZE_ASSERT(Unk_27e1e60_Base, 0x50);
class Unk_27e1e60 : public Unk_27e1e60_Base, public Unk_239a458 {};
class Unk_2402d18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // What the view shows first, if anything.
    struct Kind {
        bool Unk_Has() const { return field_0 != 0; }

        u8 field_0;
        u32 field_4;
    };

    Kind Unk_GetKind() const { return field_228; }

    u8 field_60[0x90 - 0x60];
    u8 field_90[0x228 - 0x90];
    Kind field_228;
};
PKMN_OFFSET_ASSERT(Unk_2402d18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_228, 0x228);

// The tips view, with its picker.
struct Unk_fa9a60_Tips {
    bool Unk_IsBusy() const { return field_b40 != nullptr && Unk_eba100(field_b40); }

    u8 _0[0xb40];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_fa9a60_Tips, field_b40, 0xb40);

class Unk_fa9a60_Self : public Unk_23f43c8 {
public:
    u32 field_78;
    u32 field_7c;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u8 _98[0xa0 - 0x98];
    u8 field_a0[0x340 - 0xa0];
    Unk_2402ab0* field_340;
    Unk_23f6118* field_348;
    Unk_fa9a60_Tips* field_350;
};
PKMN_OFFSET_ASSERT(Unk_fa9a60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fa9a60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fa9a60_Self, field_340, 0x340);

// Shows the tips; what the state does next: 2 while they're busy, else 1.
inline u32 Unk_StartTips(Unk_fa9a60_Tips*& tips) {
    if (tips->Unk_IsBusy())
        return 2;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(tips), 0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(tips), false);
    return 1;
}

template <class T, size_t N>
inline T* Unk_FindView(Unk_a7bb80_Views* views, const char (&name)[N]) {
    return views->Unk_a7bb80<T>(name);
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr));
}

class Unk_fa59e0_Self : public Unk_23f43c8 {
public:
    void Unk_Reset() {
        field_385 = false;
        field_386 = false;
    }

    u32 field_78;
    u32 field_7c;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_2402680> field_98;
    u8 field_a0[0x340 - 0xa0];
    Unk_2402ab0* field_340;
    Unk_23f6118* field_348;
    u8 _350[0x385 - 0x350];
    bool field_385;
    bool field_386;
};
PKMN_OFFSET_ASSERT(Unk_fa59e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fa59e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fa59e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fa59e0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fa59e0_Self, field_385, 0x385);

// 0x7100fa59e0
void Unk_fa59e0(Unk_fa59e0_Self* self) {
    self->field_98 = Unk_239a418_Ref<Unk_2402680>(Unk_New().Create<Unk_2402680>(self->field_8));
    Unk_2402180* owner = Unk_DynamicCast<Unk_2402180>(Unk_HandleObject(self->field_68));
    self->field_80 = owner->Unk_fa2340();
    self->field_88 = owner->Unk_fa2380();
    self->field_90 = owner->Unk_fa23e0();
    Unk_a7bb80_Views* views = Unk_StateViews(self);
    self->field_340 = Unk_FindView<Unk_2402ab0>(views, "View_NestHole");
    self->field_348 = Unk_FindView<Unk_23f6118>(views, "View_Optionbar");
    Unk_fa8f70(self->field_a0, reinterpret_cast<const u64*>(views)[0xb0 / 8],
               reinterpret_cast<u64>(views->Unk_a7bb80<Unk_23f6218>("View_SystemMessage")));
    Unk_239a418_Ref<Unk_239a418> handle = owner->Unk_fa2360();
    Unk_239a418_Ref<Unk_2402d18> den = Unk_LockRef<Unk_2402d18>(handle);
    if (self->field_340 != nullptr) {
        Unk_fb3c00(self->field_340, den.m_ptr->field_60,
                   reinterpret_cast<u64>(den.m_ptr->field_90));
        Unk_fb39c0(self->field_340, 2);
        Unk_ViewE807f0(self->field_340, false);
    }
    if (self->field_348 != nullptr)
        Unk_eb75e0(reinterpret_cast<u64>(self->field_348));
    const Unk_2402d18::Kind kind = den.m_ptr->Unk_GetKind();
    if (kind.Unk_Has()) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_340), kind.field_4);
        Unk_eb7730(self->field_348);
        den.m_ptr->field_228.field_0 = 0;
        self->Unk_Reset();
        self->field_7c = 0;
    } else {
        Unk_239a418_Ref<Unk_239a418> team =
            Unk_LockRef<Unk_2401e68>(self->field_80).m_ptr->Unk_Get370();
        self->Unk_Reset();
        self->field_7c = team.m_ptr != nullptr ? 3 : 1;
    }
    Unk_f9e3e0(Unk_LockRef<Unk_2401d00>(self->field_88).m_ptr);
    Unk_101ddb0(Unk_LockRef<Unk_27e1e60>(self->field_90).m_ptr);
    Unk_101e020(Unk_LockRef<Unk_27e1e60>(self->field_90).m_ptr, false);
    Unk_101e420(Unk_LockRef<Unk_27e1e60>(self->field_90).m_ptr);
}

// 0x7100fa9a60
void Unk_fa9a60(void* a0) {
    Unk_fa9a60_Self* self = static_cast<Unk_fa9a60_Self*>(a0);
    Unk_2402180* owner = Unk_DynamicCast<Unk_2402180>(Unk_HandleObject(self->field_68));
    self->field_80 = owner->Unk_fa2340();
    self->field_88 = owner->Unk_fa2380();
    self->field_90 = owner->Unk_fa23c0();
    Unk_a7bb80_Views* views = Unk_StateViews(self);
    self->field_340 = Unk_FindView<Unk_2402ab0>(views, "View_NestHole");
    self->field_348 = Unk_FindView<Unk_23f6118>(views, "View_Optionbar");
    self->field_350 =
        reinterpret_cast<Unk_fa9a60_Tips*>(views->Unk_a7bb80<Unk_23f64b0>("TipsView"));
    Unk_fa8f70(self->field_a0, reinterpret_cast<const u64*>(views)[0xb0 / 8],
               reinterpret_cast<u64>(views->Unk_a7bb80<Unk_23f6218>("View_SystemMessage")));
    Unk_239a418_Ref<Unk_239a418> handle = owner->Unk_fa2360();
    Unk_239a418_Ref<Unk_2402d18> den = Unk_LockRef<Unk_2402d18>(handle);
    if (self->field_340 != nullptr) {
        Unk_fb3c00(self->field_340, den.m_ptr->field_60,
                   reinterpret_cast<u64>(den.m_ptr->field_90));
        if (self->field_350->Unk_IsBusy())
            Unk_ViewE807f0(self->field_340, false);
    }
    Unk_2401e68* info = Unk_LockRef<Unk_2401e68>(self->field_80).m_ptr;
    if (Unk_106f3a0_getField20(
            reinterpret_cast<Unk_106f3a0*>(Unk_1078430_getField60Ptr(reinterpret_cast<Unk_1078430*>(
                                               reinterpret_cast<u8*>(info) + 0x130)) +
                                           4)))
        Unk_fb9120_setField154(reinterpret_cast<Unk_fb9120*>(den.m_ptr), 1);
    if (self->field_348 != nullptr)
        Unk_eb75e0(reinterpret_cast<u64>(self->field_348));
    const Unk_2402d18::Kind kind = den.m_ptr->Unk_GetKind();
    if (kind.Unk_Has()) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_340), kind.field_4);
        Unk_eb7730(self->field_348);
        den.m_ptr->field_228.field_0 = 0;
        self->field_7c = 0;
    } else {
        self->field_7c = Unk_StartTips(self->field_350);
    }
}

class Unk_faef80_Self : public Unk_23f43c8 {
public:
    u32 field_78;
    u32 field_7c;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_2402680> field_b0;
    u8 _b8[0xc0 - 0xb8];
    u8 field_c0[0x360 - 0xc0];
    Unk_2402ab0* field_360;
    Unk_23f6118* field_368;
    Unk_fa9a60_Tips* field_370;
};
PKMN_OFFSET_ASSERT(Unk_faef80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faef80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_faef80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_faef80_Self, field_360, 0x360);

class Unk_fab1a0_Self : public Unk_23f43c8 {
public:
    void Unk_Reset() {
        field_3a7 = false;
        field_3a8 = false;
    }

    u32 field_78;
    u32 field_7c;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_2402680> field_b0;
    u8 _b8[0xc0 - 0xb8];
    u8 field_c0[0x360 - 0xc0];
    Unk_2402ab0* field_360;
    Unk_23f6118* field_368;
    u8 _370[0x3a7 - 0x370];
    bool field_3a7;
    bool field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_fab1a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fab1a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fab1a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fab1a0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fab1a0_Self, field_3a7, 0x3a7);

// 0x7100fab1a0
void Unk_fab1a0(Unk_fab1a0_Self* self) {
    self->field_b0 = Unk_239a418_Ref<Unk_2402680>(Unk_New().Create<Unk_2402680>(self->field_8));
    Unk_2402180* owner = Unk_DynamicCast<Unk_2402180>(Unk_HandleObject(self->field_68));
    self->field_80 = owner->Unk_fa2340();
    self->field_88 = owner->Unk_fa2360();
    self->field_90 = owner->Unk_fa2380();
    self->field_98 = owner->Unk_fa23a0();
    self->field_a0 = owner->Unk_fa23c0();
    self->field_a8 = owner->Unk_fa23e0();
    Unk_a7bb80_Views* views = Unk_StateViews(self);
    self->field_360 = Unk_FindView<Unk_2402ab0>(views, "View_NestHole");
    self->field_368 = Unk_FindView<Unk_23f6118>(views, "View_Optionbar");
    Unk_fa8f70(self->field_c0, reinterpret_cast<const u64*>(views)[0xb0 / 8],
               reinterpret_cast<u64>(views->Unk_a7bb80<Unk_23f6218>("View_SystemMessage")));
    Unk_239a418_Ref<Unk_2402d18> den = Unk_LockRef<Unk_2402d18>(self->field_88);
    if (self->field_360 != nullptr) {
        Unk_fb3c00(self->field_360, den.m_ptr->field_60,
                   reinterpret_cast<u64>(den.m_ptr->field_90));
        Unk_fb39c0(self->field_360, 2);
        Unk_ViewE807f0(self->field_360, false);
    }
    Unk_fab780(self);
    const Unk_2402d18::Kind kind = den.m_ptr->Unk_GetKind();
    if (kind.Unk_Has()) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_360), kind.field_4);
        Unk_eb7730(self->field_368);
        den.m_ptr->field_228.field_0 = 0;
        self->Unk_Reset();
        self->field_7c = 0;
    } else {
        Unk_239a418_Ref<Unk_239a418> team =
            Unk_LockRef<Unk_2401e68>(self->field_80).m_ptr->Unk_Get370();
        self->Unk_Reset();
        self->field_7c = team.m_ptr != nullptr ? 3 : 1;
    }
    Unk_f9e3e0(Unk_LockRef<Unk_2401d00>(self->field_90).m_ptr);
    Unk_101ddb0(Unk_LockRef<Unk_27e1e60>(self->field_a8).m_ptr);
    Unk_101e020(Unk_LockRef<Unk_27e1e60>(self->field_a8).m_ptr, false);
    Unk_101e420(Unk_LockRef<Unk_27e1e60>(self->field_a8).m_ptr);
}

// 0x7100faef80
void Unk_faef80(Unk_faef80_Self* self) {
    self->field_b0 = Unk_239a418_Ref<Unk_2402680>(Unk_New().Create<Unk_2402680>(self->field_8));
    Unk_2402180* owner = Unk_DynamicCast<Unk_2402180>(Unk_HandleObject(self->field_68));
    self->field_80 = owner->Unk_fa2340();
    self->field_88 = owner->Unk_fa2360();
    self->field_90 = owner->Unk_fa2380();
    self->field_98 = owner->Unk_fa23a0();
    self->field_a0 = owner->Unk_fa23c0();
    self->field_a8 = owner->Unk_fa23e0();
    Unk_a7bb80_Views* views = Unk_StateViews(self);
    self->field_360 = Unk_FindView<Unk_2402ab0>(views, "View_NestHole");
    self->field_368 = Unk_FindView<Unk_23f6118>(views, "View_Optionbar");
    self->field_370 =
        reinterpret_cast<Unk_fa9a60_Tips*>(views->Unk_a7bb80<Unk_23f64b0>("TipsView"));
    Unk_fa8f70(self->field_c0, reinterpret_cast<const u64*>(views)[0xb0 / 8],
               reinterpret_cast<u64>(views->Unk_a7bb80<Unk_23f6218>("View_SystemMessage")));
    Unk_239a418_Ref<Unk_2402d18> den = Unk_LockRef<Unk_2402d18>(self->field_88);
    if (self->field_360 != nullptr) {
        Unk_fb3c00(self->field_360, den.m_ptr->field_60,
                   reinterpret_cast<u64>(den.m_ptr->field_90));
        Unk_fb39c0(self->field_360, 1);
        if (self->field_370->Unk_IsBusy())
            Unk_ViewE807f0(self->field_360, false);
    }
    Unk_faf4e0(self);
    if (self->field_368 != nullptr)
        self->field_368->Unk_eb76b0(reinterpret_cast<const Unk_23f6118_Callable&>(
            static_cast<const Unk_faef80_Callable&>(Unk_faef80_Callable(
                self, &Unk_fb0f70, &Unk_fb1040_update, &Unk_fb1050_set, &Unk_fb1060_set))));
    const Unk_2402d18::Kind kind = den.m_ptr->Unk_GetKind();
    if (kind.Unk_Has()) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_360), kind.field_4);
        Unk_eb7730(self->field_368);
        den.m_ptr->field_228.field_0 = 0;
        self->field_7c = 0;
    } else {
        Unk_faf890(self);
    }
}
