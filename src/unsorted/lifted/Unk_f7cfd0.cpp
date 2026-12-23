// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_23f6118_Callable;
struct Unk_e807f0;
struct Unk_f5cd10;
struct Unk_f67dd0;
struct Unk_f6c9c0;
struct Unk_f7e2c0;
struct Unk_f7e5a0;
struct Unk_f7e5a0_arg1;
struct Unk_f7e5b0;
struct Unk_f7e5b0_arg1;
struct Unk_f7e5c0;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
struct Unk_f7cfd0_Self_70;
struct Unk_24006c0 : Unk_23f43c8 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_24006c0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_f7cfd0_Self_70* field_70;
    u32 field_78;
    bool field_7c;
    u8 _7d[0x1b];
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x90];
    u8 field_140[0x90];
    u8 field_1d0[0xb0];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_24006c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_298, 0x298);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f7cfd0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f7cfd0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f7cfd0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7cfd0_Self_70, field_48, 0x48);
struct Unk_f7dbe0_Self {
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
    virtual void vf17(u32);
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7dbe0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7dbe0_Self, field_98, 0x98);
struct Unk_23ff530 {
    Unk_23ff530() {}
    Unk_23ff530(const Unk_23ff530&);
};
struct Unk_f7dda0_Self {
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
    virtual void vf17(u32);
    virtual u32 vf18();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7dda0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7dda0_Self, field_98, 0x98);
struct Unk_f7e050_Self_0 {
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
    virtual void vf17(u32);
    virtual u32 vf18();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7e050_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7e050_Self_0, field_98, 0x98);
struct Unk_f7e120_Self_0 {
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
    virtual void vf17(u32);
    virtual u32 vf18();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7e120_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7e120_Self_0, field_98, 0x98);
struct Unk_f7e1f0_Self_0 {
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
    virtual void vf17(u32);
    virtual u32 vf18();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x1c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7e1f0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7e1f0_Self_0, field_98, 0x98);
struct Unk_2400128 {
    void Unk_f795e0(u32);
};
struct Unk_f7e360_Self;
struct Unk_f7e360_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f7e360_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_f7e360_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7e360_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7e360_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7e360_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f7e360_Localb0, field_20, 0x20);
struct Unk_23f6118 {
    void Unk_eb76b0(const Unk_23f6118_Callable&);
};
struct Unk_f7e360_Self {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
    Unk_2400128* field_18;
    Unk_23f6118* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f7e360_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7e360_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f7e360_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7e360_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7e360_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f7e360_Self, field_20, 0x20);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
struct Unk_f7e650_Self {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    void* field_8;
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7e650_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7e650_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f7e650_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7e650_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7e650_Self, field_30, 0x30);
struct Unk_239a418_Type;
struct Unk_f7e8b0_Self_68_60_20;
struct Unk_f7e8b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    Unk_f7e8b0_Self_68_60_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f7e8b0_Self_68_60, field_20, 0x20);
struct Unk_f7e8b0_Self_68_60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7e8b0_Self_68 {
    u64 _0[0xc];
    Unk_f7e8b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7e8b0_Self_68, field_60, 0x60);
struct Unk_f7e8b0_Self {
    u64 _0[0xd];
    Unk_f7e8b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f7e8b0_Self, field_68, 0x68);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_f7e8b0_Self_68_60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7e8b0_Self_68_60_20, field_48, 0x48);
struct Unk_23fec78 {
    Unk_23fec78() {}
    Unk_23fec78(const Unk_23fec78&);
};
struct Unk_23ff000 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f80640_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Self_8, field_54, 0x54);
struct Unk_f80640_Self_0 {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x30c];
    u32 field_3bc;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f80640_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f80640_Self_0, field_3bc, 0x3bc);
struct Unk_f80640_Self {
    Unk_f80640_Self_0* field_0;
    Unk_f80640_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80640_Self, field_8, 0x8);
struct Unk_f80640_Arg1_0;
struct Unk_f80640_Arg1_20;
struct Unk_f80640_Arg1 {
    Unk_f80640_Arg1_0* field_0;
    u8 _8[0x18];
    Unk_f80640_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1, field_20, 0x20);
struct Unk_f80640_Arg1_0_0;
struct Unk_f80640_Arg1_0 {
    Unk_f80640_Arg1_0_0* field_0;
    Unk_f80640_Arg1_0_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_0, field_8, 0x8);
struct Unk_f80640_Arg1_0_0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_0_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_0_0, field_60, 0x60);
struct Unk_f80640_Arg1_20_0;
struct Unk_f80640_Arg1_20 {
    Unk_f80640_Arg1_20_0* field_0;
    Unk_f80640_Arg1_20_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_20, field_8, 0x8);
struct Unk_f80640_Arg1_20_0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_20_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f80640_Arg1_20_0, field_60, 0x60);
void Unk_f6c9c0_set(Unk_f6c9c0*);
void Unk_f7e5c0_set(Unk_f7e5c0*);
void Unk_f7e2c0_set(Unk_f7e2c0*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f67db0(void*, u32);
bool Unk_f66330(void*);
void Unk_f7e550(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_f7e590_update() __attribute__((visibility("hidden")));
void Unk_f7e5a0_set(const Unk_f7e5a0*, Unk_f7e5a0_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e5b0_set(const Unk_f7e5b0*, Unk_f7e5b0_arg1*) __attribute__((visibility("hidden")));
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_f7d0f0(void*);
void Unk_f5cd10_call(const Unk_f5cd10*);
u32 Unk_f67dd0_call(const Unk_f67dd0*, u32, u64, u64);
void Unk_f6cd80(void*);

// 0x7100f7cfd0
Unk_24006c0::Unk_24006c0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_78 = 0;
    void* p0 = field_b0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x8c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x84) = 0;
    field_98 = 0;
    field_a0 = 0;
    field_7c = false;
    Unk_f6c9c0_set(static_cast<Unk_f6c9c0*>(p0));
    Unk_f7e5c0_set(reinterpret_cast<Unk_f7e5c0*>(field_140));
    Unk_f7e2c0_set(reinterpret_cast<Unk_f7e2c0*>(field_1d0));
    field_298 = 0;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    Unk_Titled<Unk_d0c0_String>(field_70, "StateReceiveBase");
}

// 0x7100f7dbe0
void Unk_f7dbe0(void* a0, u32 a1) {
    Unk_f7dbe0_Self* self = static_cast<Unk_f7dbe0_Self*>(a0);
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            self->field_98 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(self->field_98))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_f67db0(l0.m_ptr, a1);
    }
    self->field_78 = 0xa;
    self->vf17(0xa);
}

// 0x7100f7dda0
void Unk_f7dda0(void* a0) {
    Unk_f7dda0_Self* self = static_cast<Unk_f7dda0_Self*>(a0);
    u32 r0 = self->vf18();
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            self->field_98 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(self->field_98))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_f67db0(l0.m_ptr, r0);
    }
    self->field_78 = 0xa;
    self->vf17(0xa);
}

// 0x7100f7e050
void Unk_f7e050(void* a0) {
    Unk_f7e050_Self_0** self = static_cast<Unk_f7e050_Self_0**>(a0);
    Unk_f7e050_Self_0* p0 = *self;
    u32 r0 = p0->vf18();
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            p0->field_98 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p0->field_98))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_f67db0(l0.m_ptr, r0);
    }
    p0->field_78 = 0xa;
    p0->vf17(0xa);
}

// 0x7100f7e120
void Unk_f7e120(void* a0) {
    Unk_f7e120_Self_0** self = static_cast<Unk_f7e120_Self_0**>(a0);
    Unk_f7e120_Self_0* p0 = *self;
    u32 r0 = p0->vf18();
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            p0->field_98 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p0->field_98))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_f67db0(l0.m_ptr, r0);
    }
    p0->field_78 = 0xa;
    p0->vf17(0xa);
}

// 0x7100f7e1f0
void Unk_f7e1f0(void* a0) {
    Unk_f7e1f0_Self_0** self = static_cast<Unk_f7e1f0_Self_0**>(a0);
    Unk_f7e1f0_Self_0* p0 = *self;
    u32 r0 = p0->vf18();
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            p0->field_98 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p0->field_98))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_f67db0(l0.m_ptr, r0);
    }
    p0->field_78 = 0xa;
    p0->vf17(0xa);
}

// 0x7100f7e360
void Unk_f7e360(void* a0) {
    Unk_f7e360_Self* self = static_cast<Unk_f7e360_Self*>(a0);
    if (self->field_0 == 0) {
        return;
    }
    if (self->field_4 != 0) {
        return;
    }
    bool r0;
    {
        Unk_239a418_Ref<Unk_23ff1c0> l0 =
            self->field_10 != nullptr
                ? Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(self->field_10))
                : Unk_239a418_Ref<Unk_23ff1c0>();
        r0 = Unk_f66330(l0.m_ptr);
    }
    if (r0) {
        return;
    }
    self->field_18->Unk_f795e0(self->field_8);
    Unk_23f6118* p0 = self->field_20;
    Unk_f7e360_Localb0 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e550));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e590_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e5a0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e5b0_set));
    l1.field_20 = self;
    p0->Unk_eb76b0(*reinterpret_cast<Unk_23f6118_Callable*>(&l1));
    Unk_e80580(reinterpret_cast<u64>(self->field_20), 1, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_20), false);
    self->field_4 = 1;
    self->field_0 = 1;
    u64 v0 = l1.field_8;
    if (v0 == 0) {
        return;
    }
    void* p1 = &l1.field_20;
    memset(&l1, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v0)(p1);
}

// 0x7100f7e650
void Unk_f7e650(void* a0) {
    Unk_f7e650_Self* self = static_cast<Unk_f7e650_Self*>(a0);
    if (self->field_0 == 0) {
        return;
    }
    if (self->field_4 != 0) {
        return;
    }
    bool r0;
    {
        Unk_239a418_Ref<Unk_23ff1c0> l0 =
            self->field_8 != nullptr
                ? Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(self->field_8))
                : Unk_239a418_Ref<Unk_23ff1c0>();
        r0 = Unk_f66330(l0.m_ptr);
    }
    if (r0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(self->field_10)(self->field_30);
    self->field_0 = 0;
}

// 0x7100f7e8b0
void Unk_f7e8b0(void* a0) {
    Unk_f7e8b0_Self* self = static_cast<Unk_f7e8b0_Self*>(a0);
    Unk_f7d0f0(self);
    Unk_f7e8b0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23ff000::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_f7e8b0_Self_68_60_20* p3 = p0->field_20;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f7e8b0_Self_68_60_20_48*>(&p3->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_23fec78> l0 =
            p3 != nullptr ? Unk_Lock<Unk_23fec78>(reinterpret_cast<Unk_239a418_Handle*>(p3))
                          : Unk_239a418_Ref<Unk_23fec78>();
        Unk_f5cd10_call(reinterpret_cast<const Unk_f5cd10*>(l0.m_ptr));
    }
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f7e8b0_Self_68_60_20_48*>(&p3->field_48)->vf3();
}

// 0x7100f80640
void Unk_f80640(void* a0, void* a1) {
    Unk_f80640_Self* self = static_cast<Unk_f80640_Self*>(a0);
    Unk_f80640_Arg1* p1_ = static_cast<Unk_f80640_Arg1*>(a1);
    Unk_f80640_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f80640_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f80640_Arg1_0* p2 = p1_->field_0;
    if (p2 != nullptr) {
        Unk_f80640_Arg1_0_0* p3 = p2->field_0;
        Unk_f80640_Arg1_0_0* p4 = p2->field_8;
        if (p3 != p4) {
            Unk_f80640_Arg1_0_0* p5 = p3;
            do {
                {
                    Unk_239a418_Ref<Unk_23ff530> l0 =
                        p1->field_98 != nullptr
                            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1->field_98))
                            : Unk_239a418_Ref<Unk_23ff530>();
                    p1->field_3bc = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l0.m_ptr),
                                                    2, p5->field_40, p5->field_60);
                }
                p5 = p5 + 1;
            } while (p4 != p5);
        }
    }
    Unk_f80640_Arg1_20* p6 = p1_->field_20;
    if (p6 != nullptr) {
        Unk_f80640_Arg1_20_0* p7 = p6->field_0;
        Unk_f80640_Arg1_20_0* p8 = p6->field_8;
        if (p7 != p8) {
            Unk_f80640_Arg1_20_0* p9 = p7;
            do {
                {
                    Unk_239a418_Ref<Unk_23ff530> l1 =
                        p1->field_98 != nullptr
                            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1->field_98))
                            : Unk_239a418_Ref<Unk_23ff530>();
                    p1->field_3bc = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l1.m_ptr),
                                                    2, p9->field_40, p9->field_60);
                }
                p9 = p9 + 1;
            } while (p8 != p9);
        }
    }
    Unk_f6cd80(p1->field_b0);
}
