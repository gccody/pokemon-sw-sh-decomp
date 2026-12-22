// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1459ac0;
struct Unk_14bf750;
struct Unk_14cc490;
struct Unk_14cc8d0;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_1474880_Local208 {
    u64 _0[0x3a];
};
struct Unk_1474880_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    void* field_70;
    Unk_243d5a8_78* field_78;
    u8 _80[0x10];
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u8 _9c[0x1cc];
    u8 field_268[0x1d0];
    void* field_438;
};
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_1474880_Self, field_438, 0x438);
struct Unk_1479ef0_Self_70;
struct Unk_1479ef0_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1479ef0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1479ef0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1479ef0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1479ef0_Self_60;
struct Unk_1479ef0_Self_68;
struct Unk_243e198;
struct Unk_1479ef0_Self {
    u64 _0[0xc];
    Unk_1479ef0_Self_60* field_60;
    Unk_1479ef0_Self_68* field_68;
    Unk_1479ef0_Self_70* field_70;
    Unk_243e198* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_1479ef0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243e198;
struct Unk_1479ef0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d5a8_80;
struct Unk_1479ef0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x28];
    Unk_243d5a8_80* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self_68_60, field_30, 0x30);
struct Unk_1479ef0_Self_68_60_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d5a8_80 {
    void Unk_1458310(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_80, field_48, 0x48);
struct Unk_1479ef0_Self_60 {
    u64 _0[0xc];
    Unk_1479ef0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self_60, field_60, 0x60);
struct Unk_1479ef0_Self_68 {
    u64 _0[0xc];
    Unk_1479ef0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self_68, field_60, 0x60);
struct Unk_1479ef0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Self_70, field_48, 0x48);
struct Unk_1479ef0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1479ef0_Local40_18, field_48, 0x48);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_147a840_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_147a840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147a840_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147a840_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_147a840_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147a840_Self, field_98, 0x98);
struct Unk_147b050_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_147b050_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147b050_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147b050_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_147b050_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147b050_Self, field_98, 0x98);
struct Unk_14803e0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_14803e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14803e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14803e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14803e0_Self, field_90, 0x90);
struct Unk_1480c50_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1480c50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1480c50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1480c50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1480c50_Self, field_90, 0x90);
u16 Unk_1459e00(void*, u32);
void Unk_14cc490_call(const Unk_14cc490*, u64);
void Unk_14cc8d0_call(const Unk_14cc8d0*);
extern "C" void* memset(void*, int, unsigned long);
Unk_1474880_Local208 Unk_1459ac0_call(const Unk_1459ac0*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14bfbb0(void*, void*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);
void Unk_1475a30(void*);
bool Unk_145fd00(void*, u32);
u32 Unk_eb6530(void*);

// 0x7101474880
void Unk_1474880(void* a0, u32 a1, u32 a2) {
    Unk_1474880_Self* self = static_cast<Unk_1474880_Self*>(a0);
    if (self->field_90 == a1 && self->field_94 == a2) {
        return;
    }
    if (Unk_1459e00(self->field_78, a1) == 0) {
        return;
    }
    u64 r0 = self->field_78->Unk_1459e50(a1, a2);
    u64 l0;
    l0 = r0;
    u32 v0;
    if (static_cast<u32>(r0) != 0) {
        Unk_14cc490_call(static_cast<const Unk_14cc490*>(self->field_70),
                         static_cast<u16>(r0 >> 0x20));
        Unk_14cc8d0_call(static_cast<const Unk_14cc8d0*>(self->field_70));
        memset(self->field_268, 0, 0x1c8);
        v0 = 3;
    } else {
        Unk_1474880_Local208 l1 =
            Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(self->field_78), &l0);
        memcpy(self->field_268, reinterpret_cast<const void*>(&l1), 0x1c4);
        Unk_14cc8d0_call(static_cast<const Unk_14cc8d0*>(self->field_70));
        void* p0 = self->field_60;
        {
            Unk_239a418_Ref<void> l2((self->field_438));
            Unk_14bfbb0(p0, &l2);
        }
        Unk_14bf750_call(static_cast<const Unk_14bf750*>(self->field_60), 1, self->field_268);
        v0 = 2;
    }
    self->field_98 = v0;
}

// 0x7101479ef0
void Unk_1479ef0(void* a0) {
    Unk_1479ef0_Self* self = static_cast<Unk_1479ef0_Self*>(a0);
    Unk_d0c0_String l0("StateAlbumListErase");
    Unk_1479ef0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1479ef0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1479ef0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1479ef0_Self_70*>(0xd8b7a3a2efada2a0);
    l0.field_8 = "ViewList";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_243e198* r1 = p5->Unk_a7bb80<Unk_243e198>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1479ef0_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1479ef0_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_1475a30(r1);
    Unk_1479ef0_Self_68_60* p7 = self->field_68->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* r3 = Unk_243d5a8::Unk_GetType();
    Unk_239a418_Type* p8 = r2;
    for (;;) {
        if (p8 == r3) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_243d5a8_80* p10 = p7->field_30;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1479ef0_Self_68_60_30_48*>(&p10->field_48)->vf2();
    }
    p10->Unk_1458310(3);
    if (p10 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1479ef0_Self_68_60_30_48*>(&p10->field_48)->vf3();
}

// 0x710147a840
bool Unk_147a840(void* a0) {
    Unk_147a840_Self* self = static_cast<Unk_147a840_Self*>(a0);
    bool r0 = Unk_145fd00(self->field_78, 6);
    s32 v0 = r0 & Unk_145fd00(self->field_78, 3);
    u32 v1 = v0 & ~Unk_eb6530(self->field_80);
    u32 v2 = v1 & ~Unk_eb6530(self->field_88);
    u32 v3 = v2 & ~Unk_eb6530(self->field_90);
    return (v3 & ~Unk_eb6530(self->field_98) & 1) != 0;
}

// 0x710147b050
bool Unk_147b050(void* a0) {
    Unk_147b050_Self* self = static_cast<Unk_147b050_Self*>(a0);
    bool r0 = Unk_145fd00(self->field_78, 5);
    s32 v0 = r0 & Unk_145fd00(self->field_78, 4);
    u32 v1 = v0 & ~Unk_eb6530(self->field_80);
    u32 v2 = v1 & ~Unk_eb6530(self->field_88);
    u32 v3 = v2 & ~Unk_eb6530(self->field_90);
    return (v3 & ~Unk_eb6530(self->field_98) & 1) != 0;
}

// 0x71014803e0
bool Unk_14803e0(void* a0) {
    Unk_14803e0_Self* self = static_cast<Unk_14803e0_Self*>(a0);
    bool r0 = Unk_145fd00(self->field_78, 2);
    u32 v0 = r0 & ~Unk_eb6530(self->field_88);
    u32 v1 = v0 & ~Unk_eb6530(self->field_90);
    return (v1 & ~Unk_eb6530(self->field_80) & 1) != 0;
}

// 0x7101480c50
bool Unk_1480c50(void* a0) {
    Unk_1480c50_Self* self = static_cast<Unk_1480c50_Self*>(a0);
    bool r0 = Unk_145fd00(self->field_78, 1);
    u32 v0 = r0 & ~Unk_eb6530(self->field_88);
    u32 v1 = v0 & ~Unk_eb6530(self->field_90);
    return (v1 & ~Unk_eb6530(self->field_80) & 1) != 0;
}
