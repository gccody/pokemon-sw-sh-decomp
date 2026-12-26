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
struct Unk_239c738;
struct Unk_61a910_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c738* vf2(u64, u64);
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
struct Unk_5cf0f0_Name;
struct Unk_239c738 {
    Unk_239c738(const Unk_5cf0f0_Name&, u64);
    u64 _0[0x1];
    Unk_61a910_Self_8* field_8;
    Unk_239c738* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c738, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c738, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c738, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c738, field_20, 0x20);
struct Unk_61a910_Return {
    Unk_61a910_Return() {}
    Unk_61a910_Return(const Unk_61a910_Return&);
    Unk_239c738* field_0;
};
PKMN_OFFSET_ASSERT(Unk_61a910_Return, field_0, 0x0);
struct Unk_61a910_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*, void*);
    virtual void vf8(void*, void*);
    virtual void vf9(void*, void*);
    virtual void vf10(void*, void*);
    virtual void vf11(void*, void*);
    Unk_61a910_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_61a910_Self, field_8, 0x8);
struct Unk_61a910_Arg1 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_61a910_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61a910_Arg1, field_50, 0x50);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern s32 Unk_2771620;

// 0x710061a910
Unk_61a910_Return Unk_61a910(void* a0, void* a1) {
    Unk_61a910_Self* self = static_cast<Unk_61a910_Self*>(a0);
    Unk_61a910_Arg1* p1_ = static_cast<Unk_61a910_Arg1*>(a1);
    Unk_61a910_Return result;
    Unk_61a910_Self_8* p0 = self->field_8;
    u64 v0 = p1_->field_48;
    u64 v1 = p1_->field_50;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{static_cast<u32>(Unk_2771620)});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    u64 v3 = (static_cast<s64>(v1 - v0) >> 6) * 0x8e38e38e38e38e39;
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_239c738* r1 = p0->vf2(0x8f0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_239c738(*reinterpret_cast<const Unk_5cf0f0_Name*>(p1_), v3);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x8f0;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    self->vf7(r1, p1_);
    self->vf8(r1, p1_);
    self->vf9(r1, p1_);
    self->vf10(r1, p1_);
    self->vf11(r1, p1_);
    return result;
}
