// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_115f260_Arg;
struct Unk_239a418_Allocator;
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
struct Unk_115bdf0_Self_3c8;
struct Unk_115bdf0_Return {
    Unk_115bdf0_Return() {}
    Unk_115bdf0_Return(const Unk_115bdf0_Return&);
    Unk_115bdf0_Self_3c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_115bdf0_Return, field_0, 0x0);
struct Unk_115bdf0_Self_3c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_115bdf0_Self {
    u64 _0[0x79];
    Unk_115bdf0_Self_3c8* field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_115bdf0_Self, field_3c8, 0x3c8);
struct Unk_115bdf0_Self_3c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115bdf0_Self_3c8, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241b710;
struct Unk_115f260_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241b710* vf2(u64, u64);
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
struct Unk_241b710 {
    Unk_241b710();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710115bdf0
Unk_115bdf0_Return Unk_115bdf0(void* a0) {
    Unk_115bdf0_Self* self = static_cast<Unk_115bdf0_Self*>(a0);
    Unk_115bdf0_Return result;
    Unk_115bdf0_Self_3c8* p0 = self->field_3c8;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_115bdf0_Self_3c8_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x710115f260
Unk_241b710* Unk_115f260(Unk_115f260_Arg*, Unk_239a418_Allocator* a1) {
    Unk_115f260_Arg1* p1_ = reinterpret_cast<Unk_115f260_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241b710* r1 = p1_->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_241b710();
    Unk_Record(r1, p1_, 0x150, 0x10);
    --r0->field_80;
    return r1;
}
