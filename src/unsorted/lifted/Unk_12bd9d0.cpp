// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_762fd0;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12bd9d0_Self_5e0;
struct Unk_12bd9d0_Self {
    u64 _0[0xbc];
    Unk_12bd9d0_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self, field_5e0, 0x5e0);
struct Unk_12bd9d0_Self_5e0 {
    u64 _0[0x43];
    u8 field_218[0x218];
    u8 field_430[0x218];
    u8 field_648[0x218];
    u8 field_860[0x218];
    u8 field_a78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_a78, 0xa78);
struct Unk_12be7b0_Self_0_5e0_ca8;
struct Unk_12be7b0_Self_0_5d8 {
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
    virtual Unk_12be7b0_Self_0_5e0_ca8* vf10(u32);
};
struct Unk_12be7b0_Self_0_5e0_ca8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12be7b0_Self_0_5e0 {
    u64 _0[0x192];
    u8 field_c90[0x8];
    u8 field_c98[0x10];
    Unk_12be7b0_Self_0_5e0_ca8* field_ca8;
    u8 _cb0[0x28];
    u8 field_cd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_c90, 0xc90);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_c98, 0xc98);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_cd8, 0xcd8);
struct Unk_12be7b0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x320];
    Unk_12be7b0_Self_0_5d8* field_5d8;
    Unk_12be7b0_Self_0_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_5e0, 0x5e0);
struct Unk_12be7b0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Arg1, field_4, 0x4);
struct Unk_12be7b0_Self_0_5e0_ca8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0_ca8, field_48, 0x48);
struct Unk_242c820_Data {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242c820_Data, field_30, 0x30);
struct Unk_239a418_Type;
struct Unk_12c64b0_Self_68_60_10;
struct Unk_12c64b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12c64b0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self_68_60, field_10, 0x10);
struct Unk_12c64b0_Self_68_60_10_8 {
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
    virtual void* vf10(u32);
};
struct Unk_2432ae0 {
    void Unk_1379aa0(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_12c64b0_Self_68 {
    u64 _0[0xc];
    Unk_12c64b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self_68, field_60, 0x60);
struct Unk_12c64b0_Self_68_60_10 {
    u64 _0[0x1];
    Unk_12c64b0_Self_68_60_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self_68_60_10, field_8, 0x8);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_12c64b0_Self {
    u64 _0[0xd];
    Unk_12c64b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c64b0_Self, field_68, 0x68);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242c9a0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12b8440(void*);
void Unk_12b7e10(void*, void*, void*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_242c820_Data Unk_242c820;
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_768a10(void*, u16);
u32 Unk_762d70_call(const Unk_762d70*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012bd9d0
void Unk_12bd9d0(void* a0, u32 a1) {
    Unk_12bd9d0_Self* self = static_cast<Unk_12bd9d0_Self*>(a0);
    if (a1 != static_cast<u32>(-1)) {
        Unk_12bd9d0_Self_5e0* p0 = self->field_5e0;
        Unk_12b8440(reinterpret_cast<Unk_Stride<0x218>*>(p0) + static_cast<s32>(a1));
        return;
    }
    Unk_12bd9d0_Self_5e0* p1 = self->field_5e0;
    Unk_12b8440(p1);
    Unk_12bd9d0_Self_5e0* p2 = self->field_5e0;
    Unk_12b8440(p2->field_218);
    Unk_12bd9d0_Self_5e0* p3 = self->field_5e0;
    Unk_12b8440(p3->field_430);
    Unk_12bd9d0_Self_5e0* p4 = self->field_5e0;
    Unk_12b8440(p4->field_648);
    Unk_12bd9d0_Self_5e0* p5 = self->field_5e0;
    Unk_12b8440(p5->field_860);
    Unk_12bd9d0_Self_5e0* p6 = self->field_5e0;
    Unk_12b8440(p6->field_a78);
}

// 0x71012be7b0
void Unk_12be7b0(void* a0, void* a1) {
    Unk_12be7b0_Self_0** self = static_cast<Unk_12be7b0_Self_0**>(a0);
    Unk_12be7b0_Arg1* p1_ = static_cast<Unk_12be7b0_Arg1*>(a1);
    Unk_12be7b0_Self_0* p0 = *self;
    Unk_12be7b0_Self_0_5d8* p1 = p0->field_5d8;
    u32 v0 = p1_->field_4;
    Unk_12be7b0_Self_0_5e0* p2 = p0->field_5e0;
    void* p3 = p2->field_c90;
    Unk_12be7b0_Self_0_5e0_ca8* r0 = p1->vf10(v0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf2();
    }
    Unk_12be7b0_Self_0_5e0_ca8* p4 = p2->field_ca8;
    void* p5 = p2->field_c98;
    p2->field_ca8 = r0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&p4->field_48)->vf3();
    }
    Unk_12b7e10(p3, p5, p2->field_cd8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf3();
    }
    Unk_12b8440(p0->field_5e0->field_c90);
    Unk_e83c60(reinterpret_cast<u64>(p0->field_100),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                           *reinterpret_cast<u64*>(Unk_242c820.field_30)));
}

// 0x71012c64b0
bool Unk_12c64b0(void* a0, u32 a1) {
    Unk_12c64b0_Self* self = static_cast<Unk_12c64b0_Self*>(a0);
    Unk_12c64b0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_242c9a0::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    void* r2 = p0->field_10->field_8->vf10(a1);
    u32 v0 = Unk_762940_call(static_cast<const Unk_762940*>(r2));
    u32 r3 = Unk_768a10(r2, static_cast<u16>(Unk_762d70_call(static_cast<const Unk_762d70*>(r2))));
    if (v0 == static_cast<u16>(r3)) {
        return false;
    }
    u32 r4 = Unk_762930_call(static_cast<const Unk_762930*>(r2));
    if (r4 != 0x305 && r4 != 0x1ed) {
        return false;
    }
    Unk_768270(r2, r3, nullptr);
    Unk_2432ae0* p3 =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    p3->Unk_1379aa0(static_cast<const Unk_762fd0*>(r2), 0);
    return true;
}
