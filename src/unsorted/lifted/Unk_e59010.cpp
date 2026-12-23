// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_e3a840;
struct Unk_e3a850;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_e59010_Table;
struct Unk_e59010_Table : flatbuffers::Table {
    u32 field_6() const { return GetField<u32>(6, 0); }
};
struct Unk_e591a0_Table;
struct Unk_e591a0_Table : flatbuffers::Table {
    u32 field_6() const { return GetField<u32>(6, 0); }
};
struct Unk_e59010_Local38 {
    Unk_e59010_Local38() {}
    Unk_e59010_Local38(const Unk_e59010_Local38&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e59010_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b0;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x760];
    Unk_24ba5a8_Data_0_90_7b0* field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b0, 0x7b0);
struct Unk_24ba5a8_Data_0_90_7b0_80;
struct Unk_24ba5a8_Data_0_90_7b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    Unk_24ba5a8_Data_0_90_7b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_80, 0x80);
struct Unk_24ba5a8_Data_0_90_7b0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0_80, field_48, 0x48);
struct Unk_e591a0_Local38 {
    Unk_e591a0_Local38() {}
    Unk_e591a0_Local38(const Unk_e591a0_Local38&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e591a0_Local38, field_0, 0x0);
bool Unk_e3a8a0(void*);
Unk_e59010_Local38 Unk_e3acd0(void*);
void* Unk_e3a850_call(const Unk_e3a850*);
const Unk_e59010_Table* Unk_e3b390(u64, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_e591a0_Local38 Unk_e3acb0(void*);
void* Unk_e3a840_call(const Unk_e3a840*);
const Unk_e591a0_Table* Unk_e3bb80(u64, void*, u32);

// 0x7100e59010
u32 Unk_e59010(void* a0) {
    u16* self = static_cast<u16*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0>&>(p0.m_ptr->field_7b0));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0_80> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0_80>&>(p1.m_ptr->field_80));
    u32 v4;
    if (Unk_e3a8a0(p2.m_ptr)) {
        u16 v0 = *self;
        Unk_e59010_Local38 l0 = Unk_e3acd0(p2.m_ptr);
        if (l0.field_0 != nullptr) {
            void* r0 = Unk_e3a850_call(reinterpret_cast<const Unk_e3a850*>(p2.m_ptr));
            const Unk_e59010_Table* p3;
            if (r0 != nullptr) {
                const Unk_e59010_Table* r1 =
                    Unk_e3b390(reinterpret_cast<u64>(l0.field_0), r0, v0 - 0x4ff);
                p3 = r1;
            } else {
                p3 = nullptr;
            }
            bool v2;
            u32 v3;
            if (p3 != nullptr) {
                u32 v1 = p3->field_6();
                v2 = true;
                v3 = v1;
            } else {
                v2 = false;
                v3 = v0;
            }
            Unk_Release(l0.field_0);
            if (v2) {
                v4 = v3;
                return v4;
            }
        }
    }
    v4 = 0;
    return v4;
}

// 0x7100e591a0
bool Unk_e591a0() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0>&>(p0.m_ptr->field_7b0));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0_80> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_7b0_80>&>(p1.m_ptr->field_80));
    bool v2;
    if (Unk_e3a8a0(p2.m_ptr)) {
        Unk_e591a0_Local38 l0 = Unk_e3acb0(p2.m_ptr);
        if (l0.field_0 != nullptr) {
            void* r0 = Unk_e3a840_call(reinterpret_cast<const Unk_e3a840*>(p2.m_ptr));
            const Unk_e591a0_Table* p3;
            if (r0 != nullptr) {
                const Unk_e591a0_Table* r1 = Unk_e3bb80(reinterpret_cast<u64>(l0.field_0), r0, 0);
                p3 = r1;
            } else {
                p3 = nullptr;
            }
            bool v0;
            bool v1;
            if (p3 != nullptr) {
                v0 = true;
                v1 = p3->field_6() != 0;
            } else {
                v0 = false;
            }
            Unk_Release(l0.field_0);
            if (v0) {
                v2 = v1;
                return v2;
            }
        }
    }
    v2 = false;
    return v2;
}
