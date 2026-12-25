// Scope: common
//
// What the camp's menu does for the Pokemon it's told of. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

struct Unk_1139f10_Self;
struct Unk_113a530;
struct Unk_11364d0_Self;
struct Unk_11b2a40;
struct Unk_11b2f90;

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_27e9f48 : public Unk_239a418 {
public:
    u8 _60[8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_68, 0x68);

struct Unk_121ab80_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x90 - 0x70];
    u64 field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_121ab80_Self, field_98, 0x98);

struct Unk_121ab80_Pair {
    void* field_0;
    void* field_8;
};

Unk_239a418_Ref<Unk_27e9f48> Unk_11f2be0();
u64 Unk_115ace0(void* self);
bool Unk_1136390(Unk_11364d0_Self* self);
bool Unk_1136450(void* self);
bool Unk_113a530_call(const Unk_113a530* self);
void Unk_1138c70(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target);
bool Unk_1172950(u64 self);
bool Unk_11b2a40_check(const Unk_11b2a40* self);
bool Unk_121caa0(void* self, void* arg1);
bool Unk_1128340(u64 arg);
void Unk_121cfc0(void* self, void* arg1, void* arg2);
bool Unk_11b2f90_get(const Unk_11b2f90* self);
void Unk_121d3b0(void* self, void* arg1);

inline Unk_27e9f48* Unk_11f2be0_Get() {
    return Unk_11f2be0().m_ptr;
}

// 0x710121dac0
void Unk_121dac0(void*, void* a1) {
    if (Unk_115ace0(Unk_11f2be0_Get()) > 1)
        return;
    if (Unk_1136390(static_cast<Unk_11364d0_Self*>(a1)))
        return;
    if (Unk_1136450(a1))
        return;
    if (Unk_113a530_call(static_cast<const Unk_113a530*>(a1)))
        return;
    Unk_1138c70(static_cast<Unk_1139f10_Self*>(a1),
                Unk_LockHandle<Unk_27771c8>(Unk_11f2be0_Get()->field_68.m_ptr));
}

// 0x710121ab80
void Unk_121ab80(void* a0, void* a1) {
    Unk_121ab80_Self* self = static_cast<Unk_121ab80_Self*>(a0);
    Unk_121ab80_Pair* pair = static_cast<Unk_121ab80_Pair*>(a1);
    if (self->field_68.m_ptr != nullptr)
        Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(
            reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr)->field_60));
    if (!Unk_1172950(self->field_90) &&
        !Unk_11b2a40_check(static_cast<const Unk_11b2a40*>(self->field_98)) &&
        !Unk_121caa0(self, pair->field_0) && Unk_1128340(1)) {
        if (pair->field_8 != nullptr)
            Unk_121cfc0(self, pair->field_0, pair->field_8);
        else
            Unk_121d3b0(self, pair->field_0);
    }
    if (Unk_11b2a40_check(static_cast<const Unk_11b2a40*>(self->field_98)) &&
        Unk_11b2f90_get(static_cast<const Unk_11b2f90*>(self->field_98)))
        Unk_121dac0(self, pair->field_0);
}
