// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1331d50;
struct Unk_239a418_Handle;
struct Unk_5cfaf0_Name;
struct Unk_7847d0;
struct Unk_e807f0;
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
struct Unk_1336af0_Self_a0;
struct Unk_1336af0_Self {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x8];
    Unk_1336af0_Self_a0* field_a0;
    u8 _a8[0x230];
    u32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1336af0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1336af0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1336af0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1336af0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1336af0_Self, field_2d8, 0x2d8);
struct Unk_1336af0_Local50__18;
struct Unk_1336af0_Local50_ {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1336af0_Local50__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50_, field_18, 0x18);
struct Unk_1336af0_Local50__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1336af0_Local50__;
struct Unk_5cfad0_Literal {
    Unk_1336af0_Local50__ Unk_5cfad0() const;
};
struct Unk_1336af0_Local50___18;
struct Unk_1336af0_Local50__ {
    u64 _0[0x3];
    Unk_1336af0_Local50___18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50__, field_18, 0x18);
struct Unk_1336af0_Local50___18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1336af0_S0 {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x138];
};
PKMN_OFFSET_ASSERT(Unk_1336af0_S0, field_18, 0x18);
struct Unk_1336af0_Self_a0 {
    u64 _0[0xbc];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1336af0_Self_a0, field_5e0, 0x5e0);
struct Unk_1336af0_Local50__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50__18, field_48, 0x48);
struct Unk_1336af0_Local50___18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1336af0_Local50___18, field_48, 0x48);
struct Unk_2430af8 {
    Unk_2430af8() {}
    Unk_2430af8(const Unk_2430af8&);
};
u64 Unk_1432fc0(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void** Unk_1331d50_getField1c0(const Unk_1331d50*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1433520(void*);
extern Unk_5cfad0_Literal Unk_2430df8 __attribute__((visibility("hidden")));

// 0x7101336af0
void Unk_1336af0(void* a0) {
    Unk_1336af0_Self* self = static_cast<Unk_1336af0_Self*>(a0);
    Unk_1336af0_Self_a0* p0 = self->field_a0;
    u64 v0 = p0->field_5e0;
    if (!static_cast<u8>(v0)) {
        return;
    }
    u64 v1 = v0 >> 0x20;
    if (static_cast<u32>(v1) == 0) {
        u64 r0 = Unk_1432fc0(p0);
        u64 v2;
        void** r1;
        {
            Unk_239a418_Ref<Unk_2430af8> l0 =
                self->field_90 != nullptr
                    ? Unk_Lock<Unk_2430af8>(static_cast<Unk_239a418_Handle*>(self->field_90))
                    : Unk_239a418_Ref<Unk_2430af8>();
            v2 = r0 >> 0x20;
            r1 = Unk_1331d50_getField1c0(reinterpret_cast<const Unk_1331d50*>(l0.m_ptr));
        }
        if (Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(
                static_cast<Unk_1336af0_S0*>(*r1)[v2].field_18)) != 0) {
            self->field_78 = 1;
            self->field_2d8 = static_cast<u32>(v2);
            self->field_7c = 0;
            Unk_1336af0_Local50__ l1 = (&Unk_2430df8)->Unk_5cfad0();
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
            Unk_1336af0_Local50___18* p1 = l1.field_18;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_1336af0_Local50___18_48*>(&p1->field_48)->vf3();
                l1.field_18 = nullptr;
            }
        } else {
            Unk_e80580(reinterpret_cast<u64>(self->field_a0), 1, true);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a0), false);
            Unk_1336af0_Local50_ l2;
            l2.field_0 = 0xd9c1a5e83c91de23;
            l2.field_8 = "Play_UI_pbox_error";
            l2.field_10 = 0x12;
            l2.field_18 = nullptr;
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l2));
            Unk_1336af0_Local50__18* p2 = l2.field_18;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1336af0_Local50__18_48*>(&p2->field_48)->vf3();
                l2.field_18 = nullptr;
            }
        }
    } else {
        if (static_cast<u32>(v1) == 2) {
            self->field_7c = 4;
            self->field_78 = 1;
        }
    }
    Unk_1433520(self->field_a0);
}
