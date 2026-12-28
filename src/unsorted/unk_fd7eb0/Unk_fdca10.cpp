// Scope: common
//
// The step of the state "SyncFirst" (vtable 0x7102404db8). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

class Unk_240adf8;
class Unk_24067f8 : public Unk_239a418 {
public:
    void Unk_ffbb70();
};
class Unk_2404b58 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_10457c0;
struct Unk_10457e0;
struct Unk_10459a0;
struct Unk_fd80b0;
struct Unk_ffc570;
struct Unk_ffd310;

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

class Unk_2404da8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    bool Unk_Quit();
    Unk_fd7eb0* Unk_GetPage() const;

    s32 field_78;
    Unk_239a418_Handle* field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_fd7eb0* field_98;
};
PKMN_SIZE_ASSERT(Unk_2404da8, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2404da8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2404da8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2404da8, field_98, 0x98);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fcb060(void* menu, u32 choice);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
bool Unk_fdc260(void* type);
bool Unk_fdcee0(void* state);
bool Unk_fdcfd0(void* state);
bool Unk_ffce00(void* session);
bool Unk_ffc570_getFielda0(const Unk_ffc570* self);
bool Unk_ffd310_check(const Unk_ffd310* self);
bool Unk_10457c0_get(const Unk_10457c0* self);
void Unk_10459a0_update(Unk_10459a0* self);
bool Unk_10014e0(void* session);
u32 Unk_10457e0_getField6c(const Unk_10457e0* self);

// Too big to be inlined in the original.
template <>
inline bool Unk_IsKind<Unk_24067f8>(const Unk_239a418_Type* type) {
    return Unk_fdc260(const_cast<Unk_239a418_Type*>(type));
}

// The session that the handle is to, if it is to one.
inline Unk_24067f8* Unk_fdca10_Session(Unk_239a418_Handle* handle) {
    if (handle != nullptr && handle->field_60 != nullptr) {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
        return Unk_fdc260(const_cast<Unk_239a418_Type*>(object->vf_type()))
                   ? reinterpret_cast<Unk_24067f8*>(reinterpret_cast<u8*>(object) - 0x50)
                   : nullptr;
    }
    return nullptr;
}

inline bool Unk_2404da8::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_90);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_98));
    info.field_8 = field_78;
    info.field_c = menu->field_78;
    Unk_fd8190_setInfo(field_98, info);
    Unk_fd8060_setName(field_98, "ConfirmQuit");
    return true;
}

inline Unk_fd7eb0* Unk_2404da8::Unk_GetPage() const {
    if (field_68.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr)->field_60);
    if (object == nullptr || !Unk_IsKind<Unk_2404b58>(object->vf_type()))
        return nullptr;
    return reinterpret_cast<Unk_fd7eb0*>(reinterpret_cast<u8*>(object) - 0x50);
}

inline Unk_239a418_Ref<Unk_24067f8> Unk_fdca10_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_24067f8>();
    return Unk_Lock<Unk_24067f8>(handle);
}

// 0x7100fdca10
u32 Unk_2404da8::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_90);
    Unk_24067f8* session = Unk_fdca10_Session(field_80);
    Unk_240adf8* players = Unk_60cb50<Unk_240adf8>(field_88);
    if (menu == nullptr || session == nullptr || players == nullptr) {
        Unk_fd8060_setName(Unk_GetPage(), "Error");
        return true;
    }
    if (Unk_10014e0(session)) {
        Unk_fd8060_setName(field_98, "AnyoneLeftNotice");
        return true;
    }
    if (menu->Unk_Answer() == 0xc)
        return Unk_Quit();
    switch (field_78) {
        case 0:
            if (Unk_fcb060(menu, 0)) {
                if (!Unk_fdcee0(this) || !Unk_fdcfd0(this)) {
                    Unk_fd8060_setName(Unk_GetPage(), "Error");
                    return true;
                }
                Unk_10459a0_update(reinterpret_cast<Unk_10459a0*>(players));
                Unk_fdca10_Lock(field_80).Get()->Unk_ffbb70();
                field_78 = 1;
            }
            break;
        case 1:
            if (Unk_ffc570_getFielda0(
                    reinterpret_cast<Unk_ffc570*>(Unk_fdca10_Lock(field_80).Get())))
                field_78 = 2;
            break;
        case 2:
            Unk_ffce00(Unk_fdca10_Lock(field_80).Get());
            field_78 = 3;
            break;
        case 3:
            if (Unk_ffd310_check(reinterpret_cast<Unk_ffd310*>(Unk_fdca10_Lock(field_80).Get())))
                field_78 = 4;
            break;
        case 4:
            if (Unk_10457c0_get(reinterpret_cast<Unk_10457c0*>(players))) {
                if (Unk_10457e0_getField6c(reinterpret_cast<Unk_10457e0*>(players)) == 2) {
                    Unk_fd8060_setName(Unk_GetPage(), "Error");
                    return true;
                }
                Unk_fd8060_setName(field_98, "DetermineLeader");
                return true;
            }
            break;
    }
    return false;
}
