// Scope: common
#include <string.h>
#include <types.h>
struct Unk_136b580;
struct Unk_136b770;
struct Unk_23a0e68;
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
struct Unk_1331ed0_Self {
    u64 _0[0x4c];
    u64 field_260;
    u8 _268[0x34];
    u8 field_29c[0x1a];
    u8 field_2b6[0x814];
    u8 field_aca;
    u8 field_acb;
    u8 field_acc;
    u8 field_acd;
    bool field_ace;
};
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_2b6, 0x2b6);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_aca, 0xaca);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_acb, 0xacb);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_acc, 0xacc);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_acd, 0xacd);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Self, field_ace, 0xace);
struct Unk_2432540 {
    void Unk_136b530(u16*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_1331ed0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1331ed0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1331ed0_Arg1, field_18, 0x18);
struct Unk_67bdb0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_8, 0x8);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_2432540* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
Unk_67bdb0_Result* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_784e40(void*, void*);
namespace pkmn {
u8 GetVersion();
}
u8 Unk_7c2280();
u8 Unk_136b580_getField105(const Unk_136b580*);
u32 Unk_136b770_getField12c(const Unk_136b770*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

struct Unk_1331ed0_Name {
    u16 text[11];
};
inline void Unk_1331ed0_Copy(Unk_1331ed0_Name& to, const Unk_1331ed0_Name& from) {
    to = from;
}
// 0x7101331ed0
void Unk_1331ed0(void* a0, void* a1) {
    Unk_1331ed0_Self* self = static_cast<Unk_1331ed0_Self*>(a0);
    Unk_1331ed0_Arg1* p1_ = static_cast<Unk_1331ed0_Arg1*>(a1);
    self->field_260 = 0;
    memcpy(reinterpret_cast<u8*>(self) + 0x286,
           Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(p1_->field_8)),
           sizeof(Unk_1331ed0_Name));
    Unk_239a418_Ref<Unk_2432540> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432540>&>(Unk_24ba4e0->field_1e8));
    p0.m_ptr->Unk_136b530(reinterpret_cast<u16*>(self->field_29c));
    Unk_784e40(p1_->field_18, self->field_2b6);
    self->field_aca = pkmn::GetVersion();
    self->field_acb = Unk_7c2280();
    self->field_acc = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p0.m_ptr));
    self->field_acd = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(p0.m_ptr));
    self->field_ace = false;
}
