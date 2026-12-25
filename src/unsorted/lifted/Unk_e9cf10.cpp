// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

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
struct Unk_e9cf10_Table;
struct Unk_e9cf10_Table : flatbuffers::Table {
    const flatbuffers::Vector<u16>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u16>*>(6);
    }
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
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
struct Unk_ead710_Result;
Unk_ead710_Result* Unk_ead710(void*);
namespace nn {
namespace time {
bool IsLeapYear(s32);
}
}  // namespace nn
namespace nn {
namespace time {
u32 DateToDays(s32, s32, s32);
}
}  // namespace nn
namespace nn {
namespace time {
bool IsValidDate(s32, s32, s32);
}
}  // namespace nn
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100e9cf10
u32 Unk_e9cf10(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_ead710_Result* r0 = Unk_ead710(a0);
    const flatbuffers::Vector<u16>* p0 = flatbuffers::GetRoot<Unk_e9cf10_Table>(r0)->field_6();
    u32 r1 = nn::time::IsLeapYear(a1);
    u32 v0 = static_cast<s32>(a2) > 2 & (r1 ^ 1);
    u32 r2 = nn::time::DateToDays(a1, 1, 1);
    u32 r3 = nn::time::DateToDays(a1, a2, a3);
    u32 v1 = v0 - r2 + r3;
    bool r4 = nn::time::IsValidDate(a1, a2, a3);
    u32 v2;
    if (!(v1 > 0x16d || !r4)) {
        v2 = v1;
    } else {
        v2 = static_cast<u32>(-1);
    }
    if (static_cast<s32>(v2) < 0 || p0->size() <= v2) {
        return 0;
    }
    u32 v3 = p0->Get(v2);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    u32 v4 =
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p2.m_ptr), 0x5ef93375d158283e) ? v3 & -257 : v3;
    u32 v5 =
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p2.m_ptr), 0x1f02f78d7b3217a1) ? v4 & -33 : v4;
    u32 v6 =
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p2.m_ptr), 0xd59b9da4a17bc4da) ? v5 & -129 : v5;
    return v6;
}
