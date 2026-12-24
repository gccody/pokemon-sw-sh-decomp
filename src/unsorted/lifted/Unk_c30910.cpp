// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_c30910_Table;
struct Unk_c30910_Table : flatbuffers::Table {
    u64 field_16() const { return GetField<u64>(22, 0); }
    u64 field_1a() const { return GetField<u64>(26, 0); }
    u64 field_1c() const { return GetField<u64>(28, 0); }
    u64 field_1e() const { return GetField<u64>(30, 0); }
    u64 field_20() const { return GetField<u64>(32, 0); }
    u64 field_22() const { return GetField<u64>(34, 0); }
    u64 field_24() const { return GetField<u64>(36, 0); }
    u64 field_26() const { return GetField<u64>(38, 0); }
    u64 field_28() const { return GetField<u64>(40, 0); }
};
struct Unk_24ba4e0_Data_0_218;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x43];
    Unk_24ba4e0_Data_0_218* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
struct Unk_24ba4e0_Data_0_218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_218, field_48, 0x48);
u64* Unk_b72950();
void Unk_137cbd0(void*, u32, void*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100c30910
void Unk_c30910(void*, void* a1) {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_218> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_218>&>(Unk_24ba4e0->field_218));
    u64 v0 = *Unk_b72950();
    u64 l0;
    if (static_cast<const Unk_c30910_Table*>(a1)->field_1e() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_1e() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_1e();
        Unk_137cbd0(p0.m_ptr, 9, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_1c() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_1c() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_1c();
        Unk_137cbd0(p0.m_ptr, 8, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_24() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_24() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_24();
        Unk_137cbd0(p0.m_ptr, 0xc, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_20() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_20() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_20();
        Unk_137cbd0(p0.m_ptr, 0xa, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_26() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_26() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_26();
        Unk_137cbd0(p0.m_ptr, 0xd, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_28() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_28() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_28();
        Unk_137cbd0(p0.m_ptr, 0xe, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_22() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_22() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_22();
        Unk_137cbd0(p0.m_ptr, 0xb, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_1a() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_1a() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_1a();
        Unk_137cbd0(p0.m_ptr, 7, &l0, false);
    }
    if (static_cast<const Unk_c30910_Table*>(a1)->field_16() != 0xcbf29ce484222645 &&
        static_cast<const Unk_c30910_Table*>(a1)->field_16() != v0) {
        l0 = static_cast<const Unk_c30910_Table*>(a1)->field_16();
        Unk_137cbd0(p0.m_ptr, 6, &l0, false);
    }
}
