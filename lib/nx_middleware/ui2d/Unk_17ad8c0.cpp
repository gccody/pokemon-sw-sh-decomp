// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a drop shadow's texture and shaders set up.
#include <types.h>

struct Unk_17b4a50;

void* Unk_179e360(void*);

void Unk_17b4a50_set(Unk_17b4a50*, u64);

void Unk_17b4a90(void*, u8, u32);

void Unk_17b4ab0(void*, u8, u32);

struct Unk_17ad690_Found {
    u64 field_0;
    u64 field_8;
};

struct Unk_17ad690_Shader {
    u8 _0[0x38];
    void* field_38;
};

void* Unk_17b3af0(void*, u32);
s32 Unk_178f1e0(void*, u32, u32, void*);

extern const s32 Unk_1f4960c[22] __attribute__((visibility("hidden")));

struct Unk_17ad690_Accessor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 type, const char* name);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual u64 vf14(void* device, const char* name);
};

struct Unk_17ad690_Source {
    const u8* field_0;
    u8 _8[0x28];
    Unk_17ad690_Accessor* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17ad690_Source, field_30, 0x30);

struct Unk_17ad690_Args {
    u8 _0[0x20];
    void* field_20;
    u8 _28[8];
    const Unk_17ad690_Source* field_30;
    u8 _38[0x68];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17ad690_Args, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ad690_Args, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17ad690_Args, field_a0, 0xa0);

struct Unk_17ad690_Map {
    u64 field_0, field_8;
    void Unk_Set(u64 value) { Unk_17b4a50_set(reinterpret_cast<Unk_17b4a50*>(this), value); }
};
PKMN_OFFSET_ASSERT(Unk_17ad690_Map, field_8, 0x8);

Unk_17ad690_Found* Unk_179fca0(void*, const char*);
u64 Unk_179fe50(void*, void*);
u64 Unk_179fbf0(void*, void*);

void* Unk_179f4e0(void*, u64, u32, u64, void*);
s32 Unk_17b9050(void*, u32, u64, void*);

struct Unk_17ad8c0_Info {
    u32 field_0;
    u16 field_4;
    u8 field_6, field_7;
};
struct Unk_17ad8c0_Self {
    u8 _0[0x58];
    const Unk_17ad8c0_Info* field_58;
    Unk_17ad690_Map field_60;
    u8 _70[0x68];
    Unk_17ad690_Shader* field_d8;
    s32 field_e0[22];
    s32 field_138[22];
};
PKMN_OFFSET_ASSERT(Unk_17ad8c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ad8c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17ad8c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17ad8c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_17ad8c0_Self, field_138, 0x138);
inline const char* Unk_Name(u16 index, const Unk_17ad690_Args* args) {
    const u32* names = reinterpret_cast<const u32*>(args->field_30->field_0 + 0xc);
    return reinterpret_cast<const char*>(names) + names[index];
}
inline Unk_17ad690_Found* Unk_Load(u16 index, const Unk_17ad690_Args* args) {
    const char* name = Unk_Name(index, args);
    return Unk_179fca0(Unk_179e360(args->field_a0), name);
}

// 0x71017ad8c0: its texture and sampler, and a variation of the shader for each of 22 keys
void Unk_17ad8c0(Unk_17ad8c0_Self* self,
                 u64 device,
                 const Unk_17ad8c0_Info* info,
                 Unk_17ad690_Args* args) {
    self->field_58 = info;
    u64 value = Unk_Load(info->field_4, args)->field_8;
    self->field_60.Unk_Set(value);
    Unk_17b4a90(&self->field_60, info->field_6 & 3, info->field_7 & 3);
    Unk_17b4ab0(&self->field_60, info->field_6 >> 2 & 3, info->field_7 >> 2 & 3);
    s32 key = 0;
    self->field_d8 =
        static_cast<Unk_17ad690_Shader*>(Unk_179f4e0(args->field_20, device, 0x48535244, 1, &key));
    void* table = self->field_d8->field_38;
    for (int i = 0; i < 22; ++i) {
        s32 value = Unk_1f4960c[i];
        self->field_e0[i] = Unk_17b9050(table, 0x48535244, 1, &value);
        self->field_138[i] = Unk_178f1e0(Unk_17b3af0(self->field_d8, self->field_e0[i]), 4, 3,
                                         const_cast<char*>("uDropShadowBlur"));
    }
}
