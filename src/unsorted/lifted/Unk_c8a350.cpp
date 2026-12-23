// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_c8a350_Table;
struct Unk_c8a350_Table : flatbuffers::Table {
    const void* field_4() const { return GetPointer<const void*>(4); }
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    u32 field_8() const { return GetField<u32>(8, 0); }
};
struct Unk_c91f50_Table;
struct Unk_c91f50_Table : flatbuffers::Table {
    const void* field_4() const { return GetPointer<const void*>(4); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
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
    u8 _58[0x314];
};
struct Unk_23de600 : Unk_23dcdd0 {
    ~Unk_23de600();
    Unk_23de600(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    union {
        u32 field_36c;
        struct {
            u32 field_36c_0 : 1, : 31;
        };
    };
    u8 _370[0x140];
    u64 field_4b0;
    u8 _4b8[0x10];
    u8 field_4c8[0x88];
    u8 field_550[0x80];
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x3];
    u32 field_5dc;
    u32 field_5e0;
    u8 _5e4[0xc];
    u8 field_5f0[0x24];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_23de600, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23de600, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23de600, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23de600, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23de600, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_23de600, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_614, 0x614);
struct Unk_23c14a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14a0() {}
};
struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0();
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
    u8 _8[0x40];
};
struct Unk_23dc940_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dc940_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    Unk_23dc940(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u8 _58[0x348];
};
struct Unk_23dfde0 : Unk_23dc940 {
    virtual void vf47();
    ~Unk_23dfde0();
    Unk_23dfde0(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u32 field_3a0;
    u8 _3a4[0xc];
    float32x4_t field_3b0;
    float32x4_t field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dfde0, field_3c0, 0x3c0);

// 0x7100c8a350
Unk_23de600::Unk_23de600(Unk_239a418_Allocator* a0, Unk_ccb8c0_Field78& a1, const Unk_Table* a2)
    : Unk_23dcdd0(a0,
                  &a1,
                  const_cast<void*>(reinterpret_cast<const Unk_c8a350_Table*>(a2)->field_4())) {
    field_4b0 = 0;
    memset(field_550, 0, 0x20);
    memset(field_4c8, 0, 0x28);
    new (reinterpret_cast<u8*>(this) + 0x4c0) Unk_23c14a0;
    field_5d0 = 0;
    field_5d8 = 1;
    field_5dc = reinterpret_cast<const Unk_c8a350_Table*>(a2)->field_8();
    field_5e0 = 7;
    field_614 = 0;
    memset(field_5f0, 0, 0x22);
    u64 v0 = Unk_Hash(reinterpret_cast<const Unk_c8a350_Table*>(a2)->field_6()->c_str());
    field_4b0 = v0;
    field_36c_0 = false;
}

// 0x7100c91f50
Unk_23dfde0::Unk_23dfde0(Unk_239a418_Allocator* a0, Unk_ccb8c0_Field78& a1, const Unk_Table* a2)
    : Unk_23dc940(a0,
                  a1,
                  reinterpret_cast<const Unk_Table*>(
                      reinterpret_cast<const Unk_c91f50_Table*>(a2)->field_4())) {
    field_3a0 = 0x41f00000;
    f32 v0 = reinterpret_cast<const Unk_c91f50_Table*>(a2)->field_6();
    f32 v1 = reinterpret_cast<const Unk_c91f50_Table*>(a2)->field_8();
    field_3b0 = vcombine_f32(float32x2_t{v0, 0.0f}, float32x2_t{v1, 0.0f});
    f32 v2 = reinterpret_cast<const Unk_c91f50_Table*>(a2)->field_a();
    f32 v3 = reinterpret_cast<const Unk_c91f50_Table*>(a2)->field_c();
    field_3c0 = vcombine_f32(float32x2_t{v2, 0.0f}, float32x2_t{v3, 0.0f});
}
