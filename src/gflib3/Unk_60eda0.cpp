// Scope: common
// The constants of a shader's programs, made from what the programs say about themselves, and the
// programs a shader's stages get. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <cstring>
#include <iterator>

#include <types.h>

#include "gflib3/Unk_239aa40.h"
#include "gflib3/Unk_239c738.h"

struct Unk_178d730_Address;
struct Unk_1787340;
struct Unk_1789770_Info;
struct Unk_5f7190;
struct Unk_1789940_Pool;
struct Unk_1789ac0;
struct Unk_1789ad0;
struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
extern Unk_1791080_Device Unk_2774108;
void Unk_1787340_set(Unk_1787340* info);
size_t Unk_1789770(const Unk_1791080_Device* device, const Unk_1789770_Info* info);
size_t Unk_1789860(const Unk_1791080_Device* device, const Unk_1789770_Info* info);
void Unk_1789940(Unk_1789940_Pool* pool,
                 const Unk_1791080_Device* device,
                 const Unk_1789770_Info* info,
                 const Unk_1789c10_MemoryPool* memory,
                 s64 offset,
                 void* size);
const Unk_1789c10_MemoryPool* Unk_5f7190_call(const Unk_5f7190* block);
void Unk_1789ac0_set(Unk_1789ac0* pool);
void Unk_1789ae0(Unk_1789940_Pool* pool,
                 s32 index,
                 const Unk_178d730_Address* address,
                 size_t size);
void Unk_1789b70(const Unk_1789940_Pool* pool, u64* handle, s32 index);
struct Unk_178f700_Info;
struct Unk_178fb70_Info;
void Unk_1787440(Unk_1787440_Info* info);
void Unk_5f71c0(void* self);
void Unk_1787490(Unk_1787490_Info* info);
void Unk_17874c0(Unk_17874c0_Info* info);
void Unk_1787500(Unk_1787500_Info* info);
void Unk_178f700(Unk_1788210_State* state,
                 const Unk_1791080_Device* device,
                 const Unk_178f700_Info& info);
void Unk_178fb70(Unk_17883c0_State* state,
                 const Unk_1791080_Device* device,
                 const Unk_178fb70_Info& info);
void Unk_5f7100_call(void* self, void* out);
void Unk_1789ad0_set(Unk_1789ad0* pool);
u32 Unk_60ffa0(void* shader, u32 stage, u32 kind, void* name);

// What gflib3's objects keep their memory in.
struct Unk_2773ff0_Memory {
    u8 _0[0x10];
    Unk_5f2480_Self* field_10;
};
extern Unk_2773ff0_Memory* Unk_2773ff0;

// A shader file's dictionary: its first entry is the root, and a name has its length before it.
struct Unk_60eda0_Dictionary {
    struct Entry {
        s32 field_0;
        u16 field_4[2];
        const char* field_8;
    };

    const char* Unk_GetName(s32 index) const { return field_8[index + 1].field_8 + 2; }

    u32 field_0;
    s32 field_4;
    Entry field_8[1];
};
struct Unk_60eda0_Reflection {
    u8 _0[0x18];
    const Unk_60eda0_Dictionary* field_18;
};
struct Unk_60eda0_Program {
    u8 _0[0x78];
    Unk_60eda0_Reflection* const* field_78;
};

const u32 s_stages[6] = {0, 1, 2, 3, 4, 5};
const u64 s_offsets[6] = {0, 8, 0x10, 0x18, 0x20, 0x28};

// 0x710060eda0
void Unk_239c658::Unk_60eda0(u32 index, Unk_239a4c0_Ref<Unk_239c738> shader) {
    const s32 first = field_e8.size();
    for (u32 stage : s_stages) {
        Unk_60fdb0_Item& item = shader.m_ptr->field_90[stage];
        const Unk_60eda0_Program* program =
            reinterpret_cast<const Unk_60eda0_Program*>(item.field_110);
        if (program == nullptr)
            continue;
        const Unk_60eda0_Reflection* reflection = *reinterpret_cast<Unk_60eda0_Reflection* const*>(
            reinterpret_cast<const u8*>(program->field_78) + s_offsets[stage]);
        if (reflection == nullptr)
            continue;
        const Unk_60eda0_Dictionary* names = reflection->field_18;
        if (names == nullptr)
            continue;
        for (s32 i = 0; i < names->field_4; ++i) {
            const char* name = names->Unk_GetName(i);
            u32 slot = Unk_60ffa0(&item, stage, 3, const_cast<char*>(name));
            if (static_cast<s32>(slot) >= 0) {
                const Unk_5cf0f0_Name key(Unk_5cf0f0_String{name});
                field_e8.emplace_back(key, stage, slot);
            }
        }
    }
    field_b8.push_back(Unk_60f850_T(std::move(shader), first, field_e8.size()));
}

// 0x710060fb00
void Unk_60fa90_Item::Unk_60fb00(Unk_239a418_Ref2<Unk_239a418> object,
                                 Unk_1789940_Pool* pool,
                                 u32 index) {
    field_0 = std::move(object);
    for (s32 frame = 0; frame < 2; ++frame) {
        u64 address[2] = {};
        Unk_5f7100_call(&reinterpret_cast<Unk_23a1768*>(field_0.m_ptr)->field_58[frame], address);
        const Unk_5f6f50_Buffer& buffer =
            reinterpret_cast<Unk_23a1768*>(field_0.m_ptr)->field_58[0];
        const s32 slot = index * 2 + frame;
        Unk_1789ae0(pool, slot, reinterpret_cast<const Unk_178d730_Address*>(address),
                    static_cast<s64>(buffer.field_68) * buffer.field_6c);
        Unk_1789b70(pool, &field_28[frame], slot);
    }
}

struct Unk_1789770_Info {
    bool field_0;
    s32 field_4;
    u64 field_8[3];
};

// 0x710060f110
void Unk_239c658::Unk_60f110(Unk_60f110_Source* source) {
    if (field_e8.empty())
        return;
    Unk_1789770_Info info = {};
    Unk_1787340_set(reinterpret_cast<Unk_1787340*>(&info));
    info.field_0 = false;
    info.field_4 = field_e8.size() * 2;
    Unk_5f2480_Self* pools = Unk_2773ff0->field_10;
    const size_t size = Unk_1789770(&Unk_2774108, &info);
    field_98 = Unk_5f2480(pools, 1, size, Unk_1789860(&Unk_2774108, &info));
    Unk_1789940_Pool* pool = reinterpret_cast<Unk_1789940_Pool*>(field_58);
    Unk_1789940(pool, &Unk_2774108, &info,
                Unk_5f7190_call(reinterpret_cast<const Unk_5f7190*>(&field_98)), field_98.field_10,
                reinterpret_cast<void*>(field_98.field_18));
    Unk_1789ac0_set(reinterpret_cast<Unk_1789ac0*>(pool));
    for (Unk_60f850_T& shader : field_b8) {
        for (s64 i = shader.field_8; i < shader.field_c; ++i) {
            const Unk_5cf0f0_Name name = field_e8[i].field_8;
            Unk_239a418_Ref2<Unk_239a418> constants;
            for (s64 j = shader.field_8; j < i; ++j) {
                if (field_e8[j].field_8.field_0.field_0.field_0 == name.field_0.field_0.field_0) {
                    constants = field_e8[j].field_0;
                    break;
                }
            }
            if (constants.m_ptr == nullptr)
                constants = source->vf2(field_e8[i], shader.field_0.m_ptr);
            field_e8[i].Unk_60fb00(std::move(constants), pool, i);
        }
    }
    Unk_1789ad0_set(reinterpret_cast<Unk_1789ad0*>(pool));
}

// 0x710060ffc0
Unk_239c738::Unk_239c738(const Unk_5cf0f0_Name& name, u64 count) : field_70(name) {
    Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(&field_7b0));
    field_7b0.field_4_0 = 2;
    field_7b0.field_0 = 2;
    field_7b0.field_1 = 0;
    field_7b0.field_2 = 2;
    field_7b0.field_3 = 3;
    field_7b0.field_4_2 = 2;
    Unk_178f700(reinterpret_cast<Unk_1788210_State*>(&field_780), &Unk_2774108,
                reinterpret_cast<const Unk_178f700_Info&>(field_7b0));
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&field_80c));
    field_80c.field_4 |= 3;
    Unk_178fb70(reinterpret_cast<Unk_17883c0_State*>(&field_7f0), &Unk_2774108,
                reinterpret_cast<const Unk_178fb70_Info&>(field_80c));
    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(field_8a8));
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&field_878));
    field_878.field_0 = true;
    field_878.field_18 = field_8a8;
    field_750.reserve(count);
}

// 0x7100610380
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::reserve(
    size_t);

// 0x71006105d0
void Unk_239c738::Unk_6105d0(const Unk_60fdb0_Item& shader) {
    static const u32 s_all[6] = {0, 1, 2, 3, 4, 5};
    static const u32 s_masks[6] = {1, 2, 4, 8, 0x10, 0x20};
    field_58.Lock();
    for (u32 stage : s_all) {
        if ((shader.field_11c & s_masks[stage]) == 0)
            continue;
        Unk_60fdb0_Item& mine = field_90[stage];
        mine = shader;
        for (Unk_611bd0_Record& record : field_750) {
            Unk_611bd0_Fields& fields = record.Unk_Get();
            if (fields.field_1d8 == stage)
                fields.field_1dc =
                    Unk_60ffa0(&mine, stage, 2, const_cast<char*>(fields.field_20.field_0.field_8));
        }
    }
    field_58.Unlock();
}

// 0x7100610800
void Unk_239c738::Unk_610800() {
    std::fill(std::begin(field_90), std::end(field_90), Unk_60fdb0_Item());
    field_750.clear();
    Unk_5f71c0(this);
}
