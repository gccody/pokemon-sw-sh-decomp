// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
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
struct Unk_2411038_0 {
    virtual ~Unk_2411038_0() {}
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
    virtual void vf12(u64);
    virtual void vf13();
    u8 _8[0xc];
    u32 field_14;
    u8 _18[0x10];
    void* field_28;
    u8 _30[0x8];
};
struct Unk_2411038_38 {
    virtual void vf12(u64);
    virtual void vf38_1();
    virtual void vf38_2();
    virtual void vf38_3();
    virtual void vf38_4();
    virtual void vf38_5();
    virtual void vf38_6();
    virtual void vf38_7();
    virtual void vf38_8();
    virtual void vf38_9();
    virtual void vf38_10();
    virtual void vf38_11();
    virtual void vf38_12();
    virtual void vf38_13();
};
struct Unk_2411038 : Unk_2411038_0, Unk_2411038_38 {
    virtual void vf12(u64);
    ~Unk_2411038();
    u8 _40[0x2];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_2411038, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2411038, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2411038, field_42, 0x42);
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_10a8320_Local78 {
    u64 _0[0x2];
    u64 field_10;
    u8 field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_10a8320_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10a8320_Local78, field_18, 0x18);
struct Unk_240d3c8 {
    u64 _0[0x12f];
    u64 field_978;
};
PKMN_OFFSET_ASSERT(Unk_240d3c8, field_978, 0x978);
struct Unk_6a0d90_Result {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a0d90_Result, field_10, 0x10);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_6a0d90_Result* Unk_6a0d90();
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
Unk_10a8320_Local78 Unk_158a790(void*, u64);

// 0x71010a8320
void Unk_2411038::vf12(u64 a0) {
    Unk_239a418_Ref<Unk_240d3c8> l0 =
        field_28 != nullptr ? Unk_Lock<Unk_240d3c8>(static_cast<Unk_239a418_Handle*>(field_28))
                            : Unk_239a418_Ref<Unk_240d3c8>();
    void* p0 = Unk_6a0d90()->field_10;
    nn::nex::String l1;
    new (&l1) Unk_23a2630;
    l1.field_8 = false;
    l1.field_18 = &l1.field_8;
    l1.field_20 = 0x10;
    Unk_15bc1e0(&l1, static_cast<const char*>(p0), static_cast<u64>(-1));
    Unk_10a8320_Local78 l2 = Unk_158a790(&l1, a0);
    u8 v0 = l2.field_18;
    if (v0 != 0) {
        l0.m_ptr->field_978 = l2.field_10;
    }
    field_42 = v0;
    field_14 = 2;
    new (&l1) Unk_23a2630;
    (&l1)->Unk_15bc310();
}
