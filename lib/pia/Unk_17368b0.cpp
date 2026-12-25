// Scope: common
// Pia: whether a session's sizes are valid ones.
#include <types.h>

struct Unk_174de50;
struct Unk_17368b0_Setting {
    u8 _0[0x98];
    u8* field_98;
};
PKMN_OFFSET_ASSERT(Unk_17368b0_Setting, field_98, 0x98);
struct Unk_27fa878_Data_0 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27fa878_Data_0, field_10, 0x10);
void* Unk_174de50_get(const Unk_174de50*);
bool Unk_1652f90(void*);
extern void* Unk_27fc2d8;
extern Unk_27fa878_Data_0* Unk_27fa878;

// 28 bytes, or 48 where the network has the longer headers; then 100 or 120.
template <u32 Short, u32 Long>
static inline u32 Unk_Size() {
    auto* setting = static_cast<Unk_17368b0_Setting*>(Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8)));
    u32 size;
    if (setting != nullptr) {
        if (setting->field_98 != nullptr) {
            size = Unk_1652f90(setting->field_98 + 0x18) ? Long : Short;
        } else {
            size = Short;
        }
    } else {
        size = Short;
    }
    return size;
}

static inline bool Unk_IsValid(u32 a1, u32 a2, u32 a3) {
    if (a1 - 1 > 999999 || (a2 & 3) != 0)
        return false;
    u32 header = Unk_Size<0x1c, 0x30>();
    Unk_27fa878_Data_0* limits = Unk_27fa878;
    if (limits->field_0 + header < a2)
        return false;
    u32 least = limits->field_10;
    return Unk_Size<0x64, 0x78>() + least <= a2 && static_cast<s32>(a3) > 0;
}

// 0x71017368b0
bool Unk_17368b0(u64, u32 a1, u32 a2, u32 a3) {
    if (!Unk_IsValid(a1, a2, a3))
        return false;
    return true;
}
