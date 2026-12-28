// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_11186f0;
struct Unk_11186f0_arg1;
struct Unk_1118700;
struct Unk_1118700_arg1;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_11151d0_Self {
    u32 _0[0x5d];
    u8 field_174[0xc];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_11151d0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_11151d0_Self, field_180, 0x180);
struct Unk_11151d0_Arg1_0_58_60 {
    virtual u64 vf0();
};
struct Unk_11151d0_Arg1_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_11151d0_Arg1_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11151d0_Arg1_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11151d0_Arg1_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11151d0_Arg1_0_58, field_60, 0x60);
struct Unk_11151d0_Arg1_0;
struct Unk_11151d0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_11151d0_Arg1_0* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_11151d0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11151d0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11151d0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11151d0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11151d0_Localc0, field_20, 0x20);
struct Unk_11151d0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11151d0_Arg1_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11151d0_Arg1_0, field_58, 0x58);
struct Unk_1115380_Self {
    u64 _0[0xd];
    u8 field_68;
    u8 _69[0x3];
    u32 field_6c;
    u8 _70[0x104];
    u8 field_174[0xc];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_1115380_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1115380_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1115380_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_1115380_Self, field_180, 0x180);
struct Unk_1115380_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_1115380_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1115380_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1115380_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1115380_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1115380_Localc0, field_20, 0x20);
struct Unk_11156b0_Self {
    u64 _0[0xd];
    u8 field_68;
    u8 _69[0x3];
    u32 field_6c;
    u8 _70[0x104];
    u8 field_174[0xc];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_11156b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11156b0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_11156b0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_11156b0_Self, field_180, 0x180);
struct Unk_11156b0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_11156b0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11156b0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11156b0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11156b0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11156b0_Localc0, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1116430(void*) __attribute__((visibility("hidden")));
void Unk_11165f0(void*) __attribute__((visibility("hidden")));
void Unk_1116a20(void*, void*) __attribute__((visibility("hidden")));
void Unk_1116a80(void*, void*) __attribute__((visibility("hidden")));
void Unk_1119140(void*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_1118630(void*) __attribute__((visibility("hidden")));
void Unk_11186e0_update() __attribute__((visibility("hidden")));
void Unk_11186f0_set(const Unk_11186f0*, Unk_11186f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1118700_set(const Unk_1118700*, Unk_1118700_arg1*) __attribute__((visibility("hidden")));
extern const u32 Unk_1f2d918[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f2d9a0[] __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71011151d0
void Unk_11151d0(void* a0, void* a1) {
    Unk_11151d0_Self* self = static_cast<Unk_11151d0_Self*>(a0);
    Unk_11151d0_Arg1_0** p1_ = static_cast<Unk_11151d0_Arg1_0**>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_180, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_180, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_11151d0_Arg1_0* p0 = *p1_;
    Unk_11151d0_Localc0 l0;
    void* p2;
    if (p0 == nullptr) {
        void* p1 = &l0.field_20;
        memset(&l0, 0, 0x28);
        p2 = p1;
    } else {
        Unk_11151d0_Arg1_0_58* p3 = p0->field_58;
        if (p3->field_58 == 0) {
            p3->field_58 = p3->field_60->vf0();
        }
        __atomic_fetch_add(&p3->field_54, 1, __ATOMIC_ACQ_REL);
        memset(&l0, 0, 0x20);
        l0.field_20 = p0;
        Unk_11151d0_Arg1_0_58* p4 = p0->field_58;
        if (p4->field_58 == 0) {
            p4->field_58 = p4->field_60->vf0();
        }
        __atomic_fetch_add(&p4->field_54, 1, __ATOMIC_ACQ_REL);
        p2 = &l0.field_20;
    }
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116430));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11165f0));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116a20));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116a80));
    Unk_1119140(&l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    if (p0 != nullptr) {
        Unk_11151d0_Arg1_0_58* p5 = p0->field_58;
        if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p5->field_60 = nullptr;
            p0->vf3();
        }
    }
    __atomic_exchange_n(&*&self->field_180, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
}

// 0x7101115380
void Unk_1115380(void* a0, u32 a1) {
    Unk_1115380_Self* self = static_cast<Unk_1115380_Self*>(a0);
    u8 v0 = self->field_68;
    u32 v1 = Unk_1f2d918[static_cast<s32>(a1)];
    self->field_6c = v1;
    if (v0 != 0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_180, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_180, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1115380_Localc0 l0;
    l0.field_20 = Unk_1f2d9a0[v1];
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1118630));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11186e0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11186f0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1118700_set));
    Unk_1119140(&l0);
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        void* p0 = &l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p0);
    }
    __atomic_exchange_n(&*&self->field_180, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
}

// 0x71011156b0
void Unk_11156b0(void* a0) {
    Unk_11156b0_Self* self = static_cast<Unk_11156b0_Self*>(a0);
    if (self->field_68 == 0) {
        return;
    }
    u32 v0 = self->field_6c;
    self->field_68 = 0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_180, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_180, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_11156b0_Localc0 l0;
    l0.field_20 = Unk_1f2d9a0[v0];
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1118630));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11186e0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11186f0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1118700_set));
    Unk_1119140(&l0);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p0 = &l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p0);
    }
    __atomic_exchange_n(&*&self->field_180, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
}
