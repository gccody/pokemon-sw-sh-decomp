// Scope: common
#include <types.h>
struct Unk_178e450_Shader;
struct Unk_178fdd0;
struct Unk_1790120;
struct Unk_1791080_Device;
struct Unk_17b9920;
namespace nn { namespace util { struct BinaryFileHeader; } }
struct Unk_17e9e10_Result;
struct nn::util::BinaryFileHeader {
    Unk_17e9e10_Result* GetFirstBlock();
};
struct Unk_17b3dd0_Item {
    u8 _0[0x20];
};
struct Unk_17b3dd0_Variation {
    u64 _0[8];
};
struct Unk_17b3dd0_Self {
    nn::util::BinaryFileHeader* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_17b3dd0_Item* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17b3dd0_Self, field_30, 0x30);
struct Unk_17e9e10_Result {
    u32 _0[0x7];
    s32 field_1c;
    Unk_17b3dd0_Variation* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_20, 0x20);
struct Unk_17b3dd0_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b3dd0_S0, field_68, 0x68);
u64 Unk_178fdd0_get(const Unk_178fdd0*);
void Unk_1790120_set(Unk_1790120*, u64);
void Unk_179cd30(u64);
bool Unk_17b9950(void*);
void Unk_178f140(void*, u64);
bool Unk_17b9920_check(const Unk_17b9920*);
void Unk_178e450(const Unk_178e450_Shader*, Unk_1791080_Device*);
void Unk_178fdb0_update(u64);
extern u64 Unk_239b378[8];


inline Unk_17b3dd0_S0* Unk_17b3dd0_At(const Unk_17b3dd0_Self* self, Unk_17b3dd0_Variation* variations, s32 i) {
    return *reinterpret_cast<Unk_17b3dd0_S0**>(reinterpret_cast<u8*>(variations) + Unk_239b378[self->field_8 & 7] + i * sizeof(Unk_17b3dd0_Variation));
}

inline void Unk_17b3dd0_Destroy(Unk_17b3dd0_Item* items, s32 last) {
    for (s32 i = 0; i < last; ++i)
        Unk_178fdb0_update(reinterpret_cast<u64>(&items[i]));
}

// 0x71017b3dd0
void Unk_17b3dd0(void* a0, void* a1, bool a2) {
    Unk_17b3dd0_Self* self = static_cast<Unk_17b3dd0_Self*>(a0);
    s32 count = self->field_0->GetFirstBlock()->field_1c;
    for (s32 i = 0; i < count; ++i) {
        u64 memory = Unk_178fdd0_get(reinterpret_cast<const Unk_178fdd0*>(&self->field_10[i]));
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_10[i]), reinterpret_cast<u64>(a1));
        Unk_179cd30(memory);
        if (!a2) {
            Unk_17b3dd0_Variation* variations = self->field_0->GetFirstBlock()->field_20;
            if (Unk_17b9950(Unk_17b3dd0_At(self, variations, i)))
                Unk_178f140(Unk_17b3dd0_At(self, variations, i)->field_68, reinterpret_cast<u64>(a1));
        }
    }
    if (!a2) {
        Unk_17e9e10_Result* block = self->field_0->GetFirstBlock();
        if (Unk_17b9920_check(reinterpret_cast<const Unk_17b9920*>(block)))
            Unk_178e450(reinterpret_cast<const Unk_178e450_Shader*>(block), static_cast<Unk_1791080_Device*>(a1));
    }
    Unk_17b3dd0_Item* items = self->field_10;
    Unk_17e9e10_Result* block = self->field_0->GetFirstBlock();
    if (items != nullptr) {
        Unk_17b3dd0_Destroy(items, block->field_1c);
        Unk_179cd30(reinterpret_cast<u64>(items));
    }
    Unk_179cd30(self->field_18);
    if (self->field_20 != 0)
        Unk_179cd30(self->field_20);
    Unk_179cd30(self->field_28);
    Unk_179cd30(self->field_30);
}
