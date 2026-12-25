// Scope: common
#include <types.h>
struct Unk_27771c8;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_23982a8;
struct Unk_c9c3c0_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x6b];
    u8 field_e3;
};
PKMN_OFFSET_ASSERT(Unk_c9c3c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c9c3c0_Self, field_e3, 0xe3);
struct Unk_5b9220_Result_18;
struct Unk_5b9220_Result {
    s64 field_0;
    u8 _8[0x10];
    Unk_5b9220_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_18, 0x18);
struct Unk_5b9220_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result_18, field_48, 0x48);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
Unk_5b9220_Result* Unk_5b9220(const Unk_5b9220_Motion&);

// 0x7100c9c3c0
bool Unk_c9c3c0(void* a0) {
    Unk_c9c3c0_Self* self = static_cast<Unk_c9c3c0_Self*>(a0);
    u64 l0;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(self->field_70),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0));
    l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(r0));
    if (Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
        return false;
    }
    l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(r0));
    Unk_5b9220_Result* r1 = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    u64 v0 = r1->field_0;
    Unk_239a418_Ref<Unk_5b9220_Result_18> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_5b9220_Result_18>&>(r1->field_18));
    if (self->field_e3 != 0) {
        if (v0 == 0x6f3c13bce33a451a)
            return true;
    } else {
        switch (v0) {
            case 0x86191c5f439965f1:
            case 0x959257bd5c174632:
            case 0xbc8624845cda6f1f:
            case 0xc0195ef1bc25b328:
            case 0x5f008d5a90dd45f6:
                return true;
        }
    }
    return false;
}
