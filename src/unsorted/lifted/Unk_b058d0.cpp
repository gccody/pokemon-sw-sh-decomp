// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_1388b10_T;
struct Unk_24ba4e0_228;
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
struct Unk_b058d0_Local3410 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x28];
    u64 field_30;
    u8 field_38[0x2b68];
    u8 field_2ba0[0x814];
    u32 field_33b4;
    u8 field_33b8;
    u8 _33b9[0x7];
    u8 field_33c0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_2ba0, 0x2ba0);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_33b4, 0x33b4);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_33b8, 0x33b8);
PKMN_OFFSET_ASSERT(Unk_b058d0_Local3410, field_33c0, 0x33c0);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1386d20(Unk_1388b10_T*);
bool Unk_1354400(void*, u32);
void Unk_1354690(Unk_24ba4e0_228*, u32, bool);
void Unk_1386b00(Unk_1388b10_T*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100b058d0
bool Unk_b058d0(void*, u32 a1) {
    const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>& w0 =
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(Unk_24ba4e0->field_228);
    if (w0.Get() == nullptr) {
        return false;
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p0(w0);
    Unk_b058d0_Local3410 l0;
    l0.field_0 = 0;
    memset(l0.field_8, 0, 0x28);
    l0.field_30 = 0x100000001;
    void* p1 = l0.field_2ba0;
    memset(l0.field_38, 0, 0x2b28);
    memset(p1, 0, 0x819);
    memset(l0.field_33c0, 0, 0x10);
    u32 v0;
    bool v2;
    if (a1 == 1) {
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&l0));
        u8 v3 = l0.field_33b8;
        v0 = v3;
        if (v0 == 0 || !Unk_1354400(p0.m_ptr, l0.field_33b4)) {
            v2 = false;
        } else {
            Unk_1354690(reinterpret_cast<Unk_24ba4e0_228*>(p0.m_ptr), l0.field_33b4, false);
            v2 = true;
        }
    } else {
        if (a1 != 2) {
            v0 = 0;
        } else {
            Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&l0));
            if (l0.field_33b8 != 0) {
                u8 v1 = l0.field_33b8;
                v0 = v1;
            } else {
                v0 = 0;
            }
        }
        if (v0 == 0 || !Unk_1354400(p0.m_ptr, l0.field_33b4)) {
            v2 = false;
        } else {
            Unk_1354690(reinterpret_cast<Unk_24ba4e0_228*>(p0.m_ptr), l0.field_33b4, false);
            v2 = true;
        }
    }
    return v2;
}
