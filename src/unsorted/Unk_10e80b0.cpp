// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_2416610
#include <types.h>

#include "gflib3/Unk_New.h"

// Placeholder: 0x1c bytes, six of them.
struct Unk_2416610_Record {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
    u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = 0xffffffff;
};

struct Unk_b6f8c0 {
    Unk_b6f8c0();

    u64 _0[0x12];
};

struct Unk_2416610_Tail {
    u64 field_0;
    bool field_8;
    u32 field_c[10] = {};
    u16 field_34 = 0;

    Unk_2416610_Tail() {
        field_8 = false;
        field_0 = 0;
    }
};

class Unk_2416610 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    u64 field_68 = 0;
    u64 field_70 = 0;
    u64 field_78 = 0;
    u64 field_80 = 0;
    u64 field_88 = 0;
    u64 field_90 = 0;
    u16 field_98 = 0;
    Unk_b6f8c0 field_a0;
    Unk_2416610_Record field_130[6];
    Unk_2416610_Tail field_1d8;
    u64 field_210 = 0;
    u64 field_218 = 0;
    u64 field_220 = 0;
    u32 field_228 = 0;
};

// 0x71010e80b0
Unk_239a418* Unk_10e80b0(void*, void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2416610), alignof(Unk_2416610));
    if (p == nullptr)
        allocator->vf23();
    Unk_2416610* object = ::new (p) Unk_2416610();
    Unk_New::Unk_Record<Unk_2416610>(p, allocator);
    return object;
}
