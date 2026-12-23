// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b4c060;
template <typename>
struct Unk_239a418_Ref;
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
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_cf1ad0_Local50_18;
struct Unk_cf1ad0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_cf1ad0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local50, field_18, 0x18);
struct Unk_cf1ad0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual u32 vf49(void*, u32);
};
struct Unk_cf1ad0_Local70_18;
struct Unk_cf1ad0_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_cf1ad0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local70, field_18, 0x18);
struct Unk_cf1ad0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf1ad0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_cf1ad0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local70_18, field_48, 0x48);
struct Unk_cf1ad0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf1ad0_Local50_18, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b98710(void*, void*, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cf1ad0
void Unk_cf1ad0(void* a0, bool a1) {
    Unk_cf1ad0_Self* self = static_cast<Unk_cf1ad0_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    bool v2;
    if (a1) {
        Unk_cf1ad0_Local50 l1;
        l1.field_0 = 0x6f5d089c1c3de9c9;
        l1.field_8 = "speak";
        l1.field_10 = 5;
        l1.field_18 = nullptr;
        bool v1;
        if (self->vf49(&l1, 0) == 0) {
            Unk_cf1ad0_Local70 l2;
            l2.field_0 = 0x3cf22a9518ac7bc;
            l2.field_8 = "mouth";
            l2.field_10 = 5;
            l2.field_18 = nullptr;
            u32 r0 = self->vf49(&l2, 0);
            u32 v0 = r0 == 1;
            Unk_cf1ad0_Local70_18* p0 = l2.field_18;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_cf1ad0_Local70_18_48*>(&p0->field_48)->vf3();
                l2.field_18 = nullptr;
                v1 = v0 != 0;
            } else {
                v1 = v0 != 0;
            }
        } else {
            v1 = false;
        }
        Unk_cf1ad0_Local50_18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cf1ad0_Local50_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
            v2 = v1;
        } else {
            v2 = v1;
        }
    } else {
        v2 = false;
    }
    Unk_b98710(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
               Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->vf2())), a1, v2);
}
