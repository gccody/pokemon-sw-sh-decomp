// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: the textures a pane with a mask or a drop shadow is drawn into.
#include <types.h>
#include "nx_middleware/gfx/Unk_17b8310.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

void* Unk_179cd10(size_t);

struct Unk_1787610_Info;

void Unk_1787610(Unk_1787610_Info*);

struct Unk_17adad0_Info {
    u8 field_0, field_1;
    u16 field_2, field_4, field_6, field_8;
    u8 _a[2];
    s32 field_c, field_10, field_14, field_18, field_1c, field_20;
    u8 _24[4];
    u64 field_28[3];
};
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17adad0_Info, field_28, 0x28);

struct Unk_17adad0_Pane {
    u8 _0[0x50];
    f32 field_50, field_54;
};
PKMN_OFFSET_ASSERT(Unk_17adad0_Pane, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17adad0_Pane, field_54, 0x54);

struct Unk_17adad0_Mask {
    u8 _0[4];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17adad0_Mask, field_4, 0x4);

struct Unk_17adad0_Shadow {
    u8 _0[8];
    u8 field_8;
    u8 _9[3];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17adad0_Shadow, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17adad0_Shadow, field_c, 0xc);

struct Unk_17adad0_Self {
    const Unk_17adad0_Pane* field_0;
    u8 _8[0x40];
    nn::ui2d::RenderTargetTextureInfo* field_48;
    u8 _50[0x20];
    nn::ui2d::RenderTargetTextureInfo* field_70;
    nn::ui2d::RenderTargetTextureInfo* field_78;
    nn::ui2d::RenderTargetTextureInfo* field_80;
    nn::ui2d::RenderTargetTextureInfo* field_88;
};
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_17adad0_Self, field_70, 0x70);

static inline nn::ui2d::RenderTargetTextureInfo* Unk_Create() {
    void* memory = Unk_179cd10(sizeof(nn::ui2d::RenderTargetTextureInfo));
    return memory != nullptr ? new (memory) nn::ui2d::RenderTargetTextureInfo : nullptr;
}
static inline void Unk_Set(Unk_17adad0_Info* info,
                           const Unk_17adad0_Pane* pane,
                           s32 margin,
                           s32 format) {
    info->field_14 = static_cast<s32>(pane->field_50 + static_cast<f32>(margin));
    info->field_18 = static_cast<s32>(pane->field_54 + static_cast<f32>(margin));
    info->field_c = format;
    info->field_10 = 0xa0;
    info->field_1 = 2;
    info->field_6 = 1;
}
// A texture for the pane with the shadow's margin around it.
static inline void Unk_Setup(nn::ui2d::RenderTargetTextureInfo*& texture,
                             const Unk_17adad0_Self* self,
                             const Unk_1791080_Device* device,
                             u64 source,
                             const Unk_17adad0_Shadow* shadow,
                             s32 format) {
    texture = Unk_Create();
    s32 margin = shadow->field_c * 2;
    Unk_17adad0_Info info = {};
    Unk_1787610(reinterpret_cast<Unk_1787610_Info*>(&info));
    Unk_Set(&info, self->field_0, margin, format);
    texture->Unk_17b8a10(device, source, reinterpret_cast<const Unk_17b8a10_Info*>(&info), 0);
}

// 0x71017adad0: one for the mask, one for the shadow and up to three more, each as large as the
// pane and its margin
void Unk_17adad0(Unk_17adad0_Self* self,
                 const Unk_1791080_Device* device,
                 u64 source,
                 const Unk_17adad0_Mask* mask,
                 const Unk_17adad0_Shadow* shadow) {
    if (mask != nullptr && (shadow != nullptr || mask->field_4 & 2)) {
        self->field_48 = Unk_Create();
        Unk_17adad0_Info info = {};
        Unk_1787610(reinterpret_cast<Unk_1787610_Info*>(&info));
        info.field_14 = static_cast<s32>(self->field_0->field_50);
        info.field_18 = static_cast<s32>(self->field_0->field_54);
        info.field_c = 0xb01;
        info.field_10 = 0xa0;
        info.field_1 = 2;
        info.field_6 = 1;
        self->field_48->Unk_17b8a10(device, source,
                                    reinterpret_cast<const Unk_17b8a10_Info*>(&info), 0);
    } else {
        self->field_48 = nullptr;
    }
    if (shadow != nullptr) {
        Unk_Setup(self->field_70, self, device, source, shadow, 0x201);
        if (shadow->field_8 & 0x20) {
            if (shadow->field_8 & 1)
                Unk_Setup(self->field_78, self, device, source, shadow, 0xb01);
            else
                self->field_78 = nullptr;
            if (shadow->field_8 & 2)
                Unk_Setup(self->field_80, self, device, source, shadow, 0xb01);
            else
                self->field_80 = nullptr;
            if (shadow->field_8 & 4)
                Unk_Setup(self->field_88, self, device, source, shadow, 0xb01);
            else
                self->field_88 = nullptr;
        }
    }
}
