// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_5a0610_Object;
struct Unk_5a8d80_Table;
struct Unk_5a8d80_Table_2;
struct Unk_5a8d80_Table_2 : flatbuffers::Table {
    u8 field_6() const { return GetField<u8>(6, 0); }
    const void* field_8() const { return GetPointer<const void*>(8); }
};
struct Unk_5a8d80_Table : flatbuffers::Table {};
struct Unk_5c56b0_Table;
struct Unk_5c56b0_Table : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    const void* field_6() const { return GetPointer<const void*>(6); }
    u8 field_8() const { return GetField<u8>(8, 0); }
    const void* field_a() const { return GetPointer<const void*>(10); }
    u8 field_c() const { return GetField<u8>(12, 0); }
    const void* field_e() const { return GetPointer<const void*>(14); }
};
struct Unk_5c5a10_Table;
struct Unk_5c5a10_Table : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    const void* field_6() const { return GetPointer<const void*>(6); }
    u8 field_8() const { return GetField<u8>(8, 0); }
    const void* field_a() const { return GetPointer<const void*>(10); }
    u8 field_c() const { return GetField<u8>(12, 0); }
    const void* field_e() const { return GetPointer<const void*>(14); }
};
struct Unk_5a8d80_Self_10 {
    const Unk_5a8d80_Table_2* field_0;
    u8 _8[0x4];
    bool field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_5a8d80_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a8d80_Self_10, field_c, 0xc);
struct Unk_5a8d80_Self {
    u64 _0[0x2];
    Unk_5a8d80_Self_10* field_10;
    Unk_5a8d80_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a8d80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a8d80_Self, field_18, 0x18);
struct Unk_5c56b0_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5c56b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c56b0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5c56b0_Self, field_8, 0x8);
struct Unk_5c5a10_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5c5a10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c5a10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5c5a10_Self, field_8, 0x8);
f32 Unk_5a0870(const Unk_5a0610_Object*);
extern u8 Unk_2398628;
extern u8 Unk_2398650;

// 0x71005a8d80
void Unk_5a8d80(void* a0, void* a1, void* a2) {
    Unk_5a8d80_Self* self = static_cast<Unk_5a8d80_Self*>(a0);
    if (a2 == nullptr) {
        return;
    }
    u32 v0 = static_cast<const Unk_5a8d80_Table*>(a2)->CheckField(0xa);
    if (v0 == 0) {
        return;
    }
    f32 r0 = Unk_5a0870(static_cast<const Unk_5a0610_Object*>(a1));
    Unk_5a8d80_Self_10* p0 = self->field_10;
    Unk_5a8d80_Self_10* p1 = self->field_18;
    if (p0 == p1) {
        return;
    }
    Unk_5a8d80_Self_10* p2 = p0;
    do {
        const Unk_5a8d80_Table_2* p3 = p2->field_0;
        u32 v1 = p3->field_6();
        const void* p4 = p3->field_8();
        u64 v2 = reinterpret_cast<u64*>(&Unk_2398628)[v1];
        p2->field_c = reinterpret_cast<bool (*)(void*, f32)>(v2)(const_cast<void*>(p4), r0);
        p2 = p2 + 1;
    } while (static_cast<void*>(p2) != p1);
}

// 0x71005c56b0
void Unk_5c56b0(void* a0, void* a1, f32 a2) {
    Unk_5c56b0_Self* self = static_cast<Unk_5c56b0_Self*>(a0);
    u32 v0 = static_cast<const Unk_5c56b0_Table*>(a1)->field_4();
    const void* p0 = static_cast<const Unk_5c56b0_Table*>(a1)->field_6();
    u64 v1 = reinterpret_cast<u64*>(&Unk_2398650)[v0];
    self->field_0 = reinterpret_cast<f32 (*)(void*, f32)>(v1)(const_cast<void*>(p0), a2);
    u32 v2 = static_cast<const Unk_5c56b0_Table*>(a1)->field_8();
    const void* p1 = static_cast<const Unk_5c56b0_Table*>(a1)->field_a();
    u64 v3 = reinterpret_cast<u64*>(&Unk_2398650)[v2];
    self->field_4 = reinterpret_cast<f32 (*)(void*, f32)>(v3)(const_cast<void*>(p1), a2);
    u32 v4 = static_cast<const Unk_5c56b0_Table*>(a1)->field_c();
    const void* p2 = static_cast<const Unk_5c56b0_Table*>(a1)->field_e();
    u64 v5 = reinterpret_cast<u64*>(&Unk_2398650)[v4];
    self->field_8 = reinterpret_cast<f32 (*)(void*, f32)>(v5)(const_cast<void*>(p2), a2);
}

// 0x71005c5a10
void Unk_5c5a10(void* a0, void* a1, f32 a2) {
    Unk_5c5a10_Self* self = static_cast<Unk_5c5a10_Self*>(a0);
    u32 v0 = static_cast<const Unk_5c5a10_Table*>(a1)->field_4();
    const void* p0 = static_cast<const Unk_5c5a10_Table*>(a1)->field_6();
    u64 v1 = reinterpret_cast<u64*>(&Unk_2398650)[v0];
    self->field_0 = reinterpret_cast<f32 (*)(void*, f32)>(v1)(const_cast<void*>(p0), a2);
    u32 v2 = static_cast<const Unk_5c5a10_Table*>(a1)->field_8();
    const void* p1 = static_cast<const Unk_5c5a10_Table*>(a1)->field_a();
    u64 v3 = reinterpret_cast<u64*>(&Unk_2398650)[v2];
    self->field_4 = reinterpret_cast<f32 (*)(void*, f32)>(v3)(const_cast<void*>(p1), a2);
    u32 v4 = static_cast<const Unk_5c5a10_Table*>(a1)->field_c();
    const void* p2 = static_cast<const Unk_5c5a10_Table*>(a1)->field_e();
    u64 v5 = reinterpret_cast<u64*>(&Unk_2398650)[v4];
    self->field_8 = reinterpret_cast<f32 (*)(void*, f32)>(v5)(const_cast<void*>(p2), a2);
}
