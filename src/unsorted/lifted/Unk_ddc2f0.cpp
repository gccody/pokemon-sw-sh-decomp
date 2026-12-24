// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14a91a0;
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
struct Unk_ddc2f0_Self_20;
struct Unk_ddc2f0_Local38 {
    Unk_ddc2f0_Local38() {}
    Unk_ddc2f0_Local38(const Unk_ddc2f0_Local38&);
    Unk_ddc2f0_Self_20* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Local38, field_0, 0x0);
struct Unk_ddc2f0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddc2f0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
    Unk_ddc2f0_Self_20* field_20;
    u32 field_28;
    bool field_2c;
};
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self, field_2c, 0x2c);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60_610;
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc2];
    Unk_24ba5a8_Data_0_90_60_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_610, 0x610);
struct Unk_ddc2f0_Self_20_60;
struct Unk_ddc2f0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ddc2f0_Self_20_60* field_60;
    void* field_68;
    u8 _70[0x18];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self_20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self_20, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self_20, field_88, 0x88);
struct Unk_ddc2f0_Self_20_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xf0];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self_20_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddc2f0_Self_20_60, field_140, 0x140);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_610, field_48, 0x48);
void Unk_dd2c30(void*);
Unk_ddc2f0_Local38 Unk_e3fe50(void*, void*, u32, u64, u64);
void Unk_14a91a0_set(Unk_14a91a0*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ddc2f0
void Unk_ddc2f0(void* a0, u32 a1, bool a2) {
    Unk_ddc2f0_Self* self = static_cast<Unk_ddc2f0_Self*>(a0);
    Unk_dd2c30(self);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_610> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_610>&>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                    Unk_24ba5a8->field_90))
                .m_ptr->field_60->field_610));
    Unk_ddc2f0_Local38 l0 = Unk_e3fe50(p1.m_ptr, self->field_18, a1, 0xcbf29ce484222645, 0);
    Unk_ddc2f0_Self_20* p2 = self->field_20;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ddc2f0_Self_20_48*>(&p2->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_ddc2f0_Self_20* p3 = l0.field_0;
    self->field_20 = p3;
    self->field_2c = false;
    self->field_28 =
        Unk_239a418_Ref<Unk_ddc2f0_Self_20_60>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ddc2f0_Self_20_60>&>(p3->field_60))
            .m_ptr->field_140;
    if (a2) {
        Unk_239a418_Ref<Unk_ddc2f0_Self_20_60> p5(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ddc2f0_Self_20_60>&>(
                self->field_20->field_60));
        p5.m_ptr->field_140 = 0xb5;
    }
    Unk_ddc2f0_Self_20* p6 = self->field_20;
    Unk_14a91a0_set(static_cast<Unk_14a91a0*>(p6->field_68));
    p6->field_88 = 1;
}
