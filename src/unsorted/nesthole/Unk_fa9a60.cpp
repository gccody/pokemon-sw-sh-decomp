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

// What two of the app's handles hold.
class Unk_2401e68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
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
