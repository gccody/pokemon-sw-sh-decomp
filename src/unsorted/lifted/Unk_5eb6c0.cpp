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
struct Unk_Allocation {
    u64 _0;
    void* allocator;
    void* object;
    u64 size;
    u64 align;
};
template <typename T>
inline void Unk_Record(T* object, void* allocator, u64 size, u64 align) {
    Unk_Allocation* record = reinterpret_cast<Unk_Allocation*>(object);
    record->allocator = allocator;
    record->object = object;
    record->size = size;
    record->align = align;
}
struct Unk_5eb6c0_S0 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5eb6c0_S0, field_10, 0x10);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239b0e0;
struct Unk_5eba50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239b0e0* vf2(u64, u64);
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
struct Unk_239b0e0 {
    Unk_239b0e0();
};
class Unk_239a418_Allocator;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x71005eb6c0
u64 Unk_5eb6c0(u64 a0, u64 a1, u32 a2) {
    if (a1 >= 2) {
        abort();
    }
    void* p0 = static_cast<Unk_5eb6c0_S0*>(reinterpret_cast<void*>(a0))[a1].field_10;
    if (p0 == nullptr) {
        return 0;
    }
    if (a2 >= 2) {
        abort();
    }
    return static_cast<u64*>(p0)[static_cast<s32>(a2)];
}

// 0x71005eba50
template <>
Unk_239b0e0* Unk_New::Create<Unk_239b0e0>(Unk_239a418_Allocator* a0) {
    Unk_5eba50_Arg1* p1_ = reinterpret_cast<Unk_5eba50_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239b0e0* r1 = p1_->vf2(0x438, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    memset(r1, 0, 0x438);
    new (r1) Unk_239b0e0();
    Unk_Record(r1, p1_, 0x438, 8);
    --r0->field_80;
    return r1;
}
