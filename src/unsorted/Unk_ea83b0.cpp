// Scope: common
//
// The controllers' vibrations: the first controller's (src/gflib3/Unk_6595c0.cpp) with 64 played
// on each side, and the vibration files the data table lists (src/unsorted/Unk_ea92e0.cpp), which
// are loaded when they're asked for. Placeholder names: rename once the class is known.
#include <vector>

#include <types.h>

#include <nn/hid.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_14c9750_Path.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

class Unk_239f5e8;

// src/gflib3/Unk_6595c0.cpp
class Unk_239f6c0 : public Unk_239a418 {
public:
    Unk_239f6c0(const u32& id, const s32& max);
    ~Unk_239f6c0() override;

    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a0d0(const s32& id);
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a190(const s32& id, u32 mode);

    alignas(16) u64 field_60[44];
};
PKMN_SIZE_ASSERT(Unk_239f6c0, 0x1c0);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
void Unk_658e20(void* vibration);
void Unk_658e00(void* vibration, void* file);
bool Unk_658e30(void* vibration);

struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0* self);
struct Unk_ea92e0;
void Unk_ea92e0_load(Unk_ea92e0* self, void* heap);
void Unk_ea9430_release(Unk_ea92e0* self);
s32 Unk_ea9480_count(const Unk_ea92e0* self);
u64 Unk_ea94e0_key(const Unk_ea92e0* self, s32 index);
Unk_14c9750_Path Unk_ea95c0_path(const Unk_ea92e0* self, s32 index);

// A document's node, made by a call.
struct Unk_ea83b0_Node {
    Unk_ea83b0_Node() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(this)); }

    const void* field_0;
    s32 field_8;
};

// The data table (vtable 0x71023f5b38).
class Unk_23f5b38 {
public:
    Unk_23f5b38() {}
    virtual ~Unk_23f5b38() {}

    Unk_ea92e0* Unk_Get() { return reinterpret_cast<Unk_ea92e0*>(this); }

    Unk_236d618 field_10;
    Unk_ea83b0_Node field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f5b38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f5b38, field_120, 0x120);

// A vibration of the table, and what it's loaded for.
struct Unk_ea83b0_Entry {
    u64 field_0 = 0xcbf29ce484222645;
    Unk_14c9750_Path field_8;
    s32 field_38 = -1;
    s32 field_3c = 0;
};
PKMN_OFFSET_ASSERT(Unk_ea83b0_Entry, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_ea83b0_Entry, 0x40);

using Unk_ea83b0_Entries = std::vector<Unk_ea83b0_Entry, Unk_2771620_Allocator<Unk_ea83b0_Entry>>;

class Unk_ea83b0 {
public:
    void Unk_ea77b0(s32 index);
    void Unk_Init(Unk_239a418_Allocator* heap);
    void Unk_ea8a60();

    u64 field_0;
    Unk_239a418_Ref<Unk_239f6c0> field_8;
    u64 field_10[2];
    Unk_ea83b0_Entries field_20;
    Unk_236d618 field_50[64];
    bool field_4450;  // whether it's on
    bool field_4451;
};
PKMN_OFFSET_ASSERT(Unk_ea83b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea83b0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ea83b0, field_4450, 0x4450);
PKMN_OFFSET_ASSERT(Unk_ea83b0, field_4451, 0x4451);

// The file: whether it's loaded.
struct Unk_ea83b0_File : Unk_239a418 {
    u8 _60[0x110];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_ea83b0_File, field_170, 0x170);

inline bool Unk_ea83b0_IsLoaded(const Unk_236d618& holder) {
    const Unk_239a418* object = holder.field_8.m_ptr;
    return object != nullptr && static_cast<const Unk_ea83b0_File*>(object)->field_170;
}

bool Unk_ea7900(void* self, u32 index);
u32 Unk_ea7b30(void* self, u32 index);

// 0x7100ea74c0: the game's object (Unk_236d3b8) reserves them.
template void Unk_ea83b0_Entries::reserve(size_t);

// Stops a vibration, on both sides, and lets go of its file.
// 0x7100ea77b0
void Unk_ea83b0::Unk_ea77b0(s32 index) {
    if (!Unk_ea7900(this, index))
        return;
    const s32 count = field_20.size();
    for (s32 i = 0; i < count; ++i) {
        if (field_20[i].field_38 != index)
            continue;
        Unk_658e20(Unk_60cb50<Unk_239f5e8>(field_8.m_ptr->Unk_65a0d0(index)));
        const s32 other = Unk_ea7b30(this, index);
        if (other >= 0)
            Unk_658e20(Unk_60cb50<Unk_239f5e8>(field_8.m_ptr->Unk_65a0d0(other)));
        Unk_236d618& holder = field_50[index];
        if (holder.field_8.m_ptr)
            Unk_5e2bc0(holder.field_8.m_ptr, &holder);
        holder.field_8.Reset();
        field_20[i].field_38 = -1;
        return;
    }
}

// 0x7100ea83b0
void Unk_ea83b0::Unk_Init(Unk_239a418_Allocator* heap) {
    const s32 max = 128;
    field_8 = Unk_239a418_Ref<Unk_239f6c0>(
        Unk_New().Create<Unk_239f6c0>(heap, nn::hid::NpadId::No1, max));
    for (s32 i = 0; i < 64; ++i)
        field_8.m_ptr->Unk_65a190(i, 1);
    for (s32 i = 0; i < 64; ++i)
        field_8.m_ptr->Unk_65a190(i + 64, 2);
    Unk_23f5b38 table;
    Unk_ea92e0_load(table.Unk_Get(), heap);
    const s32 count = Unk_ea9480_count(table.Unk_Get());
    for (s32 i = 0; i < count; ++i) {
        Unk_ea83b0_Entry entry;
        entry.field_0 = Unk_ea94e0_key(table.Unk_Get(), i);
        entry.field_8 = Unk_ea95c0_path(table.Unk_Get(), i);
        field_20.push_back(entry);
    }
    Unk_ea9430_release(table.Unk_Get());
}

// 0x7100ea8a60
void Unk_ea83b0::Unk_ea8a60() {
    bool busy = false;
    for (Unk_ea83b0_Entry& entry : field_20) {
        if (entry.field_3c == 0)
            continue;
        const s32 index = entry.field_38;
        if (entry.field_3c == 1) {
            if (!Unk_ea83b0_IsLoaded(field_50[entry.field_38])) {
                busy = true;
                continue;
            }
            Unk_658e00(Unk_60cb50<Unk_239f5e8>(field_8.m_ptr->Unk_65a0d0(index)), &field_50[index]);
            Unk_658e00(Unk_60cb50<Unk_239f5e8>(field_8.m_ptr->Unk_65a0d0(index + 64)),
                       &field_50[index]);
            busy = true;
            entry.field_3c = 2;
        } else if (entry.field_3c != 2) {
            continue;
        }
        if (!Unk_658e30(Unk_60cb50<Unk_239f5e8>(field_8.m_ptr->Unk_65a0d0(index))) ||
            !Unk_658e30(Unk_60cb50<Unk_239f5e8>(field_8.m_ptr->Unk_65a0d0(index + 64))))
            busy = true;
        else
            entry.field_3c = 0;
    }
    field_4451 = !busy;
}
