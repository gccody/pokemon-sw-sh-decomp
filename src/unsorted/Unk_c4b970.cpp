// Scope: common
// What starts one of two slots of a game class: the slots' present entries
// are let go of, and the next one is found by its hash and set going.
// Unk_c4ce90 (src/unsorted/Unk_c4ce90.cpp) does it for a class with one entry
// less. Placeholder names: rename once the class is known.
#include <types.h>

struct Unk_685250;
struct Unk_685250_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
    u8 field_58_1 : 7;
};
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
bool Unk_685a50(void*, u32);
void Unk_6859b0(void*, u32);
void Unk_685b20(u64, f32);
void Unk_685850(void*, u32, bool);
void Unk_685ab0(void*, u32, bool);
void Unk_685910(void*, u32, f32);

// The object, held by a reference of its own.
template <class T>
struct Unk_c4b970_Ref {
    T* m_ptr;
};

struct Unk_c4b970_Entry {
    u64 field_0;
    s32 field_8;
    u32 field_c;
};

class Unk_c4b970_Self {
public:
    // The object, as what finds an entry by its hash takes it.
    const Unk_685250* Unk_Get() const {
        return reinterpret_cast<const Unk_c4b970_Ref<const Unk_685250>&>(field_358).m_ptr;
    }
    Unk_685250_Result* Unk_Find(u64 hash) const { return Unk_685250_call(Unk_Get(), hash); }
    void Unk_ResetHash(u64& hash) {
        if (hash != 0) {
            Unk_685250_Result* entry = Unk_Find(hash);
            if (entry != nullptr)
                entry->field_58_0 = false;
            hash = 0;
        }
    }
    void Unk_ResetIndex(u32& index) {
        if (index != static_cast<u32>(-1)) {
            u32 n = index - field_3a0;
            if (Unk_685a50(field_358.m_ptr, n))
                Unk_6859b0(field_358.m_ptr, n);
            index = static_cast<u32>(-1);
        }
    }
    u64 Unk_HashAt(s32 index) const { return field_60[field_80[index].field_8]; }

    u8 _0[0x60];
    u64 field_60[4];
    Unk_c4b970_Entry field_80[45];
    u8 _350[8];
    Unk_c4b970_Ref<void> field_358;
    u32 field_360;
    u32 field_364;
    u32 field_368;
    u32 field_36c;
    u64 field_370;
    u32 field_378;
    u64 field_380;
    u32 field_388;
    u64 field_390;
    u32 field_398;
    u32 field_39c;
    s32 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_c4b970_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c4b970_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c4b970_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c4b970_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c4b970_Self, field_3a0, 0x3a0);

// 0x7100c4b970
void Unk_c4b970(Unk_c4b970_Self* self, u32 a1, u64, u64, u32 next) {
    if (a1 != 1)
        goto fail;
    s32 index;
    index = self->field_3a0;
    self->field_368 = next;
    if (static_cast<u32>(index) >= 0xc) {
        self->field_368 = static_cast<u32>(-1);
    fail:
        self->field_364 = 0;
        return;
    }
    self->field_360 = 1;
    self->Unk_ResetHash(self->field_370);
    self->Unk_ResetIndex(self->field_36c);
    self->Unk_ResetHash(self->field_390);
    self->Unk_ResetIndex(self->field_388);
    if (self->field_358.m_ptr != nullptr)
        Unk_685b20(reinterpret_cast<u64>(self->field_358.m_ptr), 1.0f);
    self->field_364 = 2;
    self->field_398 = 0;
    self->field_39c = next;
    if (self->field_360 != 1)
        return;
    self->field_36c = index;
    self->field_370 = self->Unk_HashAt(index);
    Unk_685250_Result* entry = self->Unk_Find(self->field_370);
    if (entry != nullptr)
        entry->field_58_0 = true;
    u32 n = self->field_36c - self->field_3a0;
    if (!Unk_685a50(self->field_358.m_ptr, n))
        Unk_685850(self->field_358.m_ptr, n, false);
    Unk_685ab0(self->field_358.m_ptr, n, true);
    Unk_685910(self->field_358.m_ptr, n, 0.0f);
}

// 0x7100c4bb90
void Unk_c4bb90(Unk_c4b970_Self* self, u32 a1, u32 next) {
    if (a1 != 1)
        goto fail;
    s32 index;
    index = self->field_3a0 + 2;
    self->field_368 = next;
    if (static_cast<u32>(index) >= 0xc) {
        self->field_368 = static_cast<u32>(-1);
    fail:
        self->field_364 = 0;
        return;
    }
    self->field_360 = 1;
    self->Unk_ResetHash(self->field_370);
    self->Unk_ResetIndex(self->field_36c);
    self->Unk_ResetHash(self->field_390);
    self->Unk_ResetIndex(self->field_388);
    if (self->field_358.m_ptr != nullptr)
        Unk_685b20(reinterpret_cast<u64>(self->field_358.m_ptr), 1.0f);
    self->field_364 = 3;
    self->field_398 = 0;
    self->field_39c = next;
    if (self->field_360 != 1)
        return;
    self->field_378 = index;
    self->field_380 = self->Unk_HashAt(index);
    Unk_685250_Result* entry = self->Unk_Find(self->field_380);
    if (entry != nullptr)
        entry->field_58_0 = true;
    u32 n = self->field_378 - self->field_3a0;
    if (!Unk_685a50(self->field_358.m_ptr, n))
        Unk_685850(self->field_358.m_ptr, n, false);
    Unk_685ab0(self->field_358.m_ptr, n, true);
    Unk_685910(self->field_358.m_ptr, n, 1.0f);
}
