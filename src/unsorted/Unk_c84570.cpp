// Scope: common
#include <types.h>
#include <utility>
struct Unk_239a418;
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
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
u32 Unk_135a760(void*, u64);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

inline Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> Unk_c84570_Flags() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> field(Unk_24ba5a8->field_90);
    return Unk_24ba4e0->field_1b8;
}

inline bool Unk_c84570_Compare(const u64& key, u32 value, const u32& op) {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> flags = Unk_c84570_Flags();
    u32 work = Unk_135a760(flags.m_ptr, key);
    switch (op) {
        case 0:
            if (work > value)
                return true;
            break;
        case 1:
            if (work == value)
                return true;
            break;
        case 2:
            if (work >= value)
                return true;
            break;
    }
    return false;
}

// 0x7100c84570
bool Unk_c84570(u32 a0, u32 a1, const u64& a2, u32 a3, u32 a4, const u64& a5, bool a6) {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> flags = Unk_c84570_Flags();
    switch (a0) {
        case 1:
            return Unk_c84570_Compare(a2, a3, a4);
        case 2:
            return Unk_135a1a0(reinterpret_cast<Unk_239a418*>(flags.m_ptr), a5) == a6;
        case 3: {
            bool work = Unk_c84570_Compare(a2, a3, a4);
            bool flag = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(flags.m_ptr), a5) == a6;
            switch (a1) {
                case 0:
                    return work || flag;
                case 1:
                    return work && flag;
            }
            return false;
        }
    }
    return true;
}
