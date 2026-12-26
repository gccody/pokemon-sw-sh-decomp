// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
class Unk_239a418_Allocator;
struct Unk_2442140;
struct Unk_c48c70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2442140* vf2(u64, u64);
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
};
struct Unk_2442140 {
    explicit Unk_2442140(Unk_239a418_Allocator* allocator);
    u64 _0[0x1];
    Unk_c48c70_Arg1* field_8;
    Unk_2442140* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2442140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2442140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2442140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2442140, field_20, 0x20);
struct Unk_c48c70_Return {
    Unk_c48c70_Return() {}
    Unk_c48c70_Return(const Unk_c48c70_Return&);
    Unk_2442140* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c48c70_Return, field_0, 0x0);
struct Unk_c48c70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Unk_239a418_Ref<Unk_2442140>&);
};
struct Unk_c49140_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x118];
    u64 field_190;
    u8 _198[0x1f8];
    u64 field_390;
    u8 _398[0x118];
    u64 field_4b0;
    u32 field_4b8;
    u8 _4bc[0x134];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c49140_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c49140_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c49140_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c49140_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_c49140_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_c49140_Self, field_5f0, 0x5f0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_14ac3c0(u64, u32);
void Unk_14ab0c0(u64, u64);
extern u8 Unk_23dbad0 __attribute__((visibility("hidden")));
extern u8 Unk_23dbab8 __attribute__((visibility("hidden")));
extern u8 Unk_23dbac8 __attribute__((visibility("hidden")));

// 0x7100c48c70
Unk_c48c70_Return Unk_c48c70(void* a0, void* a1) {
    Unk_c48c70_Self* self = static_cast<Unk_c48c70_Self*>(a0);
    Unk_c48c70_Arg1* p1_ = static_cast<Unk_c48c70_Arg1*>(a1);
    Unk_c48c70_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2442140* r1 = p1_->vf2(0xb00, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2442140(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb00;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    self->vf5(
        Unk_239a418_Ref<Unk_2442140>(reinterpret_cast<const Unk_239a418_Ref<Unk_2442140>&>(r1)));
    return result;
}

// 0x7100c49140
void Unk_c49140(void* a0) {
    Unk_c49140_Self* self = static_cast<Unk_c49140_Self*>(a0);
    self->field_70 = 0x300000003;
    u32 v0 = self->field_4b8;
    if (v0 == 2) {
        Unk_14ac3c0(self->field_4b0, 1);
        Unk_14ab0c0(self->field_4b0, reinterpret_cast<u64>(&Unk_23dbad0));
        return;
    }
    if (v0 != 1) {
        Unk_14ac3c0(self->field_190, 1);
        Unk_14ab0c0(self->field_190, reinterpret_cast<u64>(&Unk_23dbab8));
        Unk_14ab0c0(self->field_190, reinterpret_cast<u64>(&Unk_23dbab8) + 8);
        self->field_5f0 = 0xcbf29ce484222645;
        return;
    }
    Unk_14ac3c0(self->field_390, 1);
    Unk_14ab0c0(self->field_390, reinterpret_cast<u64>(&Unk_23dbac8));
}
