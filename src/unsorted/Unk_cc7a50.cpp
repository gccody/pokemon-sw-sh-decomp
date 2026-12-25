// Scope: common
#include <string.h>
#include <types.h>
struct Unk_cdc030;
struct Unk_cdc030_arg1;
struct Unk_cdc060;
struct Unk_cdc060_arg1;
struct Unk_cdc070;
struct Unk_cdc070_arg1;
struct Unk_cdc080;
struct Unk_cdc080_arg2;
struct Unk_cdc0b0;
struct Unk_cdc0b0_arg1;
struct Unk_cdc0c0;
struct Unk_cdc0c0_arg1;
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
struct Unk_27d6158_Data_0_b0_0 {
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
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_cc7a50_Locale8_0;
struct Unk_cc7a50_Locale0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_cc7a50_Locale8_0** field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_cc7a50_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc7a50_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc7a50_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc7a50_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc7a50_Locale0, field_20, 0x20);
struct Unk_27d6160_Data_0_100_0 {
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
struct Unk_27d6160_Data_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0xa8];
    Unk_27d6160_Data_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_108, 0x108);
struct Unk_969be0_Result {
    u64 _0[0x74];
    Unk_cc7a50_Locale8_0* field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result, field_3a0, 0x3a0);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_cc7a50_S0 {
    u64 _0[0x20];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_cc7a50_S0, field_100, 0x100);
struct Unk_cc7a50_Locale8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc7a50_Locale8_0, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_969be0_Result* Unk_969be0(void*, void*);
void Unk_ce5900(void*, u64);
void Unk_cdc030_call(const Unk_cdc030*, const Unk_cdc030_arg1*)
    __attribute__((visibility("hidden")));
void Unk_cdc050_update() __attribute__((visibility("hidden")));
void Unk_cdc060_set(const Unk_cdc060*, Unk_cdc060_arg1*) __attribute__((visibility("hidden")));
void Unk_cdc070_set(const Unk_cdc070*, Unk_cdc070_arg1*) __attribute__((visibility("hidden")));
void Unk_cdc080_call(const Unk_cdc080*, u64, const Unk_cdc080_arg2*)
    __attribute__((visibility("hidden")));
void Unk_cdc0a0_update() __attribute__((visibility("hidden")));
void Unk_cdc0b0_set(const Unk_cdc0b0*, Unk_cdc0b0_arg1*) __attribute__((visibility("hidden")));
void Unk_cdc0c0_set(const Unk_cdc0c0*, Unk_cdc0c0_arg1*) __attribute__((visibility("hidden")));
void Unk_c79200(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_27d6160_Data_0* Unk_27d6160;

// 0x7100cc7a50
void Unk_cc7a50(void*) {
    Unk_cc7a50_Locale0 l0;
    Unk_969be0_Result* r0 = Unk_969be0(Unk_27d6158, &l0);
    if (r0 == nullptr) {
        return;
    }
    Unk_ce5900(r0, Unk_27d6160->field_50);
    Unk_cc7a50_Locale8_0* p0 =
        Unk_239a418_Ref<Unk_cc7a50_Locale8_0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_cc7a50_Locale8_0>&>(r0->field_3a0))
            .m_ptr;
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_cc7a50_Locale8_0* l1;
    l1 = p0;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    Unk_27d6158_Data_0_b0_0** p4 = p2;
    while (p4 != p3) {
        if (!(*p4)->vf17()) {
            Unk_27d6158_Data_0_b0_0_50* p5 =
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p4)->field_50);
            void* r1 = p5->vf0();
            Unk_239a418_Type* r2 = Unk_23dcdd0::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                l0.field_20 = &l1;
                l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc030_call));
                l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc050_update));
                l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc060_set));
                l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc070_set));
                reinterpret_cast<void (*)(u64, void*)>(
                    (*reinterpret_cast<Unk_cc7a50_S0**>(reinterpret_cast<u64>(p5) - 0x50))
                        ->field_100)(reinterpret_cast<u64>(p5) - 0x50, &l0);
                u64 v0 = l0.field_8;
                if (v0 != 0) {
                    memset(&l0, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
                }
            }
        }
        p4 = p4 + 1;
    }
    Unk_27d6160_Data_0* p6 = Unk_27d6160;
    u64 v1 = p6->field_108;
    Unk_27d6160_Data_0_100_0** p7 = p6->field_100;
    Unk_27d6160_Data_0_100_0** p8 = &p7[v1];
    if (p7 == p8) {
        return;
    }
    Unk_27d6160_Data_0_100_0** p9 = p7;
    do {
        if (!(*p9)->vf8()) {
            Unk_27d6160_Data_0_100_0* p10 = *p9;
            l0.field_20 = &l1;
            l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc080_call));
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc0a0_update));
            l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc0b0_set));
            l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdc0c0_set));
            Unk_c79200(p10, &l0);
            u64 v2 = l0.field_8;
            if (v2 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v2)(&l0.field_20);
            }
        }
        p9 = p9 + 1;
    } while (p9 != p8);
}
