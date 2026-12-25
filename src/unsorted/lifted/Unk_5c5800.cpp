// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_5c5800_Table;
struct Unk_5c5800_Table : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    const void* field_6() const { return GetPointer<const void*>(6); }
    u8 field_8() const { return GetField<u8>(8, 0); }
    const void* field_a() const { return GetPointer<const void*>(10); }
    u8 field_c() const { return GetField<u8>(12, 0); }
    const void* field_e() const { return GetPointer<const void*>(14); }
    u8 field_10() const { return GetField<u8>(16, 0); }
    const void* field_12() const { return GetPointer<const void*>(18); }
    u8 field_1c() const { return GetField<u8>(28, 0); }
    const void* field_1e() const { return GetPointer<const void*>(30); }
};
struct Unk_5c5800_Self {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    f32 field_30;
    u8 _34[0xc];
    float32x4_t field_40;
};
PKMN_OFFSET_ASSERT(Unk_5c5800_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c5800_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c5800_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5c5800_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5c5800_Self, field_40, 0x40);
extern u8 Unk_23985b8;
extern u8 Unk_2398590;
extern u8 Unk_2398650;

// 0x71005c5800
void Unk_5c5800(void* a0, void* a1, f32 a2) {
    Unk_5c5800_Self* self = static_cast<Unk_5c5800_Self*>(a0);
    u32 v0 = static_cast<const Unk_5c5800_Table*>(a1)->field_4();
    const void* p0 = static_cast<const Unk_5c5800_Table*>(a1)->field_6();
    u64 v1 = reinterpret_cast<u64*>(&Unk_23985b8)[v0];
    self->field_0 = reinterpret_cast<float32x4_t (*)(void*, f32)>(v1)(const_cast<void*>(p0), a2);
    u32 v2 = static_cast<const Unk_5c5800_Table*>(a1)->field_8();
    const void* p1 = static_cast<const Unk_5c5800_Table*>(a1)->field_a();
    u64 v3 = reinterpret_cast<u64*>(&Unk_2398590)[v2];
    self->field_10 = reinterpret_cast<float32x4_t (*)(void*, f32)>(v3)(const_cast<void*>(p1), a2);
    u32 v4 = static_cast<const Unk_5c5800_Table*>(a1)->field_c();
    const void* p2 = static_cast<const Unk_5c5800_Table*>(a1)->field_e();
    u64 v5 = reinterpret_cast<u64*>(&Unk_2398590)[v4];
    self->field_20 = reinterpret_cast<float32x4_t (*)(void*, f32)>(v5)(const_cast<void*>(p2), a2);
    u32 v6 = static_cast<const Unk_5c5800_Table*>(a1)->field_1c();
    if (static_cast<u64>(v6) != 0) {
        const void* p3 = static_cast<const Unk_5c5800_Table*>(a1)->field_1e();
        u64 v7 = reinterpret_cast<u64*>(&Unk_2398650)[v6];
        self->field_30 = reinterpret_cast<f32 (*)(void*, f32)>(v7)(const_cast<void*>(p3), a2);
    }
    u32 v8 = static_cast<const Unk_5c5800_Table*>(a1)->field_10();
    const void* p4 = static_cast<const Unk_5c5800_Table*>(a1)->field_12();
    u64 v9 = reinterpret_cast<u64*>(&Unk_2398590)[v8];
    self->field_40 = reinterpret_cast<float32x4_t (*)(void*, f32)>(v9)(const_cast<void*>(p4), a2);
}
