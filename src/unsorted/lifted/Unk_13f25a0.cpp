// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_66efd0;
struct Unk_13f25a0_Table;
struct Unk_13f25a0_Table : flatbuffers::Table {
    u8 field_26() const { return GetField<u8>(38, 0); }
    s8 field_26_s8() const { return GetField<s8>(38, 0); }
    u32 field_28() const { return GetField<u32>(40, 0); }
    u32 field_2a() const { return GetField<u32>(42, 0); }
    u32 field_2c() const { return GetField<u32>(44, 0); }
};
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
struct Unk_13f25a0_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    bool field_28;
    u8 _29[0x7];
};
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13f25a0_Local60, field_28, 0x28);
struct Unk_13f25a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f25a0_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_228;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1d8];
    Unk_24ba5a8_Data_0_b8_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_228, 0x228);
struct Unk_13f25a0_Self;
struct Unk_24ba5a8_Data_0_b8_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_228, field_48, 0x48);
const Unk_13f25a0_Table* Unk_dea850(void*, void*);
void Unk_d6efc0(void*, u64);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013f25a0
bool Unk_13f25a0(void* a0, void* a1) {
    Unk_13f25a0_Self* self = static_cast<Unk_13f25a0_Self*>(a0);
    Unk_13f25a0_Arg1* p1_ = static_cast<Unk_13f25a0_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_228> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_228>&>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(
                    Unk_24ba5a8->field_b8))
                .m_ptr->field_228));
    const Unk_13f25a0_Table* r0 = Unk_dea850(p1.m_ptr, &l0);
    Unk_13f25a0_Local60 l1;
    l1.field_4 = 0x1212;
    l1.field_8 = 0;
    l1.field_10 = 0x1900000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x18) = 3;
    l1.field_0 = 0;
    l1.field_28 = false;
    l1.field_20 = 0x1c00060000;
    l1.field_0 = r0->field_28();
    if (r0->field_26() != 0xff) {
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x24) = r0->field_26_s8();
    }
    u32 v0 = r0->field_2c();
    if (v0 != 0) {
        l1.field_18 = v0;
    }
    if (r0->field_2a() != 0x19) {
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x14) = r0->field_2a();
    }
    Unk_d6efc0(&l1, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84));
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self), 0xc);
    return true;
}
