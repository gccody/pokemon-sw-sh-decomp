// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_f248d0;
struct Unk_f280f0;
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
    T* Get() const { return m_ptr; }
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
struct Unk_f34b50_Self_88_618;
struct Unk_f34b50_Self_88 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x328];
    void* field_5e0;
    void* field_5e8;
    u8 _5f0[0x10];
    void* field_600;
    u8 _608[0x8];
    u32 field_610;
    u8 _614[0x4];
    Unk_f34b50_Self_88_618* field_618;
    bool field_620;
};
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_620, 0x620);
struct Unk_f34b50_Local28 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f34b50_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f34b50_Local28, field_4, 0x4);
struct Unk_f34b50_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_f34b50_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f34b50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self, field_90, 0x90);
struct Unk_f34b50_Self_88_618 {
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
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba708_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_108, 0x108);
void Unk_f28e60(void*);
bool Unk_f2db90(void*);
void Unk_f2de00(void*, bool, bool);
bool Unk_f2ded0(void*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e1a00(void*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_f24f00(void*, u32);
void Unk_f28270(void*, u32);
void Unk_14e1a30(u64, bool);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_f248d0_set(const Unk_f248d0*, bool);
void Unk_f29990(void*, u32);
void Unk_f280f0_set(const Unk_f280f0*, bool);
void Unk_f25360(u64, bool, u32);
void Unk_14e0990(void*);
extern Unk_24ba708_Data_0* Unk_24ba708;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f34b50
void Unk_f34b50(void* a0) {
    Unk_f34b50_Self* self = static_cast<Unk_f34b50_Self*>(a0);
    Unk_f28e60(self->field_90);
    Unk_24ba708_Data_0* p0 = Unk_24ba708;
    bool r0 = Unk_f2db90(p0->field_108);
    Unk_f34b50_Self_88* p1 = self->field_88;
    Unk_f34b50_Local28 l0;
    if (r0) {
        Unk_f2de00(p1, true, Unk_f2ded0(p0->field_108));
    } else {
        if (p1->field_620) {
            p1->field_620 = false;
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p1->field_100), "anime_new_out");
        }
        *reinterpret_cast<u64*>(&l0) = 0xaa9746b0d29093b6;
        Unk_e83c60(reinterpret_cast<u64>(p1->field_100),
                   Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1->field_2b0),
                               *reinterpret_cast<u64*>(&l0)));
        Unk_14e1a00(p1->field_600, p1->field_620);
    }
    Unk_f34b50_Self_88* p2 = self->field_88;
    Unk_14e1a00(p2->field_5e0, false);
    Unk_14e1a00(p2->field_5e8, false);
    if (self->field_80 == 1) {
        self->field_80 = 0;
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
        Unk_f24f00(self->field_88, self->field_80);
        Unk_f28270(self->field_90, self->field_80);
        Unk_f34b50_Self_88* p3 = self->field_88;
        p3->field_618->vf10();
        Unk_14e1a00(p3->field_618, true);
        Unk_14e1a30(reinterpret_cast<u64>(p3->field_618), true);
        Unk_f34b50_Self_88_618* p4 = p3->field_618;
        u32 v0 = p3->field_610;
        l0.field_0 = 0;
        l0.field_4 = v0;
        Unk_14e6550(reinterpret_cast<u64>(p4), &l0, true, false);
        Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), true);
        Unk_f29990(self->field_90, 0);
        Unk_f280f0_set(static_cast<const Unk_f280f0*>(self->field_90), false);
        Unk_f25360(reinterpret_cast<u64>(self->field_88), true, 0);
    }
    void* p6 =
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90))
            .m_ptr->field_60->field_630;
    Unk_14e0990(p6);
}
