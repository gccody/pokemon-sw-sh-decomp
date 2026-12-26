// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14a91a0;
struct Unk_14a9460;
struct Unk_14a9580;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f6328;
struct Unk_eb8930_Params;
struct Unk_eb8990_Params;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockKnown(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    do {
        Unk_239a418_Type* type = handle->type;
        Unk_239a418_Type* kind = GetType();
        while (type != kind)
            type = type->field_0;
    } while (!__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                          __ATOMIC_RELAXED));
    u8* object = handle->object;
    return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_eb5330_Self_60_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb5330_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb5330_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb5330_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb5330_Self_60_a0;
struct Unk_eb5330_Self_60 {
    u64 _0[0x14];
    Unk_eb5330_Self_60_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_Self_60, field_a0, 0xa0);
struct Unk_eb5330_S5 {
    u64 _0[0x13];
    Unk_eb5330_Self_60_a0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_S5, field_98, 0x98);
struct Unk_eb5330_Self {
    u64 _0[0xc];
    Unk_eb5330_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_Self, field_60, 0x60);
struct Unk_eb5330_Self_60_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_Self_60_a0, field_48, 0x48);
struct Unk_eb5330_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_S0, field_48, 0x48);
struct Unk_eb5330_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_S2, field_48, 0x48);
struct Unk_eb5330_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_eb5330_S5* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb5330_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb5330_S4, field_60, 0x60);
struct Unk_eb8990_Self_5d0;
struct Unk_eb8990_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_eb8990_Self_5d0* field_5d0;
    u8 _5d8[0x8];
    void* field_5e0;
    u8 _5e8[0x18];
    bool field_600;
    u8 field_601;
};
PKMN_OFFSET_ASSERT(Unk_eb8990_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eb8990_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_eb8990_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_eb8990_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_eb8990_Self, field_601, 0x601);
struct Unk_eb8990_Arg1 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u8 field_10;
    u8 field_11;
    bool field_12;
};
PKMN_OFFSET_ASSERT(Unk_eb8990_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb8990_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb8990_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_eb8990_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eb8990_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_eb8990_Arg1, field_12, 0x12);
struct Unk_eb8990_Self_5d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u64);
};
struct Unk_ebb2e0_Self {
    u64 _0[0x168];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_ebb2e0_Self, field_b40, 0xb40);
struct Unk_ebfcb0_S0 {
    u64 _0[0x3];
};
struct Unk_ebfd00_S0 {
    u64 _0[0x3];
};
struct Unk_ec6b00_Self_60;
struct Unk_ec6b00_Self_2b0;
struct Unk_ec6b00_Self_9b0;
struct Unk_ec6b00_Self_9b8;
struct Unk_ec6b00_Self {
    u64 _0[0xc];
    Unk_ec6b00_Self_60* field_60;
    u8 _68[0x248];
    Unk_ec6b00_Self_2b0* field_2b0;
    u8 _2b8[0x314];
    u16 field_5cc;
    u8 _5ce[0x12];
    u8 field_5e0[0x3d0];
    Unk_ec6b00_Self_9b0* field_9b0;
    Unk_ec6b00_Self_9b8* field_9b8;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self, field_9b8, 0x9b8);
struct Unk_ec6b00_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec6b00_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec6b00_Self_9b8_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec6b00_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec6b00_Self_9b0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec6b00_Self_2b0_2e0;
struct Unk_ec6b00_Self_2b0_2e8;
struct Unk_ec6b00_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_ec6b00_Self_2b0_2e0* field_2e0;
    Unk_ec6b00_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_2b0, field_2e8, 0x2e8);
struct Unk_ec6b00_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_60, field_b0, 0xb0);
struct Unk_ec6b00_Self_9b8_60;
struct Unk_ec6b00_Self_9b8 {
    u64 _0[0xc];
    Unk_ec6b00_Self_9b8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_9b8, field_60, 0x60);
struct Unk_ec6b00_Self_9b0_60;
struct Unk_ec6b00_Self_9b0 {
    u64 _0[0xc];
    Unk_ec6b00_Self_9b0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_9b0, field_60, 0x60);
struct Unk_ec6b00_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_2b0_2e8, field_48, 0x48);
struct Unk_ec6b00_Self_9b8_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_9b8_60, field_48, 0x48);
struct Unk_ec6b00_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_2b0_2e0, field_48, 0x48);
struct Unk_ec6b00_Self_9b0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec6b00_Self_9b0_60, field_48, 0x48);
struct Unk_ec72e0_S0 {
    u64 _0[0x3];
};
struct Unk_ec7be0_S0 {
    u64 _0[0x3];
};
struct Unk_ec7c10_S0 {
    u64 _0[0x3];
};
struct Unk_ec81e0_S0 {
    u64 _0[0x3];
};
Unk_239a418_Type* Unk_eb57c0();
void Unk_eb5550(void*);
void Unk_eb5330(void*, u32);
bool Unk_eb6a00(void*, void*);
void Unk_14a9580_set(Unk_14a9580*, bool);
void Unk_14a9460_call(Unk_14a9460*, u32, u8);
void Unk_14a91a0_set(Unk_14a91a0*);
void Unk_e82ef0(void*, bool);
u64 Unk_ebc8a0(void*, u32);
u64 Unk_eba1b0(void*, u32);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14bb4c0(void*, u16);
bool Unk_786b80(u16);
void Unk_1314fd0(void*, u32, u32);
u16 Unk_786c10_call(u16);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_1315270(void*, u32, u32, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_23a0ed0;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_14ac040(Unk_14abe00_Parts*, const u64&, Unk_239a418*, u32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern u8 Unk_1f269b8 __attribute__((visibility("hidden")));
extern u8 Unk_1f269c0 __attribute__((visibility("hidden")));
extern u8 Unk_1f269b0 __attribute__((visibility("hidden")));
extern u8 Unk_1f269c8 __attribute__((visibility("hidden")));

// 0x7100eb5330
void Unk_eb5330(void* a0, u32 a1) {
    Unk_eb5330_Self* self = static_cast<Unk_eb5330_Self*>(a0);
    Unk_eb5330_Self_60_a0* p0 = self->field_60->field_a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eb5330_Self_60_a0_48*>(&p0->field_48)->vf2();
        Unk_eb5330_Self_60_a0* p1 = p0;
        do {
            Unk_eb5330_S0* p2 = Unk_LockWith<Unk_eb5330_S0, Unk_eb57c0>(p1);
            if (p2 == nullptr) {
                Unk_eb5550(self);
                reinterpret_cast<Unk_eb5330_Self_60_a0_48*>(&p1->field_48)->vf3();
                return;
            }
            reinterpret_cast<Unk_eb5330_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
            Unk_eb5330_S2* p3 = Unk_LockWith<Unk_eb5330_S2, Unk_eb57c0>(p1);
            Unk_eb5330(p3, a1 + 1);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_eb5330_S3*>(reinterpret_cast<u8*>(p3) + 0x48)->vf3();
            }
            Unk_eb5330_S4* p4 = Unk_LockKnown<Unk_eb5330_S4, Unk_eb57c0>(p1);
            Unk_eb5330_Self_60_a0* p5 = p4->field_60->field_98;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_eb5330_Self_60_a0_48*>(&p5->field_48)->vf2();
            }
            reinterpret_cast<Unk_eb5330_Self_60_a0_48*>(&p1->field_48)->vf3();
            if (p4 != nullptr) {
                reinterpret_cast<Unk_eb5330_S6*>(reinterpret_cast<u8*>(p4) + 0x48)->vf3();
            }
            p1 = p5;
        } while (p1 != nullptr);
    }
    Unk_eb5550(self);
}

// 0x7100eb8990
void Unk_eb8990(Unk_23f6328* a0, const Unk_eb8930_Params& a1, const Unk_eb8990_Params& a2) {
    Unk_eb8990_Self* self = reinterpret_cast<Unk_eb8990_Self*>(a0);
    void* p0 = self->field_5e0;
    if (p0 != nullptr) {
        self->field_600 = Unk_eb6a00(p0, const_cast<Unk_eb8990_Params*>(&a2));
    }
    self->field_601 =
        reinterpret_cast<Unk_eb8990_Arg1*>(const_cast<Unk_eb8930_Params*>(&a1))->field_10;
    Unk_14a9580_set(
        reinterpret_cast<Unk_14a9580*>(self->field_5d0),
        reinterpret_cast<Unk_eb8990_Arg1*>(const_cast<Unk_eb8930_Params*>(&a1))->field_12);
    Unk_14a9460_call(
        reinterpret_cast<Unk_14a9460*>(self->field_5d0),
        reinterpret_cast<Unk_eb8990_Arg1*>(const_cast<Unk_eb8930_Params*>(&a1))->field_8,
        static_cast<u8>(
            reinterpret_cast<Unk_eb8990_Arg1*>(const_cast<Unk_eb8930_Params*>(&a1))->field_c));
    self->field_5d0->vf10(
        reinterpret_cast<Unk_eb8990_Arg1*>(const_cast<Unk_eb8930_Params*>(&a1))->field_0);
    if (reinterpret_cast<Unk_eb8990_Arg1*>(const_cast<Unk_eb8930_Params*>(&a1))->field_11 != 0) {
        Unk_14a91a0_set(reinterpret_cast<Unk_14a91a0*>(self->field_5d0));
    }
    if (self->field_5e0 == nullptr) {
        return;
    }
    Unk_e82ef0(self->field_100, true);
}

// 0x7100ebb2e0
u64 Unk_ebb2e0(void* a0, u32 a1) {
    Unk_ebb2e0_Self* self = static_cast<Unk_ebb2e0_Self*>(a0);
    u64 r0 = Unk_ebc8a0(self, a1);
    if ((a1 | 2) == 2) {
        void* p0 = self->field_b40;
        if (p0 == nullptr) {
            return 0;
        }
        return Unk_eba1b0(p0, 1);
    }
    return r0;
}

// 0x7100ebfcb0
Unk_ebfcb0_S0 Unk_ebfcb0() {
    Unk_ebfcb0_S0 result;
    memset(&result, 0, 0x20);
    memcpy(&result, reinterpret_cast<const void*>("raid_p2p_sp"), 0xb);
    return result;
}

// 0x7100ebfd00
Unk_ebfd00_S0 Unk_ebfd00() {
    Unk_ebfd00_S0 result;
    memset(&result, 0, 0x20);
    memcpy(&result, reinterpret_cast<const void*>("raid_net_sp"), 0xb);
    return result;
}

// 0x7100ec6b00
void Unk_ec6b00(void* a0, u16 a1) {
    Unk_ec6b00_Self* self = static_cast<Unk_ec6b00_Self*>(a0);
    Unk_ec6b00_Self_9b0* p0;
    Unk_ec6b00_Self_9b0* p1;
    Unk_ec6b00_Self_2b0* p2;
    Unk_ec6b00_Self_2b0_2e8* p3;
    Unk_ec6b00_Self_9b8* p4;
    Unk_ec6b00_Self_9b8_60* p5;
    bool r0;
    Unk_ec6b00_Self_2b0_2e0* p6;
    Unk_ec6b00_Self_2b0_2e8* p7;
    void* p8;
    Unk_ec6b00_Self_9b0* p9;
    Unk_ec6b00_Self_9b0* p10;
    void* p11;
    Unk_ec6b00_Self_2b0_2e8* p12;
    Unk_ec6b00_Self_2b0_2e8_48* p13;
    Unk_ec6b00_Self_2b0_2e8* p14;
    Unk_ec6b00_Self_9b0_60* p15;
    if (self->field_9b8 != nullptr) {
        p0 = self->field_9b0;
        p1 = p0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    p2 = self->field_2b0;
    self->field_5cc = a1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ec6b00_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    p3 = p2->field_2e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ec6b00_Self_2b0_2e8_48*>(&p3->field_48)->vf2();
    }
    if (self->field_60->field_b0 != 0) {
        Unk_14bb4c0(self->field_5e0, a1);
        p4 = self->field_9b8;
        if (p4 != nullptr) {
            p5 = p4->field_60;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_ec6b00_Self_9b8_60_48*>(&p5->field_48)->vf2();
            }
            r0 = Unk_786b80(static_cast<u16>(a1));
            p6 = p2->field_2e0;
            if (r0) {
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_ec6b00_Self_2b0_2e0_48*>(&p6->field_48)->vf2();
                }
                Unk_1314fd0(p6, 0, Unk_786c10_call(a1));
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_ec6b00_Self_2b0_2e0_48*>(&p6->field_48)->vf3();
                }
                p7 = p2->field_2e8;
                if (p7 == nullptr) {
                    p8 = &Unk_1f269b8;
                label0:;
                    Unk_67d450(reinterpret_cast<Unk_239a418*>(p5), static_cast<u64*>(p8), nullptr);
                label1:;
                    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p2),
                                reinterpret_cast<u64>(&Unk_1f269c0), 0xa);
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_ec6b00_Self_9b8_60_48*>(&p5->field_48)->vf3();
                    }
                    p9 = self->field_9b0;
                    p10 = p9;
                    goto label2;
                }
                reinterpret_cast<Unk_ec6b00_Self_2b0_2e8_48*>(&p7->field_48)->vf2();
                p11 = &Unk_1f269b8;
                p12 = p7;
                p13 = reinterpret_cast<Unk_ec6b00_Self_2b0_2e8_48*>(&p7->field_48);
            } else {
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_ec6b00_Self_2b0_2e0_48*>(&p6->field_48)->vf2();
                }
                Unk_1315270(p6, 0, static_cast<u16>(a1), 1);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_ec6b00_Self_2b0_2e0_48*>(&p6->field_48)->vf3();
                }
                p14 = p2->field_2e8;
                if (p14 == nullptr) {
                    p8 = &Unk_1f269b0;
                    goto label0;
                }
                reinterpret_cast<Unk_ec6b00_Self_2b0_2e8_48*>(&p14->field_48)->vf2();
                p11 = &Unk_1f269b0;
                p12 = p14;
                p13 = reinterpret_cast<Unk_ec6b00_Self_2b0_2e8_48*>(&p14->field_48);
            }
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p5), static_cast<u64*>(p11),
                       reinterpret_cast<Unk_239a418*>(p12));
            p13->vf3();
            goto label1;
        }
        p10 = nullptr;
    } else {
        p10 = nullptr;
    }
label2:;
    if (p10 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p15 = p10->field_60;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ec6b00_Self_9b0_60_48*>(&p15->field_48)->vf2();
    }
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p15), static_cast<u16>(a1),
               reinterpret_cast<Unk_239a418*>(p3));
    Unk_14ac040(reinterpret_cast<Unk_14abe00_Parts*>(p2), reinterpret_cast<const u64&>(Unk_1f269c8),
                reinterpret_cast<Unk_239a418*>(p3), 0xa);
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ec6b00_Self_9b0_60_48*>(&p15->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ec6b00_Self_2b0_2e8_48*>(&p3->field_48)->vf3();
    }
    reinterpret_cast<Unk_ec6b00_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
}

// 0x7100ec72e0
Unk_ec72e0_S0 Unk_ec72e0() {
    Unk_ec72e0_S0 result;
    memset(&result, 0, 0x20);
    memcpy(&result, reinterpret_cast<const void*>("camp_parle_p2p"), 0xe);
    return result;
}

// 0x7100ec7be0
Unk_ec7be0_S0 Unk_ec7be0() {
    Unk_ec7be0_S0 result;
    memset(&result, 0, 0x20);
    memcpy(&result, reinterpret_cast<const void*>("camp_parle_net"), 0xe);
    return result;
}

// 0x7100ec7c10
Unk_ec7c10_S0 Unk_ec7c10() {
    Unk_ec7c10_S0 result;
    memset(&result, 0, 0x20);
    memcpy(&result, reinterpret_cast<const void*>("camp_cooking_p2p"), 0x10);
    return result;
}

// 0x7100ec81e0
Unk_ec81e0_S0 Unk_ec81e0() {
    Unk_ec81e0_S0 result;
    memset(&result, 0, 0x20);
    memcpy(&result, reinterpret_cast<const void*>("camp_cooking_net"), 0x10);
    return result;
}
