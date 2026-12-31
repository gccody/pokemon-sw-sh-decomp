// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_66efd0;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_13ad6d0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Localb0, field_78, 0x78);
struct Unk_13ad6d0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ad6d0_Arg1, field_10, 0x10);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_13ad6d0_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad6d0_S0, field_8, 0x8);
extern "C" void amx_GetAddr(Unk_66efd0*, s64, u64**);
extern "C" void amx_GetString(void*, const u64*, u32, u64);
u64 Unk_136b780_getField60Ptr(Unk_136b780*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013ad6d0
u64 Unk_13ad6d0(void* a0, void* a1) {
    Unk_13ad6d0_Arg1* p1_ = static_cast<Unk_13ad6d0_Arg1*>(a1);
    void* l1;
    Unk_13ad6d0_Localb0 l0;
    l0.field_78 = 0;
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l1 = nullptr;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), v1, reinterpret_cast<u64**>(&l1));
    amx_GetString(&l0, static_cast<const u64*>(l1), 0, 0x80);
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(Unk_24ba4e0->field_1e8));
    u64 v3 = reinterpret_cast<Unk_13ad6d0_S0*>(
                 static_cast<u8*>(reinterpret_cast<void*>(
                     Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0.m_ptr)))) +
                 (static_cast<s64>(v0 << 0x20) >> 0x1d))
                 ->field_8 == v2;
    return v3;
}
