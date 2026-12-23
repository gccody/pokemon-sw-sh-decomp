// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_15baaf0;
namespace nn { namespace nex { struct CriticalSection; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
void Unk_15b6e10(void*);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_15f14b0_Self_8;
struct Unk_2452e38_0 {
    virtual ~Unk_2452e38_0() {}
};
struct Unk_2452e38 : Unk_2452e38_0 {
    ~Unk_2452e38();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_15f14b0_Self_8* field_8;
    Unk_15f14b0_Self_8* field_10;
    Unk_15f14b0_Self_8* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2452e38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2452e38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2452e38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2452e38, field_20, 0x20);
struct Unk_15f14b0_Self_8 {
    u64 _0[0x6];
    Unk_15f14b0_Self_8* field_30;
    Unk_15f14b0_Self_8* field_38;
};
PKMN_OFFSET_ASSERT(Unk_15f14b0_Self_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15f14b0_Self_8, field_38, 0x38);
struct Unk_24510d8 {
    virtual ~Unk_24510d8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24510d8(u32);
    u8 _8[0x8];
};
struct Unk_24519c8 : Unk_24510d8 {
    ~Unk_24519c8();
    Unk_24519c8();
    void* field_10;
    u64 field_18;
    u64 field_20;
    void* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 field_48[0x50];
    void* field_98;
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x4];
    u8 field_b8[0x8];
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24519c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_c8, 0xc8);
struct nn::nex::CriticalSection {
    CriticalSection(u32, bool);
};
struct Unk_160b5c0_Self_b8 {
    Unk_160b5c0_Self_b8() {}
    Unk_160b5c0_Self_b8(const Unk_160b5c0_Self_b8&);
};
struct Unk_27f3b38_Data_2c0 {
    u64 _0[0x17];
    u32 field_b8;
    u8 _bc[0x8c];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data_2c0, field_b8, 0xb8);
struct Unk_27f3b38_Data {
    u64 _0[0x57];
    void* field_2b8;
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_2c0, 0x2c0);
struct Unk_160dd90_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_160dd90_Arg1* field_10;
    Unk_160dd90_Arg1* field_18;
    u8 _20[0x1b8];
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_160dd90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160dd90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160dd90_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_160dd90_Arg1, field_1d8, 0x1d8);
struct Unk_160dd90_Self {
    u64 _0[0x2];
    Unk_160dd90_Arg1* field_10;
    Unk_160dd90_Arg1* field_18;
    Unk_160dd90_Arg1* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_160dd90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160dd90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_160dd90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160dd90_Self, field_28, 0x28);
struct Unk_1614340_Self {
    u64 _0[0xb];
    u64 field_58;
    s64 field_60;
    u64 field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1614340_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1614340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1614340_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1614340_Self, field_70, 0x70);
struct Unk_16238f0_Result_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x10];
    u8 field_28[0x80];
    u32 field_a8;
    u8 _ac[0x14];
    u64 field_c0;
    u8 _c8[0x8];
    u64 field_d0;
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16238f0_Result_0, field_d8, 0xd8);
struct Unk_1623c10_Self_0;
struct Unk_1623c10_Self {
    Unk_1623c10_Self_0* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1623c10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1623c10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1623c10_Self, field_10, 0x10);
struct Unk_1623c10_Arg3_0 {
    u64 _0[0x1];
    u8 field_8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1623c10_Arg3_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1623c10_Arg3_0, field_88, 0x88);
struct Unk_1623c10_Self_0 {
    Unk_1623c10_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1623c10_Self_0, field_0, 0x0);
struct Unk_1623c10_Return {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1623c10_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1623c10_Return, field_8, 0x8);
struct Unk_2453368 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453368() {}
};
struct Unk_24536e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24536e0() {}
};
struct Unk_24537c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24537c0() {}
};
u32* Unk_6a5230(void*);
Unk_160b5c0_Self_b8 Unk_15b8d60();
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3b38_Data Unk_27f3b38;
extern u64 Unk_27f3570;
void Unk_15baaf0_set(Unk_15baaf0*);
Unk_16238f0_Result_0** Unk_16238f0(void*, void*, void*);
Unk_16238f0_Result_0* Unk_15b9340(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace std { inline namespace __1 { template <class T0> void __tree_balance_after_insert(T0, T0); }}

// 0x71015f14b0
Unk_2452e38::~Unk_2452e38() {
    Unk_15f14b0_Self_8* p0 = field_8;
    Unk_15f14b0_Self_8* p1 = field_18;
    if (p1 == p0) {
        return;
    }
    u64 v0 = field_20;
    Unk_15f14b0_Self_8* p2 = p0;
    u64 v1 = v0;
    do {
        Unk_15f14b0_Self_8* p3 = p2->field_30;
        Unk_15f14b0_Self_8* p4 = p2->field_38;
        if (p4 != nullptr) {
            p4->field_30 = p3;
        }
        p2->field_38 = nullptr;
        if (p3 != nullptr) {
            p3->field_38 = p4;
        }
        p2->field_30 = nullptr;
        if (Unk_Get(field_8) == p2) {
            field_8 = p3;
        }
        if (field_10 == p2) {
            field_10 = p4;
        }
        p2 = p3;
        v1 = v1 - 1;
    } while (p1 != p2);
    field_20 = v1;
}

// 0x710160b5c0
Unk_24519c8::Unk_24519c8() : Unk_24510d8(8) {
    nn::nex::CriticalSection* p0 = reinterpret_cast<nn::nex::CriticalSection*>(field_48);
    field_10 = &field_18;
    field_18 = 0;
    field_20 = 0;
    field_28 = &field_30;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
    new (p0) nn::nex::CriticalSection(1, true);
    Unk_27f3b38_Data_2c0* p1;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            u64 v1 = static_cast<u64>(v0) * 0x148;
            p1 = &static_cast<Unk_27f3b38_Data_2c0*>(Unk_Get(Unk_27f3b38.field_2b8))[v0];
        } else {
            p1 = reinterpret_cast<Unk_27f3b38_Data_2c0*>(Unk_27f3b38.field_2c0);
        }
    } else {
        p1 = reinterpret_cast<Unk_27f3b38_Data_2c0*>(Unk_27f3b38.field_2c0);
    }
    u32 v2 = p1->field_b8;
    field_a8 = 0;
    void* p2 = &field_a0;
    field_98 = p2;
    field_a0 = 0;
    field_b0 = (v2 << 1) + v2;
    new (reinterpret_cast<Unk_160b5c0_Self_b8*>(field_b8)) Unk_160b5c0_Self_b8(Unk_15b8d60());
    field_c0 = 0;
    field_c8 = 0;
    field_40 = 0;
}

// 0x710160dd90
void Unk_160dd90(Unk_160dd90_Self* a0, Unk_160dd90_Arg1* a1, bool a2) {
    if (a1->field_18 != nullptr) {
        return;
    }
    if (a1->field_10 != nullptr) {
        return;
    }
    if (a0->field_10 == a1) {
        return;
    }
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(a1->field_8), 1);
    if (a0->field_10 != a0->field_20) {
        a0->field_18->field_10 = a1;
        a1->field_18 = Unk_Get(a0->field_18);
    } else {
        a0->field_10 = a1;
    }
    a0->field_18 = a1;
    ++a0->field_28;
    if (!a2) {
        return;
    }
    a1->field_1d8 = Unk_27f3570;
}

// 0x7101614340
void Unk_1614340(void* a0) {
    Unk_1614340_Self* self = static_cast<Unk_1614340_Self*>(a0);
    u64 v0 = self->field_58;
    u64 v1 = self->field_68;
    s64 v2 = self->field_60;
    u32 v3 = self->field_70;
    Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(self));
    void** p0 = reinterpret_cast<void**>(static_cast<u8*>(reinterpret_cast<void*>(v1)) + (v2 >> 1));
    u64 v4;
    if (!(static_cast<u32>(v2) & 1)) {
        v4 = v0;
    } else {
        u64 v5 = *reinterpret_cast<u64*>(static_cast<u8*>(*p0) + v0);
        v4 = v5;
    }
    reinterpret_cast<void (*)(void*, u32)>(v4)(p0, v3);
}

// 0x7101623c10
Unk_1623c10_Return Unk_1623c10(void* a0, void* a1, void*, void* a3, void*) {
    Unk_1623c10_Self* self = static_cast<Unk_1623c10_Self*>(a0);
    Unk_1623c10_Arg3_0** p3_ = static_cast<Unk_1623c10_Arg3_0**>(a3);
    u64 l0;
    Unk_16238f0_Result_0** r0 = Unk_16238f0(self, &l0, a1);
    Unk_16238f0_Result_0* p0 = *r0;
    if (p0 != nullptr) {
        return {p0, 0};
    }
    Unk_16238f0_Result_0* r1 = Unk_15b9340(0xe0);
    Unk_1623c10_Arg3_0* p1 = *p3_;
    new (reinterpret_cast<u8*>(r1) + 0x20) Unk_2453368;
    void* p2 = p1->field_8;
    memcpy(r1->field_28, static_cast<const void*>(p2), 0x80);
    r1->field_a8 = p1->field_88;
    r1->field_c0 = 0;
    new (reinterpret_cast<u8*>(r1) + 0xb8) Unk_24537c0;
    new (reinterpret_cast<u8*>(r1) + 0xc8) Unk_24536e0;
    r1->field_d8 = false;
    r1->field_d0 = 0;
    u64 v0 = l0;
    r1->field_0 = 0;
    r1->field_8 = 0;
    r1->field_10 = v0;
    *r0 = r1;
    Unk_1623c10_Self_0* p3 = self->field_0->field_0;
    if (p3 != nullptr) {
        self->field_0 = p3;
    }
    std::__1::__tree_balance_after_insert<std::__1::__tree_node_base<void*>*>(static_cast<std::__1::__tree_node_base<void*>*>(self->field_8), reinterpret_cast<std::__1::__tree_node_base<void*>*>(*r0));
    ++self->field_10;
    return {r1, 1};
}
