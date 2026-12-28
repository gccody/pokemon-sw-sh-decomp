// Scope: common
//
// The start and the step of the state "DetermineBattleTeam" (vtable 0x71024051f8). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

class Unk_24067f8 : public Unk_239a418 {};
class Unk_240adf8;
class Unk_2404b58 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_8e0670_Owner;
struct Unk_fd80b0;
struct Unk_fd84e0;
struct Unk_fd87a0;
struct Unk_fd8770;
struct Unk_fd8650;
struct Unk_fd8130;
struct Unk_23a0e68;
struct Unk_fff170;
struct Unk_fff710;
struct Unk_fff730;
struct Unk_ffe650_Self;
struct Unk_10459a0;

// The menu.
struct Unk_24032c0 {
    u32 Unk_Answer() const { return field_b8; }

    u8 _0[0x78];
    s32 field_78;
    u8 _7c[0x3c];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);

class Unk_24051e8_78 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
};
class Unk_24051e8_Parent : public Unk_23f43c8, public Unk_24051e8_78 {
public:
    virtual void vf11();
};
class Unk_24051e8 : public Unk_24051e8_Parent {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;
    void vf11() override;

    Unk_fd7eb0* Unk_GetPage() const;
    Unk_24067f8* Unk_GetSession() const;
    bool Unk_Check(bool& allowed) const;
    bool Unk_Quit();

    s32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    Unk_fd7eb0* field_a0;
    Unk_fd7eb0_Info::Code field_a8;
};
PKMN_SIZE_ASSERT(Unk_24051e8, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24051e8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24051e8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24051e8, field_a8, 0xa8);

// The page's information, as the state takes it.
struct Unk_fdfcc0_Page {
    u8 _0[0x80];
    u64 field_80;
    u32 field_88;
    s32 field_8c;
    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_fdfcc0_Page, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdfcc0_Page, field_90, 0x90);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fdc260(void* type);
bool Unk_fcb060(void* menu, u32 choice);
void* Unk_fcafa0(void* menu);
Unk_fd7eb0_Setup Unk_fcaff0(void* menu);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
void Unk_fd8220_setSetup(Unk_fd7eb0* self, const Unk_fd7eb0_Setup& setup);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
bool Unk_fd8130_check(const Unk_fd8130* self);
void Unk_fd84e0_set(const Unk_fd84e0* self, u32 value);
void Unk_fd8600_setName(Unk_fd7eb0* self, const u16* name, u8 kind);
void Unk_fd8650_set(const Unk_fd8650* self, bool value);
Unk_fd7eb0_Ref Unk_fd8750_getRef(const Unk_fd7eb0* self);
u8 Unk_fd8770_get(const Unk_fd8770* self);
Unk_fd7eb0_Ref Unk_fd8780_getRef(const Unk_fd7eb0* self);
u8* Unk_fd87a0_get(const Unk_fd87a0* self);
struct Unk_ffd7e0;
struct Unk_fd8180;
struct Unk_fd8710;
struct Unk_fd80c0;
struct Unk_fd80d0;
Unk_fd7eb0_Ref Unk_fd7fb0_getRef(const Unk_fd7eb0* self);
Unk_fd7eb0_Ref Unk_fd7fd0_getRef(const Unk_fd7eb0* self);
Unk_fd7eb0_Ref Unk_fd8010_getRef(const Unk_fd7eb0* self);
Unk_fd7eb0_Info Unk_fd81f0_getInfo(const Unk_fd7eb0* self);
void Unk_fd80c0_set(const Unk_fd80c0* self);
u32 Unk_fd80d0_get(const Unk_fd80d0* self);
bool Unk_fd8180_get(const Unk_fd8180* self);
void Unk_fd8710_set(const Unk_fd8710* self, bool value);
void Unk_fd8720_notify(Unk_fd7eb0* self);
void Unk_fe0050(void* state);
bool Unk_ffd7e0_check(const Unk_ffd7e0* session);
void Unk_fffa10(void* session);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
bool Unk_8e0730(Unk_8e0670_Owner* self, u8 kind);
Unk_fd7eb0_Optional<Unk_fd7eb0_Ref> Unk_ffe120(void* session);
void Unk_ffe500(void* session);
bool Unk_ffe650(Unk_ffe650_Self* session, void* const* team, const void* signature);
bool Unk_ffebf0(void* session);
bool Unk_ffef20(void* session);
bool Unk_fff170_getField158(const Unk_fff170* session);
bool Unk_fff180(void* session);
bool Unk_fff1a0(void* session);
bool Unk_fff260(void* session);
bool Unk_fff3e0(void* session, bool a1);
bool Unk_fff710_check(const Unk_fff710* session);
bool Unk_fff730_getField270(const Unk_fff730* session);
bool Unk_fff800(void* session);
bool Unk_10014e0(void* session);
void Unk_10459a0_update(Unk_10459a0* self);

inline Unk_24067f8* Unk_24051e8::Unk_GetSession() const {
    if (field_88.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(field_88.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_fdc260(const_cast<Unk_239a418_Type*>(object->vf_type()))
               ? reinterpret_cast<Unk_24067f8*>(reinterpret_cast<u8*>(object) - 0x50)
               : nullptr;
}

// Whether the session has a regulation, and what 0x71008e0730 says of it.
inline bool Unk_24051e8::Unk_Check(bool& allowed) const {
    Unk_24067f8* session = Unk_GetSession();
    if (session == nullptr)
        return false;
    Unk_fd7eb0_Optional<Unk_fd7eb0_Ref> regulation = Unk_ffe120(session);
    if (!regulation.m_engaged)
        return false;
    allowed = Unk_8e0730(reinterpret_cast<Unk_8e0670_Owner*>(regulation.m_value.m_ptr), 4);
    return true;
}

inline bool Unk_24051e8::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_98);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_a0));
    info.field_8 = field_80;
    info.field_c = menu->field_78;
    info.field_10.Construct(field_a8);
    Unk_fd8190_setInfo(field_a0, info);
    Unk_fd8060_setName(field_a0, "ConfirmQuit");
    return true;
}

// Too big to be inlined in the original.
template <>
inline bool Unk_IsKind<Unk_24067f8>(const Unk_239a418_Type* type) {
    return Unk_fdc260(const_cast<Unk_239a418_Type*>(type));
}

// What the session tells of its changes: the state's part for it, with its handle.
struct Unk_fdfcc0_Listener {
    Unk_fdfcc0_Listener(Unk_24051e8_78* part, Unk_239a418_Ref<Unk_239a418_Handle> handle)
        : field_0(handle), field_8(part) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    Unk_24051e8_78* field_8;
};
PKMN_SIZE_ASSERT(Unk_fdfcc0_Listener, 0x10);
void Unk_ffcd60(void* session, void* listener);
inline void Unk_fdfcc0_Listen(Unk_24067f8* session, Unk_fdfcc0_Listener listener) {
    Unk_ffcd60(session, &listener);
}

inline Unk_fdfcc0_Listener Unk_fdfcc0_Make(Unk_24051e8* state) {
    return Unk_fdfcc0_Listener(state, state->vf2());
}

inline Unk_fd7eb0* Unk_24051e8::Unk_GetPage() const {
    if (field_68.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr)->field_60);
    if (object == nullptr || !Unk_IsKind<Unk_2404b58>(object->vf_type()))
        return nullptr;
    return reinterpret_cast<Unk_fd7eb0*>(reinterpret_cast<u8*>(object) - 0x50);
}

inline Unk_239a418_Ref<Unk_24067f8> Unk_fdfcc0_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_24067f8>();
    return Unk_Lock<Unk_24067f8>(handle.m_ptr);
}

// 0x7100fdfcc0
void Unk_24051e8::vf7() {
    field_70 = Unk_d0c0_String("DetermineBattleTeam");
    field_a0 = Unk_GetPage();
    field_88 = reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(
        static_cast<Unk_fd7eb0_Ref&&>(Unk_fd7fd0_getRef(field_a0)));
    field_90 = reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(
        static_cast<Unk_fd7eb0_Ref&&>(Unk_fd8010_getRef(field_a0)));
    field_98 = reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(
        static_cast<Unk_fd7eb0_Ref&&>(Unk_fd7fb0_getRef(field_a0)));
    if (Unk_24067f8* session = Unk_GetSession())
        Unk_fdfcc0_Listen(session, Unk_fdfcc0_Make(this));
    Unk_fe0050(this);
    field_a8.field_0 = false;
    field_a8.field_1 = false;
    field_a8.field_2 = false;
    {
        const bool shared =
            Unk_ffd7e0_check(reinterpret_cast<const Unk_ffd7e0*>(Unk_fdfcc0_Lock(field_88).Get()));
        const bool set = Unk_fd8180_get(reinterpret_cast<Unk_fd8180*>(field_a0));
        Unk_fd8710_set(reinterpret_cast<Unk_fd8710*>(field_a0), shared || !set);
    }
    Unk_fd8720_notify(field_a0);
    Unk_fd7eb0_Info info = Unk_fd81f0_getInfo(field_a0);
    Unk_fdfcc0_Page* page = reinterpret_cast<Unk_fdfcc0_Page*>(field_a0);
    const u64 name = page->field_80;
    const u8 chosen = page->field_88;
    const bool changed = page->field_90;
    page->field_80 = 0;
    page->field_88 = 0;
    page->field_8c = -1;
    if (changed)
        page->field_90 = false;
    u32 state = chosen;
    if (name != Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(page))) {
        const u32 kind = Unk_fd80d0_get(reinterpret_cast<Unk_fd80d0*>(field_a0));
        Unk_fd80c0_set(reinterpret_cast<Unk_fd80c0*>(field_a0));
        switch (kind) {
            case 0:
                Unk_fd8650_set(reinterpret_cast<Unk_fd8650*>(field_a0), false);
                if (Unk_24067f8* session = Unk_GetSession())
                    Unk_fffa10(session);
                state = 0;
                break;
            case 4:
                state = 9;
                break;
            case 3:
                state = 10;
                break;
            default:
                Unk_fd8650_set(reinterpret_cast<Unk_fd8650*>(field_a0), false);
                state = 0;
                break;
        }
    }
    field_80 = state;
    if (info.field_10.m_engaged) {
        field_a8.field_0 = info.field_10.m_value.field_0;
        field_a8.field_1 = info.field_10.m_value.field_1;
        field_a8.field_2 = info.field_10.m_value.field_2;
    }
}

// 0x7100fe0130
u32 Unk_24051e8::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_98);
    Unk_24067f8* session = Unk_GetSession();
    Unk_240adf8* players = Unk_60cb50<Unk_240adf8>(field_90);
    if (menu == nullptr || session == nullptr || players == nullptr) {
        Unk_fd8060_setName(field_a0, "Error");
        return true;
    }
    if (Unk_10014e0(session)) {
        Unk_fd8060_setName(field_a0, "AnyoneLeftNotice");
        return true;
    }
    if (menu->field_b8 == 8 || menu->field_b8 == 9)
        Unk_fcafa0(menu);
    else if (menu->field_b8 == 0xc)
        return Unk_Quit();
    if (Unk_fff170_getField158(reinterpret_cast<Unk_fff170*>(session)) && !field_a8.field_1 &&
        !field_a8.field_2) {
        field_80 = 12;
        field_a8.field_2 = true;
    }
    switch (field_80) {
        case 0: {
            bool allowed;
            if (!Unk_Check(allowed)) {
                Unk_fd8060_setName(field_a0, "Error");
                return true;
            }
            field_80 = allowed ? 1 : 3;
            break;
        }
        case 1:
            if (Unk_fcb060(menu, 0x1a))
                field_80 = 2;
            break;
        case 2:
            if (menu->Unk_Answer() == 1)
                field_80 = 3;
            break;
        case 3:
            if (Unk_fcb060(menu, 0x13))
                field_80 = 4;
            break;
        case 4:
            if (menu->Unk_Answer() == 0xd) {
                Unk_fd84e0_set(reinterpret_cast<Unk_fd84e0*>(field_a0), 2);
                Unk_fd8060_setName(field_a0, "end");
                return true;
            }
            if (menu->Unk_Answer() == 0xf) {
                if (Unk_fcb060(menu, 0x1b))
                    field_80 = 6;
            }
            if (menu->Unk_Answer() == 0xa) {
                if (Unk_fcb060(menu, 0x14))
                    field_80 = 5;
            }
            break;
        case 5:
            if (menu->Unk_Answer() == 2)
                field_80 = 8;
            if (menu->Unk_Answer() == 3)
                field_80 = 3;
            break;
        case 6:
            if (Unk_fff800(session))
                field_80 = 7;
            break;
        case 7: {
            Unk_fd7eb0_Ref team = Unk_fd8780_getRef(field_a0);
            const u8* signature = Unk_fd87a0_get(reinterpret_cast<Unk_fd87a0*>(field_a0));
            if (Unk_ffe650(reinterpret_cast<Unk_ffe650_Self*>(session),
                           reinterpret_cast<void* const*>(
                               &static_cast<const Unk_fd7eb0_Ref&>(Unk_fd7eb0_Ref(team))),
                           signature)) {
                field_a8.field_0 = true;
                field_80 = 13;
            }
            break;
        }
        case 8:
            if (menu->field_78 == 0x15 || Unk_fcb060(menu, 0x15)) {
                if (Unk_ffebf0(session)) {
                    field_a8.field_1 = true;
                    field_80 = 14;
                }
            }
            break;
        case 9: {
            Unk_fd7eb0_Ref name = Unk_fd8750_getRef(field_a0);
            const u8 kind = Unk_fd8770_get(reinterpret_cast<Unk_fd8770*>(field_a0));
            Unk_fd8600_setName(field_a0,
                               reinterpret_cast<const u16*>(Unk_67bdb0_getField58(
                                   reinterpret_cast<Unk_23a0e68*>(name.m_ptr))),
                               kind);
            Unk_fd8650_set(reinterpret_cast<Unk_fd8650*>(field_a0), true);
            field_80 = 3;
            break;
        }
        case 10:
            if (Unk_fcb060(menu, 0x18))
                field_80 = 11;
            break;
        case 11:
            if (menu->Unk_Answer() == 1)
                field_80 = 3;
            break;
        case 12:
            if (field_a8.field_0 || Unk_ffef20(session))
                field_80 = 16;
            break;
        case 13:
            if (Unk_fff180(session)) {
                field_a8.field_0 = false;
                field_80 = 18;
            }
            break;
        case 14:
            if (Unk_fff180(session))
                field_80 = 15;
            break;
        case 15:
            if (Unk_fcb060(menu, 0x19))
                field_80 = 17;
            break;
        case 16:
            if (Unk_fcb060(menu, 0x16))
                field_80 = 17;
            break;
        case 17:
            if (menu->Unk_Answer() == 1) {
                Unk_ffe500(session);
                Unk_fd8060_setName(field_a0, "DetermineLeader");
                return true;
            }
            break;
        case 18:
            if (menu->field_78 == 0 || Unk_fcb060(menu, 0)) {
                if (Unk_fff3e0(session, Unk_fff1a0(session)))
                    field_80 = 19;
            }
            break;
        case 19:
            if (Unk_fff710_check(reinterpret_cast<Unk_fff710*>(session))) {
                if (Unk_fff730_getField270(reinterpret_cast<Unk_fff730*>(session))) {
                    if (Unk_fd8130_check(reinterpret_cast<Unk_fd8130*>(field_a0)))
                        Unk_fd8060_setName(field_a0, "DeterminePlayerPosMulti");
                    else
                        Unk_fd8060_setName(field_a0, "DeterminePlayerPos");
                    Unk_10459a0_update(reinterpret_cast<Unk_10459a0*>(players));
                    Unk_fd8220_setSetup(field_a0, Unk_fcaff0(menu));
                    return true;
                }
                field_80 = Unk_fff260(session) ? 20 : 21;
            }
            break;
        case 20:
            if (Unk_fcb060(menu, 0x1d))
                field_80 = 22;
            break;
        case 21:
            if (Unk_fcb060(menu, 0x1e))
                field_80 = 22;
            break;
        case 22:
            if (menu->Unk_Answer() == 1) {
                Unk_ffe500(session);
                field_80 = 3;
            }
            break;
    }
    return false;
}
