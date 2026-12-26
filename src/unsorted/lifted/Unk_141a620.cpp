// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_e83430;
struct Unk_eb8930_Params;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_141a620_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_141a620_Self, field_58, 0x58);
struct Unk_1420090_Local60_0;
struct Unk_1420090_Local60 {
    Unk_1420090_Local60_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1420090_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1420090_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1420090_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1420090_Local60, field_12, 0x12);
struct Unk_1420090_Self_88_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1420090_Self_148_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1420090_Self_148_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1420090_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_1420090_Self_88_610;
struct Unk_1420090_Self_88 {
    u64 _0[0xc2];
    Unk_1420090_Self_88_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Self_88, field_610, 0x610);
struct Unk_1420090_Self_148_2e0;
struct Unk_1420090_Self_148_2e8;
struct Unk_1420090_Self_148 {
    u64 _0[0x5c];
    Unk_1420090_Self_148_2e0* field_2e0;
    Unk_1420090_Self_148_2e8* field_2e8;
    Unk_1420090_Local60_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Self_148, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1420090_Self_148, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_1420090_Self_148, field_2f0, 0x2f0);
struct Unk_1420090_Self {
    u64 _0[0x11];
    Unk_1420090_Self_88* field_88;
    u8 _90[0x30];
    Unk_23f6218* field_c0;
    u8 _c8[0x80];
    Unk_1420090_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1420090_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1420090_Self, field_148, 0x148);
struct Unk_1420090_Self_88_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Self_88_610, field_48, 0x48);
struct Unk_1420090_Self_148_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Self_148_2e8, field_48, 0x48);
struct Unk_1420090_Self_148_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Self_148_2e0, field_48, 0x48);
struct Unk_1420090_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1420090_Local60_0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2439900;
struct Unk_1424ce0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2439900* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_1424ce0_Local38_0;
struct Unk_2439900 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_1424ce0_Local38_0> vf2();
    Unk_2439900(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_1424ce0_Self_2c8_8* field_8;
    Unk_2439900* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2439900, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2439900, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2439900, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2439900, field_48, 0x48);
struct Unk_1424ce0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1424ce0_Self {
    u64 _0[0x59];
    Unk_2439900* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1424ce0_Self, field_2c8, 0x2c8);
struct Unk_1424ce0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_1424ce0_Local38_0 {
    u64 _0[0xc];
    Unk_1424ce0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1424ce0_Local38_0, field_60, 0x60);
struct Unk_14274d0_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14274d0_Local98, field_60, 0x60);
struct Unk_14274d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14274d0_Self, field_100, 0x100);
struct Unk_1427580_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1427580_Local98, field_60, 0x60);
struct Unk_1427580_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1427580_Self, field_100, 0x100);
struct Unk_23c44f8;
struct Unk_142ac80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c44f8* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23c44f8 {
    Unk_23c44f8();
    u64 _0[0x1];
    Unk_142ac80_Arg1* field_8;
    Unk_23c44f8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_20, 0x20);
struct Unk_243a250_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_243a250_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243a250_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243a250 : Unk_243a250_0, Unk_243a250_48, Unk_243a250_50 {
    void vf0();
    Unk_243a250() {}
};
struct Unk_142ce80_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_142ce80_Self_8, field_54, 0x54);
struct Unk_142ce80_Self_0 {
    u8 _0[0x17d];
    u8 field_17d;
    u8 field_17e;
    u8 field_17f[0x8];
};
PKMN_OFFSET_ASSERT(Unk_142ce80_Self_0, field_17d, 0x17d);
PKMN_OFFSET_ASSERT(Unk_142ce80_Self_0, field_17e, 0x17e);
PKMN_OFFSET_ASSERT(Unk_142ce80_Self_0, field_17f, 0x17f);
struct Unk_142ce80_Self {
    Unk_142ce80_Self_0* field_0;
    Unk_142ce80_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_142ce80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_142ce80_Self, field_8, 0x8);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
bool Unk_786cf0(u16);
void Unk_1315270(void*, u32, u32, u32);
void Unk_1314fd0(void*, u32, u32);
u16 Unk_786c10_call(u16);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_ec0370(void*, u32);
Unk_1424ce0_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1b035e4 __attribute__((visibility("hidden")));
extern u8 Unk_1aad8ac __attribute__((visibility("hidden")));
extern "C" void* memcpy(void*, const void*, unsigned long);
inline void Unk_142ac80_Make(Unk_23c44f8* r1) {
    memset(r1, 0, 0x80);
    new (r1) Unk_23c44f8();
    new (r1) Unk_243a250;
}

// 0x710141a620
void Unk_141a620(void* a0, void* a1, u64) {
    Unk_141a620_Self* self = static_cast<Unk_141a620_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    self->field_58 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(*p1_));
}

// 0x7101420090
void Unk_1420090(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_1420090_Self* self = static_cast<Unk_1420090_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_1420090_Local60 l1;
    l1.field_12 = false;
    l1.field_0 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0;
    l1.field_10 = 0x100;
    l1.field_8 = 0;
    Unk_1420090_Self_88_610* p0 = self->field_88->field_610;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1420090_Self_88_610_48*>(&p0->field_48)->vf2();
    }
    Unk_1420090_Self_148_2e8* p1 = self->field_148->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1420090_Self_148_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1420090_Self_148_2e8_48*>(&p1->field_48)->vf3();
    }
    bool r0 = Unk_786cf0(static_cast<u16>(a2));
    Unk_1420090_Self_148_2e0* p2 = self->field_148->field_2e0;
    if (r0) {
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p2->field_48)->vf2();
        }
        Unk_1315270(p2, 0, static_cast<u16>(a2), a3);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p2->field_48)->vf3();
        }
        Unk_1420090_Self_148_2e0* p3 = self->field_148->field_2e0;
        if (p3 == nullptr) {
            Unk_1314fd0(nullptr, 1, Unk_786c10_call(a2));
        } else {
            reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p3->field_48)->vf2();
            Unk_1314fd0(p3, 1, Unk_786c10_call(a2));
            reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p3->field_48)->vf3();
        }
    } else {
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p2->field_48)->vf2();
            Unk_1315270(p2, 0, static_cast<u16>(a2), a3);
            reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p2->field_48)->vf3();
        } else {
            Unk_1315270(nullptr, 0, static_cast<u16>(a2), a3);
        }
    }
    Unk_1420090_Self_148_2e0* p4 = self->field_148->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p4->field_48)->vf2();
    }
    Unk_1420090_Self_148* p5 = self->field_148;
    Unk_1420090_Local60_0* p6 = p5->field_2f0;
    Unk_1420090_Self_148* p8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1420090_Local60_0_48*>(&p6->field_48)->vf2();
        Unk_1420090_Self_148* p7 = self->field_148;
        p8 = p7;
    } else {
        p8 = p5;
    }
    Unk_1420090_Self_148_2e8* p9 = p8->field_2e8;
    Unk_1420090_Self_148_2e8_48* p10 =
        reinterpret_cast<Unk_1420090_Self_148_2e8_48*>(&p9->field_48);
    if (p9 != nullptr) {
        p10->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p4), p6, *reinterpret_cast<Unk_239a418*>(p9));
    p10->vf3();
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1420090_Local60_0_48*>(&p6->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1420090_Self_148_2e0_48*>(&p4->field_48)->vf3();
    }
    Unk_ec0370(self->field_c0, 5);
    Unk_1420090_Local60_0* p11 = self->field_148->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1420090_Local60_0_48*>(&p11->field_48)->vf2();
    }
    l1.field_0 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1420090_Local60_0_48*>(&p11->field_48)->vf3();
    }
    self->field_c0->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1420090_Self_88_610_48*>(&p0->field_48)->vf3();
}

// 0x7101424ce0
u64 Unk_1424ce0(void* a0) {
    Unk_1424ce0_Self* self = static_cast<Unk_1424ce0_Self*>(a0);
    Unk_1424ce0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_2439900* r2 = r0->vf2(0x220, 0x10);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_2439900(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x220;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1424ce0_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_2439900* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1424ce0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_1424ce0_Local38_0> l0 = r2->vf2();
        Unk_1424ce0_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_1424ce0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_2439900::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x71014274d0
void Unk_14274d0(u64 a0) {
    void* p0 = reinterpret_cast<Unk_14274d0_Self*>(a0)->field_100;
    Unk_14274d0_Local98 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s",
             reinterpret_cast<const char*>(&Unk_1b035e4));
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v0;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}

// 0x7101427580
void Unk_1427580(void* a0) {
    Unk_1427580_Self* self = static_cast<Unk_1427580_Self*>(a0);
    void* p0 = self->field_100;
    Unk_1427580_Local98 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s",
             reinterpret_cast<const char*>(&Unk_1aad8ac));
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v0;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}

// 0x710142ac80
Unk_23c44f8* Unk_142ac80(void*, void* a1) {
    Unk_142ac80_Arg1* p1_ = static_cast<Unk_142ac80_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c44f8* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_142ac80_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x710142ce80
void Unk_142ce80(void* a0, void* a1, u64, void* a3) {
    Unk_142ce80_Self* self = static_cast<Unk_142ce80_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    void** p3_ = static_cast<void**>(a3);
    Unk_142ce80_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = *p1_;
    void* p1 = *p3_;
    Unk_142ce80_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p2->field_17e = v0 ^ 1;
    p2->field_17d = 1;
    memcpy(p2->field_17f, static_cast<const void*>(p1), 0x100);
}
