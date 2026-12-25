// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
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
struct Unk_239a418;
void* Unk_5e6770();
struct Unk_5e7640_String {
    static Unk_239a418_Ref<Unk_239a418>& Empty() {
        static Unk_239a418_Ref<Unk_239a418> empty(static_cast<Unk_239a418*>(Unk_5e6770()));
        return empty;
    }
};
struct Unk_d608f0_Local58;
struct Unk_d608f0_Local38_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d608f0_Local58 Unk_5cfaf0() const;
    Unk_d608f0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_d608f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a660 {
    Unk_d0c0_String Unk_5e7a30(const Unk_5cfaf0_Name&) const;
};
struct Unk_d608f0_Local58_18;
struct Unk_d608f0_Local58 {
    u64 _0[0x1];
    Unk_d608f0_Local38_0* field_8;
    u8 _10[0x8];
    Unk_d608f0_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d608f0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d608f0_Local58, field_18, 0x18);
struct Unk_d608f0_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d608f0_Self {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    void* field_58;
    u8 _60[0x18];
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_d608f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d608f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d608f0_Self, field_78, 0x78);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x508];
    Unk_239a660* field_558;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_558, 0x558);
struct Unk_d608f0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d608f0_Local38_0, field_48, 0x48);
struct Unk_d608f0_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d608f0_Local58_18, field_48, 0x48);
Unk_d0c0_String Unk_a99500(void*, void*);
void Unk_791180(void*);
void Unk_7910b0(void*, void*, bool);
bool Unk_7912b0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d608f0
void Unk_d608f0(void* a0, void* a1) {
    Unk_d608f0_Self* self = static_cast<Unk_d608f0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_239a660* p1 = p0.m_ptr->field_558;
    Unk_d0c0_String l0;
    if (p1 != nullptr) {
        new (&l0) Unk_d0c0_String(p1->Unk_5e7a30(*reinterpret_cast<Unk_5cfaf0_Name*>(p1_)));
    } else {
        Unk_d608f0_Local38_0* p2 =
            reinterpret_cast<Unk_d608f0_Local38_0*>(Unk_5e7640_String::Empty().m_ptr);
        l0.field_0 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_d608f0_Local38_0_48*>(&p2->field_48)->vf2();
        }
    }
    Unk_d608f0_Local38_0* p4;
    {
        Unk_d608f0_Local58 l1 = (&l0)->Unk_5cfaf0();
        Unk_d608f0_Local38_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_d608f0_Local38_0_48*>(&p3->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        p4 = l1.field_8;
        Unk_d608f0_Local58_18* p5 = l1.field_18;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_d608f0_Local58_18_48*>(&p5->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    l0.field_0 = p4;
    Unk_d0c0_String l2 = Unk_a99500(&l0, const_cast<char*>(".bnk"));
    Unk_791180(self->field_58);
    void* p6 = self->field_58;
    Unk_d608f0_Local58 l3 = (&l2)->Unk_5cfaf0();
    Unk_7910b0(p6, &l3, true);
    Unk_d608f0_Local58_18* p7 = l3.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_d608f0_Local58_18_48*>(&p7->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    self->field_78 = Unk_7912b0(self->field_58);
    self->field_48 = *p1_;
    Unk_d608f0_Local38_0* p8 = l2.field_0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d608f0_Local38_0_48*>(&p8->field_48)->vf3();
        l2.field_0 = nullptr;
    }
}
