// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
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
struct Unk_ccf4c0_Table;
struct Unk_ccf4c0_Table_4;
struct Unk_ccf4c0_Table_4 : flatbuffers::Table {
    u32 field_a() const { return GetField<u32>(10, 0); }
    s32 field_c() const { return GetField<s32>(12, 0); }
};
struct Unk_ccf4c0_Table : flatbuffers::Table {
    const Unk_ccf4c0_Table_4* field_4() const { return GetPointer<const Unk_ccf4c0_Table_4*>(4); }
};
struct Unk_ccf4c0_Self_0 {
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
    virtual bool vf13();
};
struct Unk_ccf4c0_S0 {
    u8 field_0;
    u8 field_1;
    bool field_2;
    u8 _3[0x1];
};
PKMN_OFFSET_ASSERT(Unk_ccf4c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ccf4c0_S0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_ccf4c0_S0, field_2, 0x2);
struct Unk_24ba4e0_Data_0_238;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x47];
    Unk_24ba4e0_Data_0_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_238, 0x238);
struct Unk_24ba4e0_Data_0_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_238, field_48, 0x48);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

struct Unk_ccf4c0_Items {
    u8 _0[0x60];
    Unk_ccf4c0_S0 field_60[1];
};
// 0x7100ccf4c0
bool Unk_ccf4c0(void* a0, void* a1) {
    Unk_ccf4c0_Self_0** self = static_cast<Unk_ccf4c0_Self_0**>(a0);
    const Unk_ccf4c0_Table** p1_ = static_cast<const Unk_ccf4c0_Table**>(a1);
    Unk_ccf4c0_Self_0* p0 = *self;
    const Unk_ccf4c0_Table* p1 = *p1_;
    if (p0->vf13()) {
        return true;
    }
    s64 v0 = p1->field_4()->field_c();
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_238> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_238>&>(Unk_24ba4e0->field_238));
    Unk_ccf4c0_S0* p3 = &reinterpret_cast<Unk_ccf4c0_Items*>(p2.m_ptr)->field_60[v0];
    u8 v1 = p3->field_0;
    bool v2;
    if (v1 != 1) {
        if (v1 != 0) {
            v2 = true;
        } else {
            v2 = false;
        }
    } else {
        u32 v3 = p1->field_4()->field_a();
        if (static_cast<s32>(v3) >= 0 && static_cast<s32>(v3) < p3->field_1) {
            p3->field_0 = 2;
            p3->field_1 = 0;
            p3->field_2 = false;
            v2 = true;
        } else {
            v2 = false;
        }
    }
    return v2;
}
