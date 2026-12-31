// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_13f1360_Find;
struct Unk_13f1360_Manager;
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
struct Unk_13f0bf0_Local28 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13f0bf0_Local28, field_0, 0x0);
struct Unk_2432608 {
    bool Unk_136c910(const s32&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432608, field_48, 0x48);
struct Unk_13f0bf0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f0bf0_Arg1, field_8, 0x8);
struct Unk_13a67a0_Result {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x51c];
    s32 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13a67a0_Result, field_56c, 0x56c);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x49];
    Unk_2432608* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_13f3d70_Local88 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local88, field_44, 0x44);
struct Unk_13f3d70_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13f3d70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Arg1, field_20, 0x20);
struct Unk_13f3d70_Local38_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local38_0, field_38, 0x38);
struct Unk_13f3d70_Local40_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13f3d70_Local40_0, field_38, 0x38);
Unk_13a67a0_Result* Unk_13a67a0(Unk_13f1360_Manager*, const Unk_13f1360_Find&);
extern void* Unk_27d6158;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern "C" void amx_GetAddr(Unk_66efd0*, s64, u64**);
void Unk_143eb70(void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern void* Unk_24ba5a8;

// 0x71013f0bf0
u64 Unk_13f0bf0(void*, void* a1) {
    Unk_13f0bf0_Arg1* p1_ = static_cast<Unk_13f0bf0_Arg1*>(a1);
    Unk_13f0bf0_Local28 l1;
    u64 l0;
    l0 = p1_->field_8;
    void* p0 = Unk_27d6158;
    *reinterpret_cast<u64**>(&l1) = &l0;
    Unk_239a418_Ref<Unk_13a67a0_Result> r0(Unk_13a67a0(static_cast<Unk_13f1360_Manager*>(p0),
                                                       *reinterpret_cast<Unk_13f1360_Find*>(&l1)));
    if (r0.m_ptr == nullptr) {
        return 0;
    }
    s32 v0 = r0.m_ptr->field_56c;
    l1.field_0 = v0;
    bool v1;
    if (v0 != -1) {
        Unk_239a418_Ref<Unk_2432608> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432608>&>(Unk_24ba4e0->field_248));
        if (p1.m_ptr != nullptr) {
            bool r1 = p1.m_ptr->Unk_136c910(*reinterpret_cast<s32*>(&l1));
            v1 = r1;
        } else {
            bool r2 = p1.m_ptr->Unk_136c910(*reinterpret_cast<s32*>(&l1));
            v1 = r2;
        }
    } else {
        v1 = false;
    }
    u64 v2 = static_cast<u64>(v1);
    return v2;
}

// 0x71013f3d70
bool Unk_13f3d70(void* a0, void* a1) {
    Unk_13f3d70_Arg1* p1_ = static_cast<Unk_13f3d70_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    Unk_13f3d70_Local38_0* l0;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), p1_->field_18, reinterpret_cast<u64**>(&l0));
    Unk_13f3d70_Local40_0* l1;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), p1_->field_20, reinterpret_cast<u64**>(&l1));
    Unk_13f3d70_Local38_0* p0 = l0;
    Unk_13f3d70_Local88 l2;
    memset(&l2.field_8, 0, 0x20);
    l2.field_0 = static_cast<u32>(v0);
    l2.field_4 = static_cast<u32>(v1);
    l2.field_8 = static_cast<u32>(p0->field_0);
    l2.field_c = static_cast<u32>(p0->field_8);
    l2.field_10 = static_cast<u32>(p0->field_10);
    l2.field_14 = static_cast<u32>(p0->field_18);
    l2.field_18 = static_cast<u32>(p0->field_20);
    l2.field_1c = static_cast<u32>(p0->field_28);
    u64 v2 = p0->field_30;
    l2.field_20 = static_cast<u32>(v2);
    l2.field_24 = static_cast<u32>(p0->field_38);
    Unk_13f3d70_Local40_0* p1 = l1;
    l2.field_28 = static_cast<u32>(p1->field_0);
    l2.field_2c = static_cast<u32>(p1->field_8);
    l2.field_30 = static_cast<u32>(p1->field_10);
    l2.field_34 = static_cast<u32>(p1->field_18);
    l2.field_38 = static_cast<u32>(p1->field_20);
    l2.field_3c = static_cast<u32>(p1->field_28);
    l2.field_40 = static_cast<u32>(p1->field_30);
    l2.field_44 = static_cast<u32>(p1->field_38);
    Unk_143eb70(Unk_24ba5a8, &l2);
    amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    return true;
}
