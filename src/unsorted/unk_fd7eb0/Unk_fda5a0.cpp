// Scope: common
//
// The step of the state "SyncLast" (vtable 0x7102404ce8). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

class Unk_240adf8;
class Unk_24067f8;
struct Unk_1000b50_Name;
struct Unk_1000b50_Self;
struct Unk_1001130;
struct Unk_10457e0;
struct Unk_fcafe0;
struct Unk_fd80b0;
struct Unk_fd8180;
struct Unk_fd82c0;
struct Unk_fd84e0;
struct Unk_ffd7e0;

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

class Unk_2404cd8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    bool Unk_Quit();

    s32 field_78;
    Unk_239a418_Handle* field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_fd7eb0* field_98;
    u8 _a0[0x10];
};
PKMN_SIZE_ASSERT(Unk_2404cd8, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2404cd8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2404cd8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2404cd8, field_98, 0x98);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fcafe0_check(const Unk_fcafe0* menu);
bool Unk_fcb060(void* menu, u32 choice);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
bool Unk_fd8180_get(const Unk_fd8180* self);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
Unk_fd7eb0_Setup Unk_fd8290_getSetup(const Unk_fd7eb0* self);
void Unk_fd82c0_call(const Unk_fd82c0* self, void* value);
void Unk_fd8300_setRef(Unk_fd7eb0* self, Unk_fd7eb0_Ref ref);
void Unk_fd8360_setEntries(Unk_fd7eb0* self,
                           const Unk_fd7eb0_Optional<Unk_fd7eb0_Entries>& entries);
void Unk_fd8480_setRange(Unk_fd7eb0* self, const Unk_fd7eb0_Optional<Unk_fd7eb0_Range>& range);
void Unk_fd84e0_set(const Unk_fd84e0* self, u32 value);
Unk_fd7eb0_Optional<Unk_24ba6f8_Queue> Unk_fdaa60(void* state);
Unk_fd7eb0_Optional<Unk_fd7eb0_Entries> Unk_fdb4e0(void* state);
Unk_fd7eb0_Optional<Unk_fd7eb0_Range> Unk_fdbae0(void* state);
bool Unk_fdc260(void* type);
bool Unk_ffd7e0_check(const Unk_ffd7e0* session);
Unk_fd7eb0_Optional<Unk_fd7eb0_Ref> Unk_ffe120(void* session);
void Unk_1000b10(void* session);
bool Unk_1000b50(Unk_1000b50_Self* session, const Unk_1000b50_Name* setup);
bool Unk_1000f80(void* session);
void Unk_1001080(void* session, void* setup);
bool Unk_1001130_getField360(const Unk_1001130* session);
bool Unk_10014e0(void* session);
u32 Unk_10457e0_getField6c(const Unk_10457e0* self);

// The session that the handle is to, if it is to one.
inline Unk_24067f8* Unk_fda5a0_Session(Unk_239a418_Handle* handle) {
    if (handle != nullptr && handle->field_60 != nullptr) {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
        return Unk_fdc260(const_cast<Unk_239a418_Type*>(object->vf_type()))
                   ? reinterpret_cast<Unk_24067f8*>(reinterpret_cast<u8*>(object) - 0x50)
                   : nullptr;
    }
    return nullptr;
}

inline bool Unk_2404cd8::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_90);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_98));
    info.field_8 = field_78;
    info.field_c = menu->field_78;
    Unk_fd8190_setInfo(field_98, info);
    Unk_fd8060_setName(field_98, "ConfirmQuit");
    return true;
}

inline bool Unk_fda5a0_Send(Unk_24067f8* session, const Unk_fd7eb0_Setup& setup) {
    return Unk_1000b50(reinterpret_cast<Unk_1000b50_Self*>(session),
                       reinterpret_cast<const Unk_1000b50_Name*>(&setup));
}
inline void Unk_fda5a0_Keep(Unk_24067f8* session, const Unk_fd7eb0_Setup& setup) {
    Unk_1001080(session, const_cast<Unk_fd7eb0_Setup*>(&setup));
}

// 0x7100fda5a0
u32 Unk_2404cd8::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_90);
    Unk_24067f8* session = Unk_fda5a0_Session(field_80);
    Unk_240adf8* state = Unk_60cb50<Unk_240adf8>(field_88);
    if (menu == nullptr || session == nullptr || state == nullptr) {
        Unk_fd8060_setName(field_98, "Error");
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
            if (Unk_10457e0_getField6c(reinterpret_cast<Unk_10457e0*>(state)) == 1)
                field_78 = 1;
            if (Unk_10457e0_getField6c(reinterpret_cast<Unk_10457e0*>(state)) == 2) {
                Unk_fd8060_setName(field_98, "Error");
                return true;
            }
            break;
        case 1: {
            if (Unk_24067f8* current = Unk_fda5a0_Session(field_80))
                Unk_1000b10(current);
            const bool first = Unk_ffd7e0_check(reinterpret_cast<Unk_ffd7e0*>(session));
            if (Unk_fd8180_get(reinterpret_cast<Unk_fd8180*>(field_98))) {
                if (first) {
                    if (Unk_fda5a0_Send(session, Unk_fd8290_getSetup(field_98)))
                        field_78 = 2;
                } else {
                    if (Unk_1000f80(session))
                        field_78 = 2;
                }
            } else {
                Unk_fda5a0_Keep(session, Unk_fd8290_getSetup(field_98));
                field_78 = 3;
            }
            break;
        }
        case 2:
            if (Unk_1001130_getField360(reinterpret_cast<Unk_1001130*>(session)))
                field_78 = 3;
            break;
        case 3: {
            Unk_fd7eb0_Optional<Unk_24ba6f8_Queue> queue = Unk_fdaa60(this);
            if (!queue.m_engaged) {
                Unk_fd8060_setName(field_98, "Error");
                return true;
            }
            Unk_fd7eb0_Optional<Unk_fd7eb0_Ref> regulation = Unk_ffe120(session);
            if (regulation.m_engaged) {
                Unk_fd8300_setRef(field_98, regulation.m_value);
                Unk_fd8360_setEntries(field_98, Unk_fdb4e0(this));
                Unk_fd8480_setRange(field_98, Unk_fdbae0(this));
                Unk_fd82c0_call(reinterpret_cast<Unk_fd82c0*>(field_98), &queue.m_value);
            }
        }
            field_78 = 4;
            break;
        case 4:
            if (Unk_fcb060(menu, 0x1f))
                field_78 = 5;
            break;
        case 5:
            if (menu->Unk_Answer() == 1) {
                if (Unk_fcb060(menu, 4))
                    field_78 = 6;
            }
            break;
        case 6:
            if (Unk_fcafe0_check(reinterpret_cast<Unk_fcafe0*>(menu))) {
                Unk_fd84e0_set(reinterpret_cast<Unk_fd84e0*>(field_98), 4);
                Unk_fd8060_setName(field_98, "end");
                return true;
            }
            break;
    }
    return false;
}
