// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a material's shader and blend state set up.
#include "nx_middleware/ui2d/Unk_17a5e40.h"

#include <types.h>

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Unk_178f8f0;
struct Unk_178f910;
struct Unk_178f930_Info;
struct Unk_1788310_State;
struct Unk_1791080_Device;
struct Unk_17874c0_Info;
struct Unk_1787490_Info;
struct Unk_179b600_ColorBlend;
struct Unk_179b600_Blend;

extern s32 Unk_27fd740;

void* Unk_179cd10(size_t);
void* Unk_179ccf0(size_t, size_t);
s32 Unk_179ba90(void*, void*);
void Unk_178f8f0_set(Unk_178f8f0*);
size_t Unk_179b600(Unk_17874c0_Info*,
                   Unk_1787490_Info*,
                   const Unk_179b600_ColorBlend*,
                   const Unk_179b600_Blend*);
void Unk_178f910_set(Unk_178f910*, u64, u64);
void Unk_178f930(Unk_1788310_State*, const Unk_1791080_Device*, const Unk_178f930_Info&);
void* Unk_179f4e0(void*, u64, u32, u64, void*);
u16 Unk_17b9050(void*, u32, u64, void*);

struct Unk_17a5900_Blend {
    u8 field_0[4];
};

struct Unk_17a5900_State {
    u8 _0[0x28];

    Unk_17a5900_State() { Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(this)); }
    void Unk_SetMemory(void* memory, size_t size) {
        Unk_178f910_set(reinterpret_cast<Unk_178f910*>(this), reinterpret_cast<u64>(memory), size);
    }
};
PKMN_SIZE_ASSERT(Unk_17a5900_State, 0x28);

struct Unk_17a5900_Info {
    u64 field_0[6];
};

struct Unk_17a5900_Target {
    u64 field_0[4];
};

// The blending of the colours, and that of alpha: its own where there are two
inline Unk_17a5900_Blend* Unk_Color(const Unk_17a5e40_Material* self) {
    return Unk_At<Unk_17a5900_Blend>(self->field_18, self->Unk_Offseta());
}
inline Unk_17a5900_Blend* Unk_Alpha(const Unk_17a5e40_Material* self) {
    if (self->field_10.field_a == 2) {
        int offset = self->Unk_Offseta() + int(sizeof(Unk_17a5900_Blend));
        return Unk_At<Unk_17a5900_Blend>(self->field_18, offset);
    }
    return Unk_Color(self);
}

// 0x71017a5900: a blend state of its own, unless the common ones do
void Unk_17a5900(Unk_17a5e40_Material* self, const Unk_1791080_Device* device) {
    s32 kind;
    if (self->field_10.field_a != 0)
        kind = Unk_179ba90(Unk_Color(self), Unk_Alpha(self));
    else
        kind = Unk_27fd740;
    if (kind == 7) {
        void* memory = Unk_179cd10(sizeof(Unk_17a5900_State));
        self->field_40 = memory != nullptr ? new (memory) Unk_17a5900_State : nullptr;
        const Unk_17a5900_Blend* color = Unk_Color(self);
        const Unk_17a5900_Blend* alpha = Unk_Alpha(self);
        Unk_17a5900_Info info = {};
        Unk_17a5900_Target target = {};
        size_t size = Unk_179b600(reinterpret_cast<Unk_17874c0_Info*>(&info),
                                  reinterpret_cast<Unk_1787490_Info*>(&target),
                                  reinterpret_cast<const Unk_179b600_ColorBlend*>(color),
                                  reinterpret_cast<const Unk_179b600_Blend*>(alpha));
        self->field_40->Unk_SetMemory(Unk_179ccf0(size, 8), size);
        Unk_178f930(reinterpret_cast<Unk_1788310_State*>(self->field_40), device,
                    reinterpret_cast<const Unk_178f930_Info&>(info));
    } else {
        self->field_40 = nullptr;
    }
}

struct Unk_17a5e40_Stage {
    s32 field_0, field_4, field_8, field_c;
};

struct Unk_17a5e40_Constants {
    Unk_17a5e40_Stage field_0[6];
};
PKMN_SIZE_ASSERT(Unk_17a5e40_Constants, 0x60);

struct Unk_17a5e40_Shader {
    u8 _0[0x38];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a5e40_Shader, field_38, 0x38);

struct Unk_17a5e40_Owner {
    u8 _0[0x38];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a5e40_Owner, field_38, 0x38);

// 0x71017a5e40: the shader whose key is made of the material's stages, if it has any
bool Unk_17a5e40(Unk_17a5e40_Material* self, u64 device, Unk_17a5e40_Owner* owner) {
    if (!self->field_14.field_10 && !self->field_14.field_11)
        return false;
    Unk_17a5e40_Constants constants = {};
    u32 kind;
    if (self->field_14.field_10) {
        const Unk_17a5e40_Stage* stages =
            Unk_At<const Unk_17a5e40_Stage>(self->field_18, self->Unk_OffsetStages());
        kind = 0x42435444;
        for (u32 i = 0; i < self->field_14.field_6; ++i) {
            constants.field_0[i].field_0 = stages[i].field_0;
            constants.field_0[i].field_4 = stages[i].field_4;
            constants.field_0[i].field_8 = stages[i].field_8;
            constants.field_0[i].field_c = stages[i].field_c;
        }
    } else {
        constants = *Unk_At<const Unk_17a5e40_Constants>(self->field_18, self->Unk_Offset11());
        kind = 0x53554243;
    }
    self->field_20 = static_cast<Unk_17a5e40_Shader*>(
        Unk_179f4e0(owner->field_38, device, kind, 0x18, &constants));
    u16 id = Unk_17b9050(self->field_20->field_38, kind, 0x18, &constants);
    self->field_48_4 = 0xf;
    self->field_4a = id;
    return true;
}
