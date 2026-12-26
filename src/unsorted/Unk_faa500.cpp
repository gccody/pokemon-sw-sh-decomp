// Scope: common
//
// A state of the nest hole's app: it asks to join a session ("StartJoinSession", 0x7101051ce0) and
// goes on to state 8, or to state 9 when it can't (0x7100faa500). Placeholder names: rename once
// the classes are known.
#include <types.h>
#include <new>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

class Unk_2401e68 : public Unk_239a418 {
public:
    u32 field_60;
    u32 field_64;
};
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_2401e68> Unk_Lock<Unk_2401e68>(Unk_239a418_Handle* handle);

// A value, if there's one.
struct Unk_1051ce0_Arg {
    Unk_1051ce0_Arg() : m_has(false) {}

    bool m_has;
    u64 m_value;
};
struct Unk_1078460;
struct Unk_1050090_Self;
struct Unk_fa9870;
struct Unk_e807f0;
void* Unk_1078460_getField210Ptr(Unk_1078460* self);
bool Unk_faaa80(void* type);
bool Unk_1051ce0(Unk_1050090_Self* self, u32 arg1, u64 arg2, Unk_1051ce0_Arg arg3, const u64& arg5);
void Unk_fa9870_update(Unk_fa9870* self, u32 value, void* arg2, void* arg3, void* arg4);
void Unk_eb6230(Unk_e807f0*, u32);
extern Unk_1050090_Self* Unk_27f0358;

struct Unk_faae80;
struct Unk_faae80_arg1;
struct Unk_faae90;
struct Unk_faae90_arg1;
#pragma GCC visibility push(hidden)
void Unk_faae00(void* self);
void Unk_faae70_update();
void Unk_faae80_set(const Unk_faae80*, Unk_faae80_arg1*);
void Unk_faae90_set(const Unk_faae90*, Unk_faae90_arg1*);
void Unk_faaea0_update();
void Unk_faaeb0_update();
void Unk_faaec0_update();
void Unk_faaed0_update();
#pragma GCC visibility pop

// A number and its kind, packed.
struct Unk_faa500_Number {
    u8 field_0 = 0;
    u8 field_1;
    u16 field_2;
};
struct Unk_faa500_Status {
    void* vtable;
    u64 _8[2];
    Unk_faa500_Number field_18;
};
// What the status object's first virtual gives.
struct Unk_faa500_Type {
    virtual void* vf0();
};

class Unk_faa500_Self {
public:
    u8 _0[0x7c];
    u32 field_7c;
    Unk_239a418_Handle* field_80;
    u8 _88[8];
    Unk_239a418_Handle* field_90;
    u8 _98[8];
    u8 field_a0[0x340 - 0xa0];
    void* field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_faa500_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faa500_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_faa500_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_faa500_Self, field_340, 0x340);

inline Unk_239a418_Ref<Unk_2401e68> Unk_LockOf(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_2401e68>(handle) : Unk_239a418_Ref<Unk_2401e68>();
}

// The number that a status holds; none without one.
inline Unk_faa500_Number Unk_NumberOf(Unk_239a418_Handle* handle) {
    if (handle != nullptr) {
        Unk_faa500_Type* object = reinterpret_cast<Unk_faa500_Type*>(handle->field_60);
        if (object != nullptr && Unk_faaa80(object->vf0()))
            return reinterpret_cast<Unk_faa500_Status*>(object)->field_18;
    }
    return Unk_faa500_Number();
}

template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x7100faa500
void Unk_faa500(void* a0) {
    Unk_faa500_Self* self = static_cast<Unk_faa500_Self*>(a0);
    Unk_2401e68* den = Unk_LockOf(self->field_80).m_ptr;
    const u32 kind = static_cast<u32*>(Unk_1078460_getField210Ptr(
        reinterpret_cast<Unk_1078460*>(reinterpret_cast<u8*>(den) + 0x130)))[1];
    Unk_faa500_Number number = Unk_NumberOf(self->field_90);
    Unk_1050090_Self* const requests = Unk_27f0358;
    const u64 none = 0;
    if (Unk_1051ce0(requests, kind, reinterpret_cast<const u32&>(number), Unk_1051ce0_Arg(),
                    none)) {
        {
            const u64 text = 0x65a873e5d75aba64;
            Unk_fa9870_update(
                reinterpret_cast<Unk_fa9870*>(self->field_a0), 0, const_cast<u64*>(&text),
                Unk_Temporary(Unk_23c4ef0_Callable(&Unk_faae00, &Unk_faae70_update, &Unk_faae80_set,
                                                   &Unk_faae90_set,
                                                   Unk_Captures<Unk_faa500_Self*>{self})),
                Unk_Temporary(Unk_23c4ef0_Callable(&Unk_faaea0_update, &Unk_faaeb0_update,
                                                   &Unk_faaec0_update, &Unk_faaed0_update,
                                                   Unk_Captures<>{})));
        }
        self->field_7c = 8;
    } else {
        Unk_LockOf(self->field_80).m_ptr->field_64 = 1;
        Unk_eb6230(static_cast<Unk_e807f0*>(self->field_340), 1);
        Unk_eb77f0(self->field_348);
        self->field_7c = 9;
    }
}
