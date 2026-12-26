// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_7847d0;
struct Unk_8e0670_Owner;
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
struct Unk_142d4a0_Item {
    bool field_0;
    bool field_1;
    bool field_2;
    bool field_3;
    bool field_4;
    bool field_5;
};
struct Unk_142d4a0_Arg3 {
    Unk_142d4a0_Item field_0[6];
    u8 field_24;
    u8 field_25;
    bool field_26;
    u8 field_27;
    u8 field_28;
    u8 field_29;
};
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg3, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg3, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg3, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg3, field_27, 0x27);
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg3, field_29, 0x29);
struct Unk_23bc530 {
    Unk_23bc530(u64);
    ~Unk_23bc530();
    Unk_23bc530() {}
    u64 _0[0x3];
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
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
    virtual void* vf11(u32);
};
struct Unk_142d4a0_Arg1 {
    u32 field_0;
    u8 _4[0x14];
    Unk_239a418* field_18;
};
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_142d4a0_Arg1, field_18, 0x18);
struct Unk_142d4a0_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_142d4a0_Self, field_8, 0x8);
struct Unk_142d4a0_S0;
struct Unk_142d4a0_Local130 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x6];
    u8 field_9;
    u8 _a[0x56];
    u32 field_60[6];
    u16 field_78[6];
    u8 _84[0x18];
    u8 field_9c[6];
    u8 field_a2[6];
    u8 field_a8[6];
    u8 field_ae[6];
    u8 field_b4[0xc];
};
bool Unk_8e0730(Unk_8e0670_Owner*, u8);
void Unk_8dde50(Unk_23bc530*, Unk_239a418_Ref<Unk_239a418>);
bool Unk_8ddec0(Unk_23bc530*, Unk_239a418_Ref<Unk_239a418>, void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_762d50_call(const Unk_762d50*);
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762d70_call(const Unk_762d70*);

// 0x710142d4a0 (Sword), 0x710142d510 (Shield)
void Unk_142d4a0(void* a0, void* a1, void* a2, void* a3) {
    Unk_142d4a0_Self* self = static_cast<Unk_142d4a0_Self*>(a0);
    Unk_142d4a0_Arg1* p1_ = static_cast<Unk_142d4a0_Arg1*>(a1);
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_142d4a0_Arg3* p3_ = static_cast<Unk_142d4a0_Arg3*>(a3);
    Unk_239a418* p0 = *p2_;
    if (p0 != nullptr) {
        u32 v0 = p1_->field_0;
        if (v0 == 2 && !Unk_8e0730(reinterpret_cast<Unk_8e0670_Owner*>(p0), 3)) {
            p3_->field_29 = 1;
        }
        u64 v1 = self->field_8;
        Unk_23bc530 l0(v1);
        Unk_239a418* p1 = *p2_;
        Unk_8dde50(&l0, Unk_239a418_Ref<Unk_239a418>(p1));
        Unk_239a418* p2 = p1_->field_18;
        Unk_142d4a0_Local130 l1;
        bool r0 = Unk_8ddec0(&l0, Unk_239a418_Ref<Unk_239a418>(p2), &l1);
        if (!r0) {
            for (u32 i = 0;
                 i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1_->field_18));
                 ++i) {
                void* poke = p1_->field_18->vf11(static_cast<u32>(i));
                if (Unk_762d50_call(static_cast<const Unk_762d50*>(poke)))
                    continue;
                if (Unk_767950(poke, 2)) {
                    p3_->field_26 = true;
                    continue;
                }
                Unk_142d4a0_Item& item = p3_->field_0[i];
                item.field_0 = l1.field_a8[i] != 0;
                item.field_1 = l1.field_9c[i] != 0 || l1.field_b4[i] != 0;
                item.field_2 = l1.field_a2[i] != 0;
                item.field_3 = l1.field_ae[i] != 0;
                u32 r5 = Unk_762930_call(static_cast<const Unk_762930*>(poke));
                for (u32 value : l1.field_60) {
                    item.field_4 = r5 == value;
                    if (item.field_4)
                        break;
                }
                u16 r6 = Unk_762d70_call(static_cast<const Unk_762d70*>(poke));
                if (r6 != 0) {
                    for (u16 value : l1.field_78) {
                        item.field_5 = r6 == value;
                        if (item.field_5)
                            break;
                    }
                }
            }
            u8 v25 = l1.field_2;
            p3_->field_27 = v25;
            u8 v26 = l1.field_0;
            p3_->field_24 = v26;
            u8 v27 = l1.field_1;
            p3_->field_25 = v27;
            u8 v28 = l1.field_9;
            p3_->field_28 = v28;
        }
        return;
    }
    p3_->field_24 = 1;
}
