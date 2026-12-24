// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_5b4ee0_Callable;
struct Unk_5b9220_Motion;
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
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
struct Unk_2398c40 {
    u64 Unk_5b50c0();
    void Unk_5b4ee0(f32, Unk_5b4ee0_Callable&);
};
struct Unk_59a7f0_Self_270 {
    virtual void vf0();
    virtual void vf1();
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
};
struct Unk_5b9220_Result_18;
struct Unk_5b9220_Result {
    u64 field_0;
    u8 _8[0x10];
    Unk_5b9220_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_18, 0x18);
struct Unk_59a7f0_Self {
    u64 _0[0x32];
    void* field_190;
    u8 _198[0x38];
    Unk_2398c40** field_1d0;
    Unk_2398c40** field_1d8;
    u8 _1e0[0x90];
    Unk_59a7f0_Self_270* field_270;
    u8 _278[0x8];
    u8 field_280[0x8];
};
PKMN_OFFSET_ASSERT(Unk_59a7f0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_59a7f0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59a7f0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_59a7f0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_59a7f0_Self, field_280, 0x280);
struct Unk_59a7f0_Arg2 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_59a7f0_Arg2, field_4, 0x4);
struct Unk_5b9220_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result_18, field_48, 0x48);
Unk_5b9220_Result* Unk_5b9220(const Unk_5b9220_Motion&);
void Unk_5bc980(void*, f32);

// 0x710059a7f0
bool Unk_59a7f0(void* a0, void* a1, void* a2, f32 a3, f32 a4) {
    Unk_59a7f0_Self* self = static_cast<Unk_59a7f0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_59a7f0_Arg2* p2_ = static_cast<Unk_59a7f0_Arg2*>(a2);
    f32 v0 = 0.0f;
    for (;;) {
        if (!(v0 < a4)) {
            break;
        }
        Unk_2398c40** p0 = reinterpret_cast<Unk_2398c40**>(
            &reinterpret_cast<std::vector<Unk_Item<0x8>>*>(&self->field_1d0)
                 ->at(static_cast<u64>(p2_->field_4)));
        u64 l0;
        l0 = (*p0)->Unk_5b50c0();
        Unk_5b9220_Result* r0 = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
        u64 v1 = r0->field_0;
        bool v2;
        f32 v3;
        {
            Unk_239a418_Ref<Unk_5b9220_Result_18> p1(
                reinterpret_cast<const Unk_239a418_Ref<Unk_5b9220_Result_18>&>(r0->field_18));
            if (v1 == *p1_) {
                v2 = false;
                v3 = v0;
            } else {
                Unk_2398c40** p2 = self->field_1d0;
                Unk_2398c40** p3 = self->field_1d8;
                if (p2 != p3) {
                    Unk_2398c40** p4 = p2;
                    do {
                        Unk_2398c40** p5 = p4 + 1;
                        (*p4)->Unk_5b4ee0(a3,
                                          *reinterpret_cast<Unk_5b4ee0_Callable*>(self->field_280));
                        p4 = p5;
                    } while (p3 != p4);
                }
                self->field_270->vf29();
                Unk_5bc980(self->field_190, a3);
                v2 = true;
                v3 = v0 + a3;
            }
        }
        if (!v2) {
            return true;
        }
        v0 = v3;
    }
    return false;
}
