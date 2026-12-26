// Scope: common
// The panes a layout object keeps, taken by name, and the text it puts in a buffer, plain or
// with a key. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_17b5b70;
struct Unk_67bdd0;
struct Unk_67bea0_Buffer;
struct Unk_67bf70;
u16 Unk_17b5b70_get(const Unk_17b5b70*);
u32 Unk_67bdd0_getField78(const Unk_67bdd0* self);
bool Unk_67bf00(Unk_67bea0_Buffer* buffer, u16 c);
void Unk_67bf70_call(Unk_67bf70* buffer);
void Unk_67bfa0(void* buffer);
void* Unk_685270(void* layout, void* name);
void Unk_685570(u64 layout, void* pane, u32 count);

struct Unk_67d280_Header {
    u8 _0[0x8];
    u32 field_8;  // 0: the text has a key
};
PKMN_OFFSET_ASSERT(Unk_67d280_Header, field_8, 0x8);

struct Unk_67d280_Pane {
    u8 _0[0x30];
    f32 field_30;
    f32 field_34;
    f32 field_38;
    u8 _3c[0xcc];
    void* field_108;
    u8 _110[0x4];
    u16 field_114_0 : 2;
    u16 field_114_2 : 1;  // +0x108 has changed
    u16 field_114_3 : 13;

    bool Changed(bool changed) {
        u8 dirty = field_114_2;
        dirty |= changed;
        field_114_2 = dirty;
        return changed;
    }
    void SetField108(void* value) {
        if (Changed(field_108 != value))
            field_108 = value;
    }
};
PKMN_OFFSET_ASSERT(Unk_67d280_Pane, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_67d280_Pane, field_108, 0x108);

struct alignas(16) Unk_67d280_Vec {
    u64 field_0;
    u64 field_8;
};

struct Unk_67d280_Item {
    Unk_67d280_Pane* field_0;
    u8 _8[0x8];
    Unk_67d280_Vec field_10;
    Unk_67d280_Vec field_20;
    u8 _30[0x60];
    u16 field_90;
    u8 field_92;
    u8 _93[0xd];
};
PKMN_SIZE_ASSERT(Unk_67d280_Item, 0xa0);
PKMN_OFFSET_ASSERT(Unk_67d280_Item, field_92, 0x92);

struct Unk_67d280_Self {
    u8 _0[0x58];
    Unk_67d280_Item* field_58;
    u8 _60[0x20];
    void* field_80;
    void* field_88;  // the layout
    const Unk_67d280_Header* field_90;
    u8 field_98;
    u8 _99;
    u8 field_9a;
    u8 _9b[0x76];
    bool field_111;

    Unk_67d280_Item& At(u8 index) { return field_58[index]; }
};
PKMN_OFFSET_ASSERT(Unk_67d280_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67d280_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_67d280_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_67d280_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_67d280_Self, field_111, 0x111);

// 0x710067d280
void Unk_67d280(void* self_, const u16* text, s32 length, u16 key, void* buffer_) {
    Unk_67d280_Self* self = static_cast<Unk_67d280_Self*>(self_);
    Unk_67bea0_Buffer* buffer = static_cast<Unk_67bea0_Buffer*>(buffer_);
    Unk_67bdd0_getField78(reinterpret_cast<const Unk_67bdd0*>(buffer));
    Unk_67bfa0(buffer);
    if (self->field_90->field_8 == 0) {
        key = key * 0x2983 + 0x7c89;
        for (u32 i = 0; i < length; ++i, ++text) {
            if (!Unk_67bf00(buffer, *text ^ key)) {
                Unk_67bfa0(buffer);
                return;
            }
            key = (key >> 13) | (key << 3);
        }
    } else {
        for (u32 i = 0; i < length; ++i, ++text) {
            if (!Unk_67bf00(buffer, *text)) {
                Unk_67bfa0(buffer);
                return;
            }
        }
    }
    Unk_67bf70_call(reinterpret_cast<Unk_67bf70*>(buffer));
}

// 0x710067d770
void Unk_67d770(void* self_, void* pane, u32 count) {
    Unk_67d280_Self* self = static_cast<Unk_67d280_Self*>(self_);
    self->At(self->field_9a).field_0 = static_cast<Unk_67d280_Pane*>(pane);
    if (Unk_17b5b70_get(reinterpret_cast<const Unk_17b5b70*>(self->At(self->field_9a).field_0)) <
        count)
        Unk_685570(reinterpret_cast<u64>(self->field_88), pane, count);
    if (self->field_80 != nullptr)
        self->At(self->field_9a).field_0->SetField108(self->field_80);
    Unk_67d280_Item& item = self->At(self->field_9a);
    const Unk_67d280_Pane* from = item.field_0;
    reinterpret_cast<float32x4_t&>(item.field_10) =
        float32x4_t{from->field_30, from->field_34, from->field_38, 0.0f};
    self->At(self->field_9a).field_20 = self->At(self->field_9a).field_10;
    self->At(self->field_9a).field_92 = self->field_9a;
    self->At(self->field_9a).field_90 = 0;
    ++self->field_9a;
    if (self->field_9a == self->field_98)
        self->field_111 = true;
}

// 0x710067d8c0
void Unk_67d8c0(void* self_, void* name, u32 count) {
    Unk_67d280_Self* self = static_cast<Unk_67d280_Self*>(self_);
    Unk_67d770(self, Unk_685270(self->field_88, name), count);
}
