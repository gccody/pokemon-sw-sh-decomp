// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
struct Unk_c8e520_Table;
struct Unk_c8e520_Table : flatbuffers::Table {
    const void* field_4() const { return GetPointer<const void*>(4); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
    f32 field_e() const { return GetField<f32>(14, 0.0f); }
    f32 field_10() const { return GetField<f32>(16, 0.0f); }
    f32 field_12() const { return GetField<f32>(18, 0.0f); }
    u32 field_14() const { return GetField<u32>(20, 0); }
    f32 field_16() const { return GetField<f32>(22, 0.0f); }
    f32 field_18() const { return GetField<f32>(24, 0.0f); }
    f32 field_1a() const { return GetField<f32>(26, 0.0f); }
    f32 field_1c() const { return GetField<f32>(28, 0.0f); }
    f32 field_1e() const { return GetField<f32>(30, 0.0f); }
    f32 field_20() const { return GetField<f32>(32, 0.0f); }
};
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0();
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    Unk_23dcdd0(void*, void*, void*);
    u8 _58[0x458];
};
struct Unk_23df130 : Unk_23dcdd0 {
    ~Unk_23df130();
    Unk_23df130(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    f32 field_4b0;
    f32 field_4b4;
    u8 _4b8[0x8];
    float32x4_t field_4c0;
    f32 field_4d0;
    u8 _4d4[0xc];
    float32x4_t field_4e0;
    f32 field_4f0;
    u8 _4f4[0xc];
    float32x4_t field_500;
    u32 field_510;
};
PKMN_OFFSET_ASSERT(Unk_23df130, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23df130, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_23df130, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23df130, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23df130, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23df130, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23df130, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23df130, field_510, 0x510);

// 0x7100c8e520
Unk_23df130::Unk_23df130(Unk_239a418_Allocator* a0, Unk_ccb8c0_Field78& a1, const Unk_Table* a2)
    : Unk_23dcdd0(a0,
                  &a1,
                  const_cast<void*>(reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_4())) {
    field_4b0 = reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_6();
    field_4b4 = reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_8();
    field_4c0 = float32x4_t{reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_16(),
                            reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_18(),
                            reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_1a(), 0.0f};
    field_4d0 = reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_a();
    field_4e0 = float32x4_t{reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_1c(),
                            reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_1e(),
                            reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_20(), 0.0f};
    field_4f0 = reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_12();
    field_500 = float32x4_t{reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_c(),
                            reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_e(),
                            reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_10(), 0.0f};
    field_510 = reinterpret_cast<const Unk_c8e520_Table*>(a2)->field_14();
}
