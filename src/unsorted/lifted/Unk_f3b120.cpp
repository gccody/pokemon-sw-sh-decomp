// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f3b120_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f3b120_Local28_0;
struct Unk_f3b120_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_f3b120_Local28_0* vf3();
};
struct Unk_f3b120_Local28 {
    Unk_f3b120_Local28() {}
    Unk_f3b120_Local28(const Unk_f3b120_Local28&);
    Unk_f3b120_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f3b120_Local28, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_f3b120_Self_68;
struct Unk_f3b120_Self {
    u8 _0[0x68];
    Unk_f3b120_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f3b120_Self, field_68, 0x68);
struct Unk_f3b120_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b120_Self_68, field_48, 0x48);
struct Unk_f3b120_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b120_Local28_0, field_48, 0x48);
struct Unk_f3d190_Self_30;
struct Unk_f3d190_Self_50;
struct Unk_f3d190_Self_70;
struct Unk_f3d190_Self_90;
struct Unk_f3d190_Self_30 {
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
};
struct Unk_f3d190_Self_50 {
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
};
struct Unk_f3d190_Self_70 {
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
};
struct Unk_f3d190_Self_90 {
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
};
struct Unk_f3d420_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0xa0];
    u8 field_b0[0x8];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f3d420_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3d420_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f3d420_Self, field_b8, 0xb8);
Unk_f3b120_Local28 Unk_f3b1b0(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_f3d660(void*, void*, u64, void*);

// 0x7100f3b120
Unk_f3b120_Local28_0* Unk_f3b120(void* a0) {
    Unk_f3b120_Self* self = static_cast<Unk_f3b120_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_f3b120_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3b120_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_f3b120_Local28 l1 = Unk_f3b1b0(p0, &l0);
    Unk_f3b120_Local28_0* p1 = l1.field_0;
    Unk_f3b120_Local28_0* p2;
    if (p1 != nullptr) {
        Unk_f3b120_Local28_0* r0 = reinterpret_cast<Unk_f3b120_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_f3b120_Local28_0*>(
        reinterpret_cast<Unk_f3b120_Self_68_48*>(&p0->field_48)->vf3());
}

// 0x7100f3d420
void Unk_f3d420(void* a0, u64 a1) {
    Unk_f3d420_Self* self = static_cast<Unk_f3d420_Self*>(a0);
    if (a1 == 0 || self->field_b8 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l0;
    l0 = 0;
    Unk_f3d660(self->field_b0, &l0, a1, self->field_8);
}
