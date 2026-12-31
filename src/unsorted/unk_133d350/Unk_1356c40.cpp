// Scope: common
// The options as they're kept, and read back from the block store. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "unsorted/Unk_1345aa0.h"
#include "unsorted/Unk_2431de8.h"
#include "unsorted/Unk_d0c0.h"

Unk_1345aa0_Value<u32> Unk_134d020(Unk_13471e0_Store* self, const u32& key);

// Where an option is kept: which of the stores, and its key there.
struct Unk_1356c40_Key {
    s32 field_0;
    u32 field_4;
};
extern const Unk_1356c40_Key Unk_2431d60;
extern const Unk_1356c40_Key Unk_2431d68;
extern const Unk_1356c40_Key Unk_2431d70;
extern const Unk_1356c40_Key Unk_2431d78;
extern const Unk_1356c40_Key Unk_2431d80;
extern const Unk_1356c40_Key Unk_2431d88;
extern const Unk_1356c40_Key Unk_2431d90;
extern const Unk_1356c40_Key Unk_2431d98;
extern const Unk_1356c40_Key Unk_2431da0;
extern const Unk_1356c40_Key Unk_2431da8;
extern const Unk_1356c40_Key Unk_2431db0;
extern const Unk_1356c40_Key Unk_2431db8;
extern const Unk_1356c40_Key Unk_2431dc0;
extern const Unk_1356c40_Key Unk_2431dc8;
extern const Unk_1356c40_Key Unk_2431dd0;
extern const Unk_1356c40_Key Unk_2431dd8;
extern const Unk_1356c40_Key Unk_2431de0;

class Unk_23a8100 {
public:
    void vf3(u64 name, u32, f32 value);
};
struct Unk_24ba4f0_Object {
    u8 _0[0x108];
    Unk_23a8100 field_108;
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Object, field_108, 0x108);
extern Unk_24ba4f0_Object* Unk_24ba4f0;
struct Unk_ea3b30_Self;
struct Unk_ea3c00_Self;
void Unk_ea3b30(Unk_ea3b30_Self* self);
void Unk_ea3c00(Unk_ea3c00_Self* self);
extern void* Unk_24ba608;
// The volumes of an option's eleven values.
extern const f32 Unk_2431eb0[];

struct Unk_1356c40_Options {
    u32 bit_0 : 2;
    u32 bit_2 : 1;
    u32 bit_3 : 1;
    u32 bit_4 : 4;
    u32 bit_8 : 1;
    u32 bit_9 : 4;   // the volume of the music
    u32 bit_13 : 4;  // of the sounds
    u32 bit_17 : 4;  // of the voices
    u32 bit_21 : 1;
    u32 bit_22 : 1;
    u32 bit_23 : 1;
    u32 bit_24 : 1;
    u32 bit_25 : 1;
    u32 bit_26 : 1;
    u32 bit_27 : 1;
    u32 bit_28 : 1;
    u32 bit_29 : 1;
};

// The block of the options.
class Unk_1356c40_Block : public Unk_2431de8 {
public:
    Unk_1356c40_Options field_60;
};
PKMN_OFFSET_ASSERT(Unk_1356c40_Block, field_60, 0x60);

static inline void Unk_SetVolume(Unk_23a8100& sound, const Unk_5cfaf0_Name& name, f32 volume) {
    sound.vf3(reinterpret_cast<u64>(&name), 0, volume);
}

// Reads an option; tells the store's listener when it isn't there.
static inline u32 Unk_Read(const Unk_1356c40_Key& key) {
    Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, key.field_0);
    const Unk_1345aa0_Value<u32> value = Unk_134d020(store, key.field_4);
    if (!value.field_0 && store->field_58 != nullptr)
        store->field_58->vf10(&key.field_4);
    return value.field_value;
}

// 0x7101356c40: reads the options, and puts those that take effect at once in place.
void Unk_1356c40(Unk_1356c40_Block* self) {
    Unk_1356c40_Options& options = self->field_60;
    options.bit_0 = Unk_Read(Unk_2431d60);
    options.bit_2 = Unk_Read(Unk_2431d68);
    options.bit_3 = Unk_Read(Unk_2431d70);
    options.bit_4 = Unk_Read(Unk_2431d78);
    options.bit_8 = Unk_Read(Unk_2431d80);
    options.bit_9 = Unk_Read(Unk_2431d88);
    options.bit_13 = Unk_Read(Unk_2431d90);
    options.bit_17 = Unk_Read(Unk_2431d98);
    options.bit_21 = Unk_Read(Unk_2431da0);
    options.bit_23 = Unk_Read(Unk_2431da8);
    options.bit_22 = Unk_Read(Unk_2431db0);
    options.bit_24 = Unk_Read(Unk_2431db8);
    options.bit_25 = Unk_Read(Unk_2431dc0);
    options.bit_26 = Unk_Read(Unk_2431dc8);
    options.bit_27 = Unk_Read(Unk_2431dd0);
    options.bit_29 = Unk_Read(Unk_2431de0);
    options.bit_28 = Unk_Read(Unk_2431dd8);
    if (options.bit_24 == 0)
        Unk_ea3b30(static_cast<Unk_ea3b30_Self*>(Unk_24ba608));
    else
        Unk_ea3c00(static_cast<Unk_ea3c00_Self*>(Unk_24ba608));
    Unk_SetVolume(Unk_24ba4f0->field_108, Unk_5cfad0_Literal("Config_BGMVolume").Unk_5cfad0(),
                  Unk_2431eb0[options.bit_9]);
    Unk_SetVolume(Unk_24ba4f0->field_108, Unk_5cfad0_Literal("Config_SEVolume").Unk_5cfad0(),
                  Unk_2431eb0[options.bit_13]);
    Unk_SetVolume(Unk_24ba4f0->field_108, Unk_5cfad0_Literal("Config_VoiceVolume").Unk_5cfad0(),
                  Unk_2431eb0[options.bit_17]);
}
