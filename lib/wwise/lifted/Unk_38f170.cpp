// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23829f8;
namespace nn { namespace os { struct EventType; } }
namespace nn { namespace os { struct MutexType; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_38f170_Local48 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_38f170_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f170_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f170_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38f170_Local48, field_14, 0x14);
struct Unk_38f170_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18[0x20];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38f170_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f170_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38f170_Self, field_38, 0x38);
struct Unk_38f170_S0 {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u8 _38[0x14];
    u32 field_4c;
    u64 field_50;
    u64 field_58;
    u8 field_60;
    u8 _61[0x7];
    Unk_38f170_S0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_38f170_S0, field_68, 0x68);
struct Unk_391ac0_Self_e0;
struct Unk_391ac0_Self {
    u64 _0[0x1a];
    void* field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    Unk_391ac0_Self_e0* field_e0;
    u8 _e8[0x15];
    u8 field_fd;
};
PKMN_OFFSET_ASSERT(Unk_391ac0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_391ac0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_391ac0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_391ac0_Self, field_fd, 0xfd);
struct Unk_391ac0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_391c10_Result {
    u64 _0[0x1];
    Unk_391ac0_Self_e0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_391c10_Result, field_8, 0x8);
struct Unk_391ac0_S1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_391ac0_S1, field_8, 0x8);
struct Unk_391ac0_S0 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_391ac0_S0, field_0, 0x0);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void ClearEvent(nn::os::EventType*); }}
namespace nn { namespace os { void SignalEvent(nn::os::EventType*); }}
Unk_391ac0_Self_e0* Unk_3045e0(s32, u64);
void Unk_394c80(Unk_23829f8*);
struct Unk_35b0d0_Owner;
struct Unk_2382b58;
Unk_2382b58* Unk_385c60(Unk_35b0d0_Owner*);
u32 Unk_395ed0(void*, void*);
Unk_391c10_Result* Unk_391c10(void*, u64);
extern u32 Unk_237e820;

// 0x710038f170
void Unk_38f170(void* a0, u32 a1) {
    Unk_38f170_Self* self = static_cast<Unk_38f170_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
    u32 v0 = self->field_8;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(a1 - a1 / v0 * v0) << 3;
        Unk_38f170_S0* p0 = reinterpret_cast<Unk_38f170_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_0) + v1));
        Unk_38f170_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
                return;
            }
            if (p1->field_4c == a1) {
                break;
            }
            Unk_38f170_S0* p2 = p1->field_68;
            p1 = p2;
        }
        if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x60) & 0x80) {
            u64 v2 = p1->field_50;
            if (v2 != 0) {
                Unk_38f170_Local48 l0;
                l0.field_0 = p1->field_58;
                l0.field_8 = p1->field_30;
                u32 v3 = p1->field_28;
                l0.field_10 = a1;
                l0.field_14 = v3;
                nn::os::ClearEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
                reinterpret_cast<void (*)(u32, void*)>(v2)(0x80, &l0);
                nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
                return;
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
}

// 0x7100391ac0
Unk_391ac0_Self_e0* Unk_391ac0(void* a0, void* a1) {
    Unk_391ac0_Self* self = static_cast<Unk_391ac0_Self*>(a0);
    u32 v0;
    void* p0;
    void* p1;
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    void* p2;
    s32 v5;
    s32 v6;
    Unk_391ac0_Self_e0* r0;
    void* r1;
    Unk_391c10_Result* r2;
    Unk_391c10_Result* p3;
    Unk_391ac0_Self_e0* r3;
    if (!(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xfc) & 0x8000)) {
        v0 = self->field_d8;
        p0 = &self->field_d0;
        if (static_cast<s32>(v0 - 1) >= 0) {
            p1 = self->field_d0;
            v1 = v0 - 1;
            v2 = 0;
            for (;;) {
                v3 = v2 + (v1 - v2) / 2;
                v4 = static_cast<s64>(v3);
                p2 = static_cast<Unk_391ac0_S0*>(p1)[v3].field_0;
                if (p2 > a1) {
                    v5 = v3 - 1;
                    v6 = v2;
                } else {
                    if (p2 >= a1) {
                        break;
                    }
                    v5 = v1;
                    v6 = v3 + 1;
                }
                if (v5 < v6) {
                    goto label0;
                }
                v1 = v5;
                v2 = v6;
            }
            if (static_cast<Unk_Stride<0x10>*>(p1) + v4 != nullptr) {
                return reinterpret_cast<Unk_391ac0_Self_e0*>(static_cast<Unk_391ac0_S1*>(p1)[v4].field_8);
            }
        }
        label0:;
        r0 = Unk_3045e0(Unk_237e820, 0x10);
        if (r0 == nullptr) {
            return nullptr;
        }
        Unk_394c80(reinterpret_cast<Unk_23829f8*>(r0));
        r1 = Unk_385c60(reinterpret_cast<Unk_35b0d0_Owner*>(a1));
        if (r1 != nullptr && Unk_395ed0(r1, self) == 1) {
            r2 = Unk_391c10(p0, reinterpret_cast<u64>(a1));
            p3 = r2;
        } else {
            p3 = nullptr;
        }
        if (p3 != nullptr) {
            p3->field_8 = r0;
            return r0;
        }
        r0->vf2();
        return nullptr;
    }
    if (self->field_e0 == nullptr) {
        r3 = Unk_3045e0(Unk_237e820, 0x10);
        if (r3 != nullptr) {
            Unk_394c80(reinterpret_cast<Unk_23829f8*>(r3));
        }
        self->field_e0 = r3;
        return r3;
    }
    return self->field_e0;
}
