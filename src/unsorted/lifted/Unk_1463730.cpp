// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345ca0;
struct Unk_14bf750;
struct Unk_14cc8d0;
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
struct Unk_243d5a8 {
    void Unk_1463730();
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    u8 _70[0x28];
    u32 field_98;
    u8 _9c[0x4];
    u8 field_a0[0x390];
    void* field_430;
    u8 _438[0x8];
    u8 field_440;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_243d5a8, field_440, 0x440);
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
void* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_14beb30(void*);
void Unk_14bed50(void*);
void Unk_14cc8d0_call(const Unk_14cc8d0*);
void Unk_14bfbb0(void*, void*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101463730
void Unk_243d5a8::Unk_1463730() {
    u8 v0 = field_440;
    if (v0 != 0) {
        return;
    }
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_288* p1 = p0->field_288;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf2();
    }
    void* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p1));
    memcpy(field_a0, static_cast<const void*>(r0), 0x1c4);
    bool r1 = Unk_14beb30(field_a0);
    if (r1) {
        Unk_14bed50(field_a0);
    }
    void* p2 = field_68;
    Unk_14cc8d0_call(static_cast<const Unk_14cc8d0*>(p2));
    void* p3 = field_60;
    void* p4 = field_430;
    {
        Unk_239a418_Ref<void> l0((p4));
        Unk_14bfbb0(p3, &l0);
    }
    void* p5 = field_60;
    Unk_14bf750_call(static_cast<const Unk_14bf750*>(p5), 1, field_a0);
    field_98 = 1;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf3();
}
