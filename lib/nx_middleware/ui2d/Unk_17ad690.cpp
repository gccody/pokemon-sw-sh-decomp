// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a mask's texture and shader set up.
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

struct Unk_17ad690_Info {
    u8 _0[8];
    u16 field_8;
    u8 field_a, field_b;
    u32 field_c;
    u16 field_10;
    u8 field_12, field_13, field_14;
};
PKMN_OFFSET_ASSERT(Unk_17ad690_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ad690_Info, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17ad690_Info, field_14, 0x14);

struct Unk_17ad690_Map {
    u64 field_0, field_8;
    void Unk_Set(u64 value) { Unk_17b4a50_set(reinterpret_cast<Unk_17b4a50*>(this), value); }
};
PKMN_OFFSET_ASSERT(Unk_17ad690_Map, field_8, 0x8);

struct Unk_17ad690_Self {
    u64 field_0;
    const Unk_17ad690_Info* field_8;
    Unk_17ad690_Map field_10, field_20;
    u64 field_30;
    Unk_17ad690_Shader* field_38;
    s32 field_40;
    u8 _44[0x15c];
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_17ad690_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad690_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17ad690_Self, field_1a0, 0x1a0);

struct Unk_17a0000_T;
struct Unk_17a0000_Accessor;
Unk_17ad690_Found* Unk_179fca0(void*, const char*);
u64 Unk_179fe50(void*, void*);
u64 Unk_179fbf0(void*, void*);

void Unk_17a0000(Unk_17a0000_T*, u64, void*, u64, Unk_17a0000_Accessor*, const char*);

void* Unk_179f4e0(void*, u64, u32, u64, void*);
s32 Unk_17b9050(void*, u32, u64, void*);

inline const char* Unk_Name(u16 index, const Unk_17ad690_Args* args) {
    const u32* names = reinterpret_cast<const u32*>(args->field_30->field_0 + 0xc);
    return reinterpret_cast<const char*>(names) + names[index];
}
inline Unk_17ad690_Found* Unk_Load(u16 index, const Unk_17ad690_Args* args) {
    const char* name = Unk_Name(index, args);
    return Unk_179fca0(Unk_179e360(args->field_a0), name);
}

// 0x71017ad690: the textures an extended user data block names, their samplers and the shader's
// variation
void Unk_17ad690(Unk_17ad690_Self* self,
                 u64 a1,
                 void* device,
                 const Unk_17ad690_Info* info,
                 Unk_17ad690_Args* args) {
    const Unk_17ad690_Source* source = args->field_30;
    const u32* names = reinterpret_cast<const u32*>(source->field_0 + 0xc);
    self->field_8 = info;
    if (info->field_14 & 1) {
        u64 value = Unk_Load(info->field_10, args)->field_8;
        self->field_20.Unk_Set(value);
    }
    Unk_17b4a90(&self->field_20, info->field_12 & 3, info->field_13 & 3);
    Unk_17b4ab0(&self->field_20, info->field_12 >> 2 & 3, info->field_13 >> 2 & 3);
    const char* name = reinterpret_cast<const char*>(names) + names[info->field_8];
    if (info->field_c & 1) {
        Unk_17ad690_Found* found = reinterpret_cast<Unk_17ad690_Found*>(
            Unk_179fe50(Unk_179e360(args->field_a0), const_cast<char*>(name)));
        if (found == nullptr) {
            found = Unk_Load(info->field_8, args);
            self->field_1a0 = true;
        }
        self->field_10.Unk_Set(found->field_8);
    } else if (info->field_c & 2) {
        void* table = Unk_179e360(args->field_a0);
        Unk_17ad690_Found* found =
            reinterpret_cast<Unk_17ad690_Found*>(Unk_179fbf0(table, const_cast<char*>(name)));
        Unk_17a0000(static_cast<Unk_17a0000_T*>(table), a1, device,
                    reinterpret_cast<u64>(args->field_20),
                    reinterpret_cast<Unk_17a0000_Accessor*>(source->field_30), name);
        self->field_10.Unk_Set(found->field_8);
        self->field_1a0 = true;
    } else {
        self->field_10.Unk_Set(source->field_30->vf14(device, name));
    }
    Unk_17b4a90(&self->field_10, info->field_a & 3, info->field_b & 3);
    Unk_17b4ab0(&self->field_10, info->field_a >> 2 & 3, info->field_b >> 2 & 3);
    s32 key = 0;
    self->field_38 = static_cast<Unk_17ad690_Shader*>(
        Unk_179f4e0(args->field_20, reinterpret_cast<u64>(device), 0x4b53414d, 1, &key));
    self->field_40 = Unk_17b9050(self->field_38->field_38, 0x4b53414d, 1, &key);
}
