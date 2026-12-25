// Scope: common
#include <string.h>
#include <types.h>
struct Unk_d89eb0;
struct Unk_d89eb0_arg1;
struct Unk_d89ee0;
struct Unk_d89ee0_arg1;
struct Unk_d89ef0;
struct Unk_d89ef0_arg1;
struct Unk_d89f00;
struct Unk_d89f00_arg2;
struct Unk_d89f30;
struct Unk_d89f30_arg1;
struct Unk_d89f40;
struct Unk_d89f40_arg1;
struct Unk_e4c660;
struct Unk_e9ddb0;
struct Unk_ed2f20;
struct Unk_ed2f30;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d87220_Self_c8_b0_0;
struct Unk_d87220_Self_c8 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    u8 _8[0xa8];
    Unk_d87220_Self_c8_b0_0** field_b0;
    Unk_d87220_Self_c8_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d87220_Self_c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d87220_Self_c8, field_b8, 0xb8);
struct Unk_d87220_Self_d8_100_0;
struct Unk_d87220_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0xf8];
    Unk_d87220_Self_d8_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_d87220_Self_d8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d87220_Self_d8, field_108, 0x108);
struct Unk_d87220_Self_660 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d87220_Self_660, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d87220_Self_660, field_54, 0x54);
struct Unk_d87220_Localf0_;
struct Unk_d28d20_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d87220_Localf0_ vf2();
};
struct Unk_d87220_Self_660_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d87220_Self_100;
struct Unk_d87220_Self {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x1b];
    void* field_a8;
    void* field_b0;
    void* field_b8;
    void* field_c0;
    Unk_d87220_Self_c8* field_c8;
    u8 _d0[0x8];
    Unk_d87220_Self_d8* field_d8;
    void* field_e0;
    void* field_e8;
    u8 _f0[0x10];
    Unk_d87220_Self_100* field_100;
    u8 _108[0x528];
    void* field_630;
    u8 _638[0x20];
    void* field_658;
    Unk_d87220_Self_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_d87220_Self, field_660, 0x660);
struct Unk_23f10b8 {
    void Unk_dee380();
};
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d87220_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d87220_Self_c8_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d87220_Self_c8_b0_0, field_50, 0x50);
struct Unk_d87220_Self_c8_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d87220_Localf0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_d87220_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d87220_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d87220_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d87220_Localf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d87220_Localf0, field_20, 0x20);
struct Unk_d87220_Self_d8_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
    u8 _70[0x20];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_d87220_Localf0_ {
    Unk_d87220_Self_660* field_0;
    u8 _8[0x80];
};
PKMN_OFFSET_ASSERT(Unk_d87220_Localf0_, field_0, 0x0);
struct Unk_d87220_S0 {
    u64 _0[0x20];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_d87220_S0, field_100, 0x100);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_d87220_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d87220_Self_100, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_d28d20_Result* Unk_d28d20(void*);
void Unk_c67b40(void*);
void Unk_cc7c50(void*);
void Unk_d860a0(void*);
bool Unk_e9ddb0_check(const Unk_e9ddb0*);
void Unk_eadf50(void*, void*, bool);
void Unk_ca7d40_call(void*);
void Unk_cb5bc0(void*);
void Unk_e4c660_update(Unk_e4c660*);
void Unk_e57b30(void*);
void Unk_d98950(void*);
void Unk_e43360(void*);
void Unk_14df3f0(void*);
void Unk_14dbf60(u64);
void Unk_14dbff0(u64);
void Unk_14dc050(u64);
void Unk_d616d0_call(void*);
bool Unk_ed2f30_get(const Unk_ed2f30*);
u32 Unk_ed2f20_get(const Unk_ed2f20*);
void Unk_d89eb0_call(const Unk_d89eb0*, const Unk_d89eb0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_d89ed0_update() __attribute__((visibility("hidden")));
void Unk_d89ee0_set(const Unk_d89ee0*, Unk_d89ee0_arg1*) __attribute__((visibility("hidden")));
void Unk_d89ef0_set(const Unk_d89ef0*, Unk_d89ef0_arg1*) __attribute__((visibility("hidden")));
void Unk_d89f00_call(const Unk_d89f00*, u64, const Unk_d89f00_arg2*)
    __attribute__((visibility("hidden")));
void Unk_d89f20_update() __attribute__((visibility("hidden")));
void Unk_d89f30_set(const Unk_d89f30*, Unk_d89f30_arg1*) __attribute__((visibility("hidden")));
void Unk_d89f40_set(const Unk_d89f40*, Unk_d89f40_arg1*) __attribute__((visibility("hidden")));
void Unk_c79200(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_23f10b8* Unk_27e0720;
extern void* Unk_24ba6e8;
extern void* Unk_27e0740;

// 0x7100d87220
u8 Unk_d87220(void* a0) {
    Unk_d87220_Self* self = static_cast<Unk_d87220_Self*>(a0);
    Unk_d87220_Localf0 l2;
    Unk_d87220_Self_660* p1;
    u32 v0;
    u32 v1;
    Unk_d87220_Self_c8* p2;
    Unk_d87220_Self_c8_b0_0** p3;
    Unk_d87220_Self_c8_b0_0** p4;
    Unk_d87220_Self_c8_b0_0** p5;
    Unk_d28d20_Result* r0;
    bool v2;
    Unk_d87220_Self_660* p6;
    Unk_d87220_Self_c8* p8;
    Unk_d87220_Self_c8_b0_0** p9;
    Unk_d87220_Self_c8_b0_0** p10;
    Unk_d87220_Self_c8_b0_0** p11;
    void* p12;
    Unk_d87220_Self_100* p13;
    bool r1;
    Unk_d87220_Self_100* p14;
    u32 r2;
    Unk_d87220_Self_c8* p15;
    Unk_d87220_Self_c8_b0_0** p16;
    Unk_d87220_Self_c8_b0_0** p17;
    Unk_d87220_Self_c8_b0_0** p18;
    Unk_d87220_Self_c8_b0_0_50* p19;
    void* r3;
    u64 v3;
    Unk_d87220_Self_d8* p20;
    u64 v4;
    Unk_d87220_Self_d8_100_0** p21;
    Unk_d87220_Self_d8_100_0** p22;
    Unk_d87220_Self_d8_100_0** p23;
    Unk_d87220_Self_d8_100_0* p24;
    u64 v5;
    u8 v6;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(Unk_24ba5a8->field_90);
    self->field_c8->vf12();
    self->field_d8->vf6();
    p1 = self->field_660;
    if (p1 != nullptr) {
        v0 = __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE);
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        p2 = self->field_c8;
        p3 = p2->field_b0;
        p4 = p2->field_b8;
        if (p3 != p4) {
            p5 = p3;
            for (;;) {
                r0 = Unk_d28d20(reinterpret_cast<Unk_d87220_Self_c8_b0_0_50*>(&(*p5)->field_50));
                if (r0 != nullptr) {
                    v2 = (*p5)->vf17();
                } else {
                    v2 = true;
                }
                if (!v2) {
                    break;
                }
                if (p4 == p5 + 1) {
                    goto label0;
                }
                p5 = p5 + 1;
            }
            Unk_d87220_Localf0_ l0 = r0->vf2();
            p6 = self->field_660;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_d87220_Self_660_48*>(&p6->field_48)->vf3();
                self->field_660 = nullptr;
            }
            self->field_660 = l0.field_0;
        }
    }
label0:;
    Unk_c67b40(self->field_c8);
    Unk_cc7c50(self->field_a8);
    Unk_27e0720->Unk_dee380();
    Unk_d860a0(self);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_68> p7(Unk_24ba5a8->field_68);
    if (!Unk_e9ddb0_check(reinterpret_cast<const Unk_e9ddb0*>(p7.m_ptr))) {
        Unk_PassAll(Unk_eadf50, Unk_24ba6e8, Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(p0), true);
    }
    p8 = self->field_c8;
    p9 = p8->field_b0;
    p10 = p8->field_b8;
    if (p9 != p10) {
        p11 = p9;
        do {
            if (!(*p11)->vf17()) {
                (*p11)->vf25();
            }
            p11 = p11 + 1;
        } while (p10 != p11);
    }
    Unk_ca7d40_call(self->field_b0);
    Unk_cb5bc0(self->field_b8);
    Unk_e4c660_update(static_cast<Unk_e4c660*>(self->field_c0));
    Unk_e57b30(self->field_e0);
    Unk_d98950(self->field_658);
    self->field_c8->vf4();
    Unk_e43360(Unk_27e0740);
    p12 = self->field_630;
    if (p12 != nullptr) {
        Unk_14df3f0(p12);
        Unk_14dbf60(reinterpret_cast<u64>(self->field_630));
        Unk_14dbff0(reinterpret_cast<u64>(self->field_630));
        Unk_14dc050(reinterpret_cast<u64>(self->field_630));
    }
    Unk_d616d0_call(self->field_e8);
    p13 = self->field_100;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_d87220_Self_100_48*>(&p13->field_48)->vf2();
    }
    r1 = Unk_ed2f30_get(reinterpret_cast<const Unk_ed2f30*>(p13));
    if (p13 != nullptr) {
        reinterpret_cast<Unk_d87220_Self_100_48*>(&p13->field_48)->vf3();
    }
    if (r1) {
        p14 = self->field_100;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_d87220_Self_100_48*>(&p14->field_48)->vf2();
        }
        r2 = Unk_ed2f20_get(reinterpret_cast<const Unk_ed2f20*>(p14));
        if (p14 != nullptr) {
            reinterpret_cast<Unk_d87220_Self_100_48*>(&p14->field_48)->vf3();
        }
        u32 l1 = r2;
        p15 = self->field_c8;
        p16 = p15->field_b0;
        p17 = p15->field_b8;
        p18 = p16;
        while (p18 != p17) {
            if (!(*p18)->vf17()) {
                p19 = reinterpret_cast<Unk_d87220_Self_c8_b0_0_50*>(&(*p18)->field_50);
                r3 = p19->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23dcdd0::Unk_GetType())) {
                    l2.field_20 = &l1;
                    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89eb0_call));
                    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89ed0_update));
                    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89ee0_set));
                    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89ef0_set));
                    reinterpret_cast<void (*)(u64, void*)>(
                        (*reinterpret_cast<Unk_d87220_S0**>(reinterpret_cast<u64>(p19) - 0x50))
                            ->field_100)(reinterpret_cast<u64>(p19) - 0x50, &l2);
                    v3 = l2.field_8;
                    if (v3 != 0) {
                        memset(&l2, 0, 0x20);
                        reinterpret_cast<void (*)(void*)>(v3)(&l2.field_20);
                    }
                }
            }
            p18 = p18 + 1;
        }
        p20 = self->field_d8;
        v4 = p20->field_108;
        p21 = p20->field_100;
        p22 = &p21[v4];
        p23 = p21;
        while (p23 != p22) {
            if (!(*p23)->vf8()) {
                p24 = *p23;
                l2.field_20 = &l1;
                l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89f00_call));
                l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89f20_update));
                l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89f30_set));
                l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d89f40_set));
                Unk_c79200(p24, &l2);
                v5 = l2.field_8;
                if (v5 != 0) {
                    memset(&l2, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v5)(&l2.field_20);
                }
            }
            p23 = p23 + 1;
        }
    }
    v6 = self->field_8c;

    return v6;
}
