// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_113e9e0;
struct Unk_113e9e0_arg1;
struct Unk_239a418;
struct Unk_59a530;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1160d50_Return {
    u64 field_0;
    u64 field_8;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_116deb0_Self_10_60;
struct Unk_116deb0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116deb0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116deb0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116deb0_Self_10, field_60, 0x60);
struct Unk_116deb0_Self_10_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_116deb0_Self {
    u64 _0[0x2];
    Unk_116deb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116deb0_Self, field_10, 0x10);
struct Unk_1174ce0_Self_398;
struct Unk_1174ce0_Self {
    u64 _0[0x70];
    u64 field_380;
    u8 _388[0x10];
    Unk_1174ce0_Self_398* field_398;
    struct {
        u64 field_3a0;
        u64 field_3a8;
        u8 _3b0[0x10];
    };
    u8 field_3c0[0x64];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self, field_430, 0x430);
struct Unk_1174ce0_Self_398 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1174ce0_Self_398, field_54, 0x54);
struct Unk_1174ce0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1174ce0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Local40, field_8, 0x8);
struct Unk_1174ce0_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1174ce0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1174ce0_Local50, field_8, 0x8);
void* Unk_b4a5e0();
bool Unk_59a530_getField401(const Unk_59a530*);
void Unk_1160470(void*, u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
Unk_1160d50_Return Unk_1160d50(Unk_239a418*);
bool Unk_113e9e0_check(const Unk_113e9e0*, const Unk_113e9e0_arg1*);

// 0x710116deb0
bool Unk_116deb0(void* a0) {
    Unk_116deb0_Self* self = static_cast<Unk_116deb0_Self*>(a0);
    Unk_116deb0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return true;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return true;
    }
    Unk_116deb0_Self_10* p1 = self->field_10;
    const Unk_59a530* q0;
    if (p1 != nullptr) {
        Unk_116deb0_Self_10_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_b4a5e0();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    q0 = nullptr;
                } else {
                    q0 = reinterpret_cast<const Unk_59a530*>(reinterpret_cast<u64>(p2) - 0x50);
                }
            } else {
                q0 = nullptr;
            }
        } else {
            q0 = nullptr;
        }
    } else {
        q0 = nullptr;
    }
    return Unk_59a530_getField401(q0);
}

// 0x7101174ce0
void Unk_1174ce0(void* a0, u64 a1) {
    Unk_1174ce0_Self* self = static_cast<Unk_1174ce0_Self*>(a0);
    Unk_1160470(self, a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1174ce0_Self_398* p0 = self->field_398;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
        if (v0 != 0) {
            self->field_380 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        }
    } else {
        __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
    }
    if (self->field_3a0 == 0) {
        return;
    }
    Unk_1160d50_Return r1 = Unk_1160d50(reinterpret_cast<Unk_239a418*>(self));
    Unk_1174ce0_Local40 l0;
    l0.field_0 = r1.field_0;
    l0.field_8 = r1.field_8;
    Unk_1174ce0_Local50 l1;
    l1.field_0 = 0xa957e3270a9644aa;
    l1.field_8 = 0;
    if (!Unk_113e9e0_check(reinterpret_cast<const Unk_113e9e0*>(&l0),
                           reinterpret_cast<const Unk_113e9e0_arg1*>(&l1))) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(self->field_3a0)(self->field_3c0);
    u64 v1 = self->field_3a8;
    if (v1 == 0) {
        return;
    }
    memset(&self->field_3a0, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v1)(self->field_3c0);
}
