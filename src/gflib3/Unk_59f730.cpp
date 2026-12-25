// Scope: common
// An animation's event track (vtable 0x71023984c0): sections of the time line, each with a state,
// and the two callables of a section's name, called when it's entered or left. Placeholder names:
// rename once the classes are known.
#include <algorithm>
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5a00c0;
struct Unk_5a0600;
struct Unk_5a0610_Object;
struct Unk_5a07a0;
struct Unk_5a08f0;
u8* Unk_5a00c0_getField8Ptr(Unk_5a00c0* self);
u32 Unk_5a0600_getField28(const Unk_5a0600* self);
f32 Unk_5a0870(const Unk_5a0610_Object* self);
u32 Unk_5a07a0_getField0(const Unk_5a07a0* self);
u32 Unk_5a08f0_getField18(const Unk_5a08f0* self);
void Unk_59f870(void* self, u32 arg1, f32 time);

struct Unk_59f730_Table : flatbuffers::Table {
    const void* field_c() const { return GetPointer<const void*>(0xc); }
};

struct Unk_59f730_Section {
    u8 _0[0x30];
};
struct Unk_59f730_Callable : Unk_23d4470_Callable {
    void operator()(Unk_59f730_Section* section) {
        reinterpret_cast<void (*)(void*, Unk_59f730_Section*)>(field_0)(field_20, section);
    }
    explicit operator bool() const { return field_0 != 0; }
};
// What a section's name calls.
struct Unk_59f730_Entry {
    Unk_5b4150_Name field_0;
    Unk_59f730_Callable field_20;
    Unk_59f730_Callable field_a0;
};
PKMN_SIZE_ASSERT(Unk_59f730_Entry, 0x120);
struct Unk_59f730_Self {
    u64 field_0;
    u64 field_8;
    std::vector<Unk_59f730_Entry>* field_10;
    Unk_59f730_Section* field_18;
    Unk_59f730_Section* field_20;
    u8 _28[0x20];
    f32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59f730_Self, field_48, 0x48);

struct Unk_59f730_IsId {
    bool operator()(const Unk_59f730_Entry& entry) const {
        return entry.field_0.field_0 == field_0;
    }
    const u64& field_0;
};

// 0x710059f730
void Unk_59f730(void* a0, const Unk_5a0610_Object* clock, const Unk_59f730_Table* table) {
    Unk_59f730_Self* self = static_cast<Unk_59f730_Self*>(a0);
    if (table == nullptr || table->field_c() == nullptr)
        return;
    f32 time = Unk_5a0870(clock);
    u32 flag = 0;
    if (Unk_5a07a0_getField0(reinterpret_cast<const Unk_5a07a0*>(clock)) == 1)
        flag = Unk_5a08f0_getField18(reinterpret_cast<const Unk_5a08f0*>(clock)) & 1;
    Unk_59f870(self, flag, time);
    for (Unk_59f730_Section *section = self->field_18, *end = self->field_20; section != end;
         ++section) {
        if (Unk_5a0600_getField28(reinterpret_cast<Unk_5a0600*>(section)) != 1)
            continue;
        if (self->field_10 == nullptr)
            continue;
        const Unk_5b4150_Name& name = *reinterpret_cast<Unk_5b4150_Name*>(
            Unk_5a00c0_getField8Ptr(reinterpret_cast<Unk_5a00c0*>(section)));
        std::vector<Unk_59f730_Entry>& entries = *self->field_10;
        auto entry = std::find_if(entries.begin(), entries.end(), Unk_59f730_IsId{name.field_0});
        if (entry != entries.end() && entry->field_a0)
            entry->field_a0(section);
    }
    self->field_48 = -1.0f;
}

// 0x710059fb40
void Unk_59fb40(void* a0, void* a1, u32 was, u32 now) {
    Unk_59f730_Self* self = static_cast<Unk_59f730_Self*>(a0);
    Unk_59f730_Section* section = static_cast<Unk_59f730_Section*>(a1);
    if (self->field_10 == nullptr)
        return;
    const Unk_5b4150_Name& name = *reinterpret_cast<Unk_5b4150_Name*>(
        Unk_5a00c0_getField8Ptr(reinterpret_cast<Unk_5a00c0*>(section)));
    if (now == 1) {
        std::vector<Unk_59f730_Entry>& entries = *self->field_10;
        auto entry = std::find_if(entries.begin(), entries.end(), Unk_59f730_IsId{name.field_0});
        if (entry != entries.end() && entry->field_20)
            entry->field_20(section);
    } else if (was == 1) {
        std::vector<Unk_59f730_Entry>& entries = *self->field_10;
        auto entry = std::find_if(entries.begin(), entries.end(), Unk_59f730_IsId{name.field_0});
        if (entry != entries.end() && entry->field_a0)
            entry->field_a0(section);
    } else {
        std::vector<Unk_59f730_Entry>& entries = *self->field_10;
        auto entry = std::find_if(entries.begin(), entries.end(), Unk_59f730_IsId{name.field_0});
        if (entry != entries.end()) {
            if (entry->field_20)
                entry->field_20(section);
            if (entry->field_a0)
                entry->field_a0(section);
        }
    }
}
