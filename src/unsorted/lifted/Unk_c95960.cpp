// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c95960_Self_70;
struct Unk_c95960_Self {
    u64 _0[0xe];
    Unk_c95960_Self_70* field_70;
    u8 _78[0x10];
    Unk_c95960_Self_70* field_88;
    u8 _90[0xb4];
    f32 field_144;
    f32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_c95960_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c95960_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c95960_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_c95960_Self, field_148, 0x148);
struct Unk_c95960_Local50_18;
struct Unk_c95960_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_c95960_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c95960_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c95960_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c95960_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c95960_Local50, field_18, 0x18);
struct Unk_c95960_Self_70 {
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
    virtual f32 vf47(void*, f32);
    virtual void vf48();
    virtual s32 vf49(void*, u32);
};
struct Unk_c95960_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c95960_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c95960_Local50_18, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern f32 Unk_1f24ff0;

// 0x7100c95960
u64 Unk_c95960(void* a0) {
    Unk_c95960_Self* self = static_cast<Unk_c95960_Self*>(a0);
    Unk_c95960_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_88 = p0;
    Unk_c95960_Local50 l0;
    l0.field_0 = 0xe1496a602594fc02;
    l0.field_8 = "fi_bushrun_blend_frame";
    l0.field_10 = 0x16;
    l0.field_18 = nullptr;
    s32 r0 = p0->vf49(&l0, 0);
    f32 v0 = static_cast<f32>(r0);
    Unk_c95960_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c95960_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    f32 v1 = r0 < 1 ? 5.0f : v0;
    Unk_c95960_Self_70* p2 = self->field_88;
    l0.field_0 = 0x280d0fd2382e8483;
    l0.field_8 = "fi_bushrun_blend_start";
    l0.field_10 = 0x16;
    l0.field_18 = nullptr;
    self->field_144 = p2->vf47(&l0, 0.0f);
    u32 v2 = r0 < 1;
    Unk_c95960_Local50_18* p3 = l0.field_18;
    u64 v3;
    if (p3 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_c95960_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        v3 = r1;
    } else {
        v3 = 0;
    }
    f32 v4 = self->field_144;
    f32 v5 = Unk_1f24ff0;
    f32 v6;
    if (v4 >= v5) {
        self->field_144 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    self->field_148 = (v5 - v6) / v1;
    return v3;
}
