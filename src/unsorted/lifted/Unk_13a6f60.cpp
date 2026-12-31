// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline void Unk_e9db40_Get_Add_Link(Unk_8e1ef0_Manager* self, Unk_23f4e40* step) {
    Unk_c38350_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c38350(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_e9db40_Get_Add(Unk_8e1ef0_Manager* self,
                                                              Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_e9db40_Get_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2433fe8;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2433fe8* vf2(u64, u64);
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
struct Unk_2433fe8 {
    Unk_2433fe8(u64, void*, u64);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2433fe8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2433fe8, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_13a94f0_Local50_18;
struct Unk_13a94f0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13a94f0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local50, field_18, 0x18);
struct Unk_13a94f0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13a94f0_Local70_18;
struct Unk_13a94f0_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13a94f0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local70, field_18, 0x18);
struct Unk_13a94f0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a94f0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local50_18, field_48, 0x48);
struct Unk_13a94f0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a94f0_Local70_18, field_48, 0x48);
struct Unk_13a94f0_Self_0_90;
struct Unk_13a94f0_Self_0 {
    u64 _0[0x12];
    Unk_13a94f0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13a94f0_Self_0, field_90, 0x90);
struct Unk_13a94f0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a94f0_Self_0_90, field_60, 0x60);
struct Unk_13ab150_Local60_18;
struct Unk_13ab150_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13ab150_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13ab150_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ab150_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ab150_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ab150_Local60, field_18, 0x18);
struct Unk_13ab150_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13ab150_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ab150_Local60_18, field_48, 0x48);
struct Unk_13ab150_Self_0_90;
struct Unk_13ab150_Self_0 {
    u64 _0[0x12];
    Unk_13ab150_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13ab150_Self_0, field_90, 0x90);
struct Unk_13ab150_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13ab150_Self_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a8];
    u64 field_1f8;
    u8 _200[0x150];
    u8 field_350;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_350, 0x350);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xb6];
    union {
        u8 field_106;
        struct {
            u8 : 1, field_106_1 : 1, : 6;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_106, 0x106);
struct Unk_2432ba8;
struct Unk_24ba4e0_Data_0_2b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x18];
    Unk_2432ba8* field_208;
    u8 _210[0xa8];
    Unk_24ba4e0_Data_0_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_2b8, 0x2b8);
struct Unk_13ad310_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad310_Arg1, field_8, 0x8);
struct Unk_13adf20_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13adf20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13adf20_Arg1, field_10, 0x10);
struct Unk_969be0_Result_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13afcd0_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0xc];
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0xc];
};
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Local90, field_30, 0x30);
struct Unk_24ba4e0_Data_0_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_969be0_Result_490;
struct Unk_969be0_Result {
    u64 _0[0x92];
    Unk_969be0_Result_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result, field_490, 0x490);
struct Unk_13afcd0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13afcd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13afcd0_Arg1, field_30, 0x30);
struct Unk_969be0_Result_490 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_48, 0x48);
struct Unk_24ba4e0_Data_0_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_2b8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ba8 {
    void Unk_137b9a0(u8);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ba8, field_48, 0x48);
struct Unk_13b0140_Arg1 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13b0140_Arg1, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
Unk_13a94f0_Local50 Unk_680f00(void*, u64);
extern "C" void amx_PushString(void*, void*, void*, void*, u32, u32);
extern "C" void amx_Push(void*, u64);
void Unk_13a8200(void*, void*);
f32 Unk_680e00(void*, u64);
extern u8 Unk_1ab832c __attribute__((visibility("hidden")));
extern u8 Unk_1af5c00 __attribute__((visibility("hidden")));
extern u8 Unk_1ab832e __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_c43ed0(u64, u32, u32, u32);
extern u64 Unk_24ba638;
Unk_969be0_Result* Unk_969be0(void*, void*);
void Unk_ce17c0(void*, void*, u32, u32, u32);
u64 Unk_d25c50();
void Unk_135f4b0(void*, void*, void*);
extern void* Unk_27d6158;

// 0x71013a6f60
Unk_239a418_Ref<Unk_239a418_Handle> Unk_13a6f60(void* a0, void* a1, void* a2, void* a3) {
    u64* p1_ = static_cast<u64*>(a1);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2433fe8* r1 = p0->vf2(0x1e0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2433fe8(*p1_, a2, *p3_);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x1e0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_e9db40_Get_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                              Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r1)));
}

// 0x71013a94f0
u64 Unk_13a94f0(void* a0, void* a1) {
    Unk_13a94f0_Self_0** self = static_cast<Unk_13a94f0_Self_0**>(a0);
    Unk_13a94f0_Local50 l0;
    l0.field_18 = nullptr;
    Unk_13a94f0_Self_0* p0 = *self;
    l0.field_0 = 0x640fec576b679066;
    l0.field_8 = "Frame";
    l0.field_10 = 5;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13a94f0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a94f0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13a94f0_Local70 l1;
    l1.field_0 = 0xda67c6bb223226b;
    l1.field_8 = "FadeType";
    l1.field_10 = 8;
    l1.field_18 = nullptr;
    new (&l0) Unk_13a94f0_Local50(Unk_680f00(a1, Unk_680c80(a1, &l1)));
    Unk_13a94f0_Local70_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13a94f0_Local70_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    s64 v0 = static_cast<s64>(r0);
    amx_Push(p0->field_90->field_60, v0);
    l1.field_0 = 0x788485099db3d30e;
    l1.field_8 = "CS_FadeInFrame";
    l1.field_10 = 0xe;
    l1.field_18 = nullptr;
    Unk_13a8200(p0, &l1);
    Unk_13a94f0_Local70_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13a94f0_Local70_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_13a94f0_Local50_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_13a94f0_Local50_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r1;
}

// 0x71013ab150
u64 Unk_13ab150(void* a0, void* a1) {
    Unk_13ab150_Self_0** self = static_cast<Unk_13ab150_Self_0**>(a0);
    Unk_13ab150_Self_0* p0 = *self;
    Unk_13ab150_Local60 l0;
    l0.field_0 = 0xaf66b54c8606c347;
    l0.field_8 = reinterpret_cast<const char*>(&Unk_1ab832c);
    l0.field_10 = 1;
    l0.field_18 = nullptr;
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13ab150_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13ab150_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xaf66b44c8606c194;
    l0.field_8 = reinterpret_cast<const char*>(&Unk_1af5c00);
    l0.field_10 = 1;
    l0.field_18 = nullptr;
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13ab150_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13ab150_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xaf66b74c8606c6ad;
    l0.field_8 = reinterpret_cast<const char*>(&Unk_1ab832e);
    l0.field_10 = 1;
    l0.field_18 = nullptr;
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13ab150_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13ab150_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r0)));
    l0.field_0 = 0x75039e7aaa86ea44;
    l0.field_8 = "CS_FieldPlacementSelectParamSet";
    l0.field_10 = 0x1f;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13ab150_Local60_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13ab150_Local60_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r3;
}

// 0x71013ac620
bool Unk_13ac620() {
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    }
    return v0 != 0xcbf29ce484222645;
}

// 0x71013ad310
bool Unk_13ad310(void*, void* a1) {
    Unk_13ad310_Arg1* p1_ = static_cast<Unk_13ad310_Arg1*>(a1);
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    bool v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
        v0 = false;
    } else {
        v0 = true;
    }
    p0->field_106_1 = p1_->field_8 != 0;
    if (v0) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71013adf20
u64 Unk_13adf20(void*, void* a1) {
    Unk_13adf20_Arg1* p1_ = static_cast<Unk_13adf20_Arg1*>(a1);
    u64 v0 = p1_->field_10;
    u32 v1 = p1_->field_8;
    u32 v2;
    u32 v3;
    switch (v0) {
        case 0xbdb06428b650eaa: {
            v2 = 0;
            v3 = 4;
            break;
        }
        case 0xa85c9f4d334b6343: {
            v2 = 0;
            v3 = 0xb;
            break;
        }
        case 0xbdb17428b652b8d: {
            v2 = 0;
            v3 = 5;
            break;
        }
        case 0xe651cc8dfa5dd658: {
            v2 = 0;
            v3 = 0xa;
            break;
        }
        case 0x50a88afc9294e918: {
            v2 = 0;
            v3 = 8;
            break;
        }
        case 0xd37052633e1a3ac9: {
            v2 = 0;
            v3 = 7;
            break;
        }
        case 0x561d079fe40687c:
        case 0x5ff9fc60829d4ee6:
        case 0x6d10e90638d54830:
        case 0xaf669a4c86069566: {
            v2 = 2;
            v3 = 0;
            break;
        }
        case 0x470d087a4ff6717e: {
            v2 = 0;
            v3 = 9;
            break;
        }
        case 0xbdb01428b65062b: {
            v2 = 0;
            v3 = 3;
            break;
        }
        case 0x5dd5ce2db68b2a58: {
            v2 = 0;
            v3 = 6;
            break;
        }
        case 0x8988757b0ad84bb7: {
            v2 = 0;
            v3 = 0xc;
            break;
        }
        case 0xbdb0f428b651df5: {
            v2 = 0;
            v3 = 2;
            break;
        }
        case 0xd43700ace89aaa3b:
            Unk_c43ed0(Unk_24ba638, 0, 2, v1);
            return 0;
        case 0x4bcd3c26d6194f9c: {
            v2 = 0;
            v3 = 0xd;
            break;
        }
        case 0x3ce2d10445ad587d: {
            v2 = 0;
            v3 = 1;
            break;
        }
        default:
            Unk_c43ed0(Unk_24ba638, 0, 0, v1);
            return 0;
    }
    Unk_c43ed0(Unk_24ba638, v2, 1, v3);
    return 0;
}

// 0x71013aede0
u64 Unk_13aede0() {
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    u8 v0 = p0->field_350;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
        return static_cast<u64>(v0);
    }
    return static_cast<u64>(v0);
}

// 0x71013afcd0
bool Unk_13afcd0(void*, void* a1) {
    Unk_13afcd0_Arg1* p1_ = static_cast<Unk_13afcd0_Arg1*>(a1);
    f64 v0 = p1_->field_10;
    f64 v1 = p1_->field_18;
    u32 v2 = p1_->field_8;
    u32 v3 = p1_->field_28;
    f32 v4 = static_cast<f32>(v1);
    u32 v5 = p1_->field_30;
    f32 v6 = static_cast<f32>(v0);
    f32 v7 = static_cast<f32>(p1_->field_20);
    u64 l1;
    Unk_13afcd0_Local90 l0;
    Unk_969be0_Result_490* p0 = Unk_969be0(Unk_27d6158, &l0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf2();
    }
    l0.field_30 = 0x3f800000;
    l0.field_0 = 1;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_4 = v2;
    l0.field_8 = v6;
    l0.field_c = v4;
    l0.field_10 = v7;
    Unk_ce17c0(p0, &l0, v3, v5, 3);
    u64 r0 = Unk_d25c50();
    Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
    l1 = r0;
    Unk_24ba4e0_Data_0_2b8* p2 = p1->field_2b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b8_48*>(&p2->field_48)->vf2();
    }
    Unk_135f4b0(p2, &l0, &l1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b8_48*>(&p2->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71013b0140
bool Unk_13b0140(void*, void* a1) {
    Unk_13b0140_Arg1* p1_ = static_cast<Unk_13b0140_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u8 v0 = p1_->field_8;
    Unk_2432ba8* p1 = p0->field_208;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf2();
    }
    p1->Unk_137b9a0(v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf3();
    }
    return true;
}
