// Scope: common
// The post effect's NVN textures and samplers: the functions the YEBIS context is given
// (Unk_69a540's description of itself) to register one and to drop it again. Each gets a descriptor
// slot (0x71005fe100, 0x71005fabc0), kept in a map by its index, under the object's lock.
// Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/Unk_2771620.h"

// The SDK's handles around NVN's objects (lib/nx_middleware): a state, flags (bit 0: it made the
// NVN object itself), the NVN objects and a copy of the last one.
struct Unk_1790c70;
struct Unk_178e4c0;
void Unk_1790c70_set(Unk_1790c70* self);
void Unk_1790c90_update(void* self);
void Unk_178e4c0_set(Unk_178e4c0* self);
void Unk_178e4f0_update(void* self);

struct Unk_69a970_NvnView {
    u64 field_0[5];
};
struct Unk_69ace0_NvnSampler {
    u64 field_0[12];
};

struct Unk_69a970_View {
    Unk_69a970_View() { Unk_1790c70_set(reinterpret_cast<Unk_1790c70*>(this)); }
    ~Unk_69a970_View() { Unk_1790c90_update(this); }

    u8 field_0;
    Unk_1787ac0_Flags field_1;
    const void* field_8;
    const Unk_69a970_NvnView* field_10;
    Unk_69a970_NvnView field_18;
    u64 field_40;
};
PKMN_SIZE_ASSERT(Unk_69a970_View, 0x48);
struct Unk_69ace0_Sampler {
    Unk_69ace0_Sampler() { Unk_178e4c0_set(reinterpret_cast<Unk_178e4c0*>(this)); }
    ~Unk_69ace0_Sampler() { Unk_178e4f0_update(this); }

    u8 field_0;
    Unk_1787ac0_Flags field_1;
    const Unk_69ace0_NvnSampler* field_8;
    Unk_69ace0_NvnSampler field_10;
    u64 field_70;
};

Unk_239a418_Ref<Unk_239a418> Unk_5fe100_call(void* view);
Unk_239a418_Ref<Unk_239a418> Unk_5fabc0_call(void* sampler);

struct Unk_69cd50_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_69cfe0_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
};

struct Unk_69a970_Self {
    u8 _0[0xb8];
    Unk_2771620_Map<s32, Unk_69cd50_Value> field_b8;
    Unk_2771620_Map<s32, Unk_69cfe0_Value> field_110;
    nn::os::MutexType field_168;
};
PKMN_OFFSET_ASSERT(Unk_69a970_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_69a970_Self, field_168, 0x168);

// 0x710069a970
s32 Unk_69a970(const void* texture, const void* view, void* arg) {
    Unk_69a970_Self* self = static_cast<Unk_69a970_Self*>(arg);
    if (self == nullptr)
        return -1;
    nn::os::LockMutex(&self->field_168);
    s32 id;
    {
        Unk_69a970_View data;
        data.field_18 = *static_cast<const Unk_69a970_NvnView*>(view);
        data.field_8 = texture;
        data.field_10 = static_cast<const Unk_69a970_NvnView*>(view);
        data.field_0 = 1;
        data.field_1.Set(1, false);
        Unk_239a418_Ref<Unk_239a418> slot = Unk_5fe100_call(&data);
        id = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(slot.m_ptr) + 0x58);
        self->field_b8.insert(
            std::pair<const s32, Unk_69cd50_Value>(id, Unk_69cd50_Value{std::move(slot)}));
        data.field_0 = 0;
    }
    nn::os::UnlockMutex(&self->field_168);
    return id;
}

// 0x710069ace0
s32 Unk_69ace0(const void* sampler, void* arg) {
    Unk_69a970_Self* self = static_cast<Unk_69a970_Self*>(arg);
    if (self == nullptr)
        return -1;
    nn::os::LockMutex(&self->field_168);
    s32 id;
    {
        Unk_69ace0_Sampler data;
        data.field_10 = *static_cast<const Unk_69ace0_NvnSampler*>(sampler);
        data.field_8 = static_cast<const Unk_69ace0_NvnSampler*>(sampler);
        data.field_0 = 1;
        data.field_1.Set(1, false);
        Unk_239a418_Ref<Unk_239a418> slot = Unk_5fabc0_call(&data);
        id = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(slot.m_ptr) + 0xd0);
        self->field_110.insert(
            std::pair<const s32, Unk_69cfe0_Value>(id, Unk_69cfe0_Value{std::move(slot)}));
        data.field_0 = 0;
    }
    nn::os::UnlockMutex(&self->field_168);
    return id;
}

// 0x710069c5b0
template void Unk_2771620_Map<s32, Unk_69cd50_Value>::__table::rehash(size_t);
// 0x710069c6c0
template void Unk_2771620_Map<s32, Unk_69cd50_Value>::__table::__rehash(size_t);
// 0x710069c980
template void Unk_2771620_Map<s32, Unk_69cfe0_Value>::__table::rehash(size_t);
// 0x710069ca90
template void Unk_2771620_Map<s32, Unk_69cfe0_Value>::__table::__rehash(size_t);
