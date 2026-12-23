// Scope: common
#include <types.h>
#include "wwise/src/hash_list.h"
#include <string.h>
struct Unk_3900a0_Item;
struct Unk_3a56f0;
namespace nn { namespace os { struct MutexType; } }
struct Unk_3900a0_Item {
    u64 _0[0x4];
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u32* field_38;
    u64 field_40;
    u32 field_48;
    u32 field_4c;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    Unk_3900a0_Item* field_68;
};
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3900a0_Item, field_68, 0x68);
struct Unk_3900a0_Policy {
    static u32 Hash(u32 key) { return key; }
    static u32 Key(const Unk_3900a0_Item* item) { return item->field_4c; }
    static u32 Id(const Unk_3900a0_Item* item) { return item->field_4c; }
    static Unk_3900a0_Item*& Next(Unk_3900a0_Item* item) { return item->field_68; }
};
struct Unk_38ec10_Self {
    Unk_HashListBareEx<u32, Unk_3900a0_Item, Unk_3900a0_Policy> field_0;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38ec10_Self, field_18, 0x18);
struct Unk_38ec10_Arg1 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32* field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_38ec10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38ec10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38ec10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38ec10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38ec10_Arg1, field_20, 0x20);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3a56f0_set(Unk_3a56f0*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x710038ec10
u32 Unk_38ec10(void* a0, void* a1, u64 a2, u64 a3, u32 a4, u32 a5) {
    Unk_38ec10_Self* self = static_cast<Unk_38ec10_Self*>(a0);
    Unk_38ec10_Arg1* p1_ = static_cast<Unk_38ec10_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
    Unk_3900a0_Item* r0 = static_cast<Unk_3900a0_Item*>(Unk_3045e0(Unk_237e820, 0x70));
    u32 result;
    if (r0 != nullptr) {
        memset(r0, 0, 0x70);
        Unk_3a56f0_set(reinterpret_cast<Unk_3a56f0*>(r0));
        memset(&r0->field_38, 0, 0x18);
        r0->field_20 = 0x100000000;
        r0->field_28 = a5;
        r0->field_30 = p1_->field_0;
        r0->field_4c = p1_->field_8;
        r0->field_40 = p1_->field_18;
        r0->field_48 = p1_->field_20;
        u32* p0 = p1_->field_10;
        if (p0 != nullptr) {
            ++*p0;
        }
        r0->field_38 = p0;
        r0->field_50 = a2;
        r0->field_58 = a3;
        r0->field_60 = a2 == 0 ? a4 & 0xfff02004 : a4;
        self->field_0.Set(r0);
        result = 1;
    } else {
        result = 2;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
    return result;
}
