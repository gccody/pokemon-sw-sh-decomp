// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a material's texture maps set up from its resource.
#include <types.h>

#include "nx_middleware/gfx/Unk_17b8310.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Unk_17a0140;

u32 Unk_17a0140_get(const Unk_17a0140*);
void* Unk_179ccf0(size_t, size_t);
void* Unk_179e360(void*);
void* Unk_17a0130(void*, u32);
void* Unk_17b9c90(void*);
u32 Unk_17b9d10(void*);
void Unk_17b4a90(void*, u8, u32);
void Unk_17b4ab0(void*, u8, u32);

struct Unk_17a54b0_Accessor {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void* vf14(void* device, const char* name);
};

struct Unk_17a54b0_Source {
    const u8* field_0;
    u8 _8[0x28];
    Unk_17a54b0_Accessor* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Source, field_30, 0x30);

struct Unk_17a54b0_Args {
    u8 _0[0x30];
    const Unk_17a54b0_Source* field_30;
    u8 _38[0x5c];
    u32 field_94;
    u8 _98[8];
    void* field_a0;
    bool field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Args, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Args, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Args, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Args, field_a8, 0xa8);

struct Unk_17a54b0_Resource {
    u8 _0[0x1e];
    u8 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Resource, field_1e, 0x1e);

struct Unk_17a54b0_Texture {
    u16 field_0;
    u8 field_2, field_3;
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Texture, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Texture, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Texture, field_3, 0x3);

struct Unk_17a54b0_Capture {
    s32 field_0;
    u8 field_4[4];
    u8 _8[8];
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Capture, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Capture, field_4, 0x4);

union Unk_17a54b0_Color {
    f32 field_0[4];
    u32 field_0_u[4];

    void Unk_Set(f32 r, f32 g, f32 b, f32 a) {
        field_0[0] = r;
        field_0[1] = g;
        field_0[2] = b;
        field_0[3] = a;
    }
};

struct Unk_17a54b0_Found {
    u64 field_0;
    void* field_8;
    u8 _10[0x10];
    Unk_17a54b0_Color field_20;

    void Unk_Set(Unk_17a54b0_Color color) { field_20 = color; }
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Found, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Found, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Found, field_20, 0x20);

struct Unk_17a54b0_Entry {
    s32 field_0;
    Unk_17a54b0_Color field_4;
    u8 _14[4];
    Unk_17a54b0_Found* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Entry, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Entry, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Entry, field_18, 0x18);

struct Unk_17a54b0_Map {
    u16 field_0_0 : 8;
    u16 field_0_8 : 1;
    u16 field_0_9 : 3;
    u16 field_0_c : 1;
    u16 field_0_d : 3;
    u8 _2[6];
    void* field_8;

    void Unk_Mark(bool capture, u32 depth, bool dummy) {
        field_0_8 = capture;
        field_0_9 = depth;
        field_0_c = dummy;
    }
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Map, field_8, 0x8);

struct Unk_17a54b0_Bits {
    u32 field_0 : 2;
    u32 field_2 : 2;
    u32 field_4 : 2;
    u32 field_6 : 3;
    u32 field_9 : 1;
    u32 field_a : 2;
    u32 field_c : 1;
    u32 field_d : 2;
    u32 field_f : 1;
    u32 field_10 : 1;
    u32 field_11 : 1;
    u32 : 14;
};

struct Unk_17a54b0_Self {
    u8 _0[0x10];
    Unk_17a54b0_Bits field_10;
    u32 field_14_0 : 2;
    u32 : 30;
    u8* field_18;

    u8 Unk_Count() const { return field_14_0; }

    // How much each kind of entry takes of the memory at field_18, and where the next kind starts
    int Unk_Size0() const { return field_10.field_0 * 0x10; }
    int Unk_Size2() const { return field_10.field_2 * 0x14; }
    int Unk_Size4() const { return field_10.field_4 * 0x10; }
    int Unk_Size6() const { return field_10.field_6 * 4; }
    int Unk_Size9() const { return field_10.field_9 * 8; }
    int Unk_Sizea() const { return field_10.field_a * 4; }
    int Unk_Sizec() const { return field_10.field_c * 0xc; }
    int Unk_Sized() const { return field_10.field_d * 0x14; }
    int Unk_Sizef() const { return field_10.field_f * 8; }
    int Unk_Size10() const { return field_10.field_10 * 0x1c; }
    int Unk_Size11() const { return field_10.field_11 * 0x74; }
    int Unk_Stage() const { return field_10.field_10 * 0x10; }
    int Unk_Stages() const { return Unk_Stage() * field_10.field_6; }

    int Unk_Offset9() const { return Unk_Size0() + Unk_Size2() + Unk_Size4(); }
    int Unk_Offseta() const { return Unk_Offset9() + Unk_Size9(); }
    int Unk_Offsetc() const { return Unk_Offseta() + Unk_Sizea(); }
    int Unk_Offset6() const { return Unk_Offsetc() + Unk_Sizec(); }
    int Unk_Offsetd() const { return Unk_Offset6() + Unk_Size6() + Unk_Size10(); }
    int Unk_Offset10() const { return Unk_Offsetd() + Unk_Sized(); }
    int Unk_Offset11() const { return Unk_Offset10() + Unk_Stages(); }
    int Unk_Offsetf() const { return Unk_Offset11() + Unk_Size11(); }
    int Unk_Offset() const { return Unk_Offsetf() + Unk_Sizef(); }

    Unk_17a54b0_Entry* Unk_Entries() const {
        return reinterpret_cast<Unk_17a54b0_Entry*>(field_18 + Unk_Offset());
    }
};
PKMN_OFFSET_ASSERT(Unk_17a54b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a54b0_Self, field_18, 0x18);

Unk_17a54b0_Found* Unk_179fb40(void*, void*);
Unk_17a54b0_Found* Unk_179fbf0(void*, void*);
Unk_17a54b0_Found* Unk_179fe50(void*, void*);
Unk_17a54b0_Found* Unk_17a5a50(Unk_17a54b0_Self*,
                               Unk_17a54b0_Map*,
                               const Unk_17a54b0_Source*,
                               const Unk_17a54b0_Args*,
                               char*);

// 0x71017a54b0: each map's texture is captured, a dummy, or found by its name
void Unk_17a54b0(Unk_17a54b0_Self* self,
                 void* device,
                 const Unk_17a54b0_Source* source,
                 const Unk_17a54b0_Args* args,
                 const Unk_17a54b0_Resource* resource,
                 const Unk_17a54b0_Texture* textures,
                 const u32* flags,
                 const Unk_17a54b0_Capture* captures) {
    if (self->Unk_Count() == 0)
        return;
    const u32* names = reinterpret_cast<const u32*>(source->field_0 + 0xc);
    Unk_17a54b0_Map* maps = reinterpret_cast<Unk_17a54b0_Map*>(self->field_18);
    u8 used = 0;
    u8 count = self->Unk_Count();
    for (u8 i = 0; i < count; ++i) {
        const Unk_17a54b0_Texture* reference = textures + i;
        const u32* flag = flags + i;
        char* name =
            const_cast<char*>(reinterpret_cast<const char*>(names) + names[reference->field_0]);
        Unk_17a54b0_Map* map = &maps[i];
        void* texture;
        if (resource->field_1e & 0x20 && *flag != 0) {
            if (*flag & 1) {
                texture = Unk_17a5a50(self, map, source, args, name)->field_8;
            } else if (*flag & 2) {
                bool dummy, capture;
                if (args->field_a8) {
                    void* memory =
                        Unk_179ccf0(sizeof(nn::ui2d::DummyRenderTargetTextureInfo), 0x10);
                    texture = memory != nullptr ? new (memory)
                                                      nn::ui2d::DummyRenderTargetTextureInfo(name)
                                                : nullptr;
                    dummy = true;
                    capture = false;
                } else {
                    Unk_17a54b0_Found* found = Unk_179fbf0(Unk_179e360(args->field_a0), name);
                    Unk_17a54b0_Entry* entry = &self->Unk_Entries()[used];
                    const Unk_17a54b0_Capture* from = &captures[used];
                    texture = found->field_8;
                    entry->field_0 = from->field_0;
                    entry->field_4.Unk_Set(from->field_4[0] / 255.0f, from->field_4[1] / 255.0f,
                                           from->field_4[2] / 255.0f, from->field_4[3] / 255.0f);
                    entry->field_18 = found;
                    found->Unk_Set(entry->field_4);
                    ++used;
                    dummy = false;
                    capture = true;
                }
                map->Unk_Mark(capture, 0, dummy);
            } else {
                texture = nullptr;
            }
        } else {
            texture = source->field_30->vf14(device, name);
        }
        map->field_8 = texture;
        Unk_17b4a90(map, reference->field_2 & 3, reference->field_3 & 3);
        Unk_17b4ab0(map, reference->field_2 >> 2 & 3, reference->field_3 >> 2 & 3);
    }
}

// 0x71017a5a50: the texture captured under a name, looked up in the layout the map comes from
Unk_17a54b0_Found* Unk_17a5a50(Unk_17a54b0_Self*,
                               Unk_17a54b0_Map* map,
                               const Unk_17a54b0_Source* source,
                               const Unk_17a54b0_Args* args,
                               char* name) {
    const Unk_17a54b0_Source* own = args->field_30;
    u32 last = Unk_17a0140_get(static_cast<const Unk_17a0140*>(args->field_a0));
    void* key = Unk_17b9c90(name);
    u32 index;
    if (own != source) {
        u32 first = args->field_94;
        index = Unk_17b9d10(name) + first;
    } else {
        index = last;
    }
    void* table = Unk_17a0130(args->field_a0, index);
    Unk_17a54b0_Found* found = Unk_179fe50(table, key);
    if (found == nullptr) {
        found = Unk_179fb40(table, key);
        map->field_0_8 = 1;
    }
    map->field_0_9 = last - index;
    return found;
}
