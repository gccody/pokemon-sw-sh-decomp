// Scope: common
//
// Small steps of UI scenes: a page's animation and text, a list's place, a drawn row's
// description. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14abe00_Parts;
void Unk_14ab0c0(u64 self, u64 key);
void Unk_14ab440(u64 self, u64 key, f32 frame);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_67d450(Unk_239a418* text, u64* key, Unk_239a418* data);
void Unk_14f5350(void* self, void* desc);
struct Unk_14f5490_Self;
void Unk_14f5630(Unk_14f5490_Self* self, f32 value);

struct Unk_14d9980_Name {
    u64 field_0 = 0;
};

struct Unk_14d9980_Layout {
    void Unk_Begin(const Unk_14d9980_Name& name) {
        Unk_14ab0c0(reinterpret_cast<u64>(this), reinterpret_cast<u64>(&name));
    }
    void Unk_SetFrame(const Unk_14d9980_Name& name, f32 frame) {
        Unk_14ab440(reinterpret_cast<u64>(this), reinterpret_cast<u64>(&name), frame);
    }
    void Unk_SetText(const Unk_14d9980_Name& name, u32 a2) {
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(this), reinterpret_cast<u64>(&name), a2);
    }

    u8 _0[0x2e8];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};

struct Unk_14d9980_Self {
    u8 _0[0x58];
    Unk_14d9980_Name field_58;
    u8 _60[8];
    Unk_14d9980_Name field_68;
    u8 _70[0x38];
    Unk_14d9980_Layout* field_a8;
    Unk_239a418* field_b0;
    u8 _b8[8];
    // The names of the texts.
    Unk_14d9980_Name field_c0;
    Unk_14d9980_Name field_c8;
    Unk_14d9980_Name field_d0;
    Unk_14d9980_Name field_d8;
    Unk_14d9980_Name field_e0;
};
PKMN_OFFSET_ASSERT(Unk_14d9980_Self, field_c0, 0xc0);

struct Unk_14e4920_Vector {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

// The layout's panes: placed, shown and measured by their handles.
struct Unk_14e4920_Layout {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const void* pane, const Unk_14e4920_Vector& position);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(const void* pane, bool visible);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(const void* pane, const void* color);
    virtual void vf26(const void* parent, const void* pane);
};

struct Unk_14e4920_Cursor {
    u8 _0[8];
    u32 field_8;
};
struct Unk_14e4920_Row {
    u64 field_0;
    u64 field_8;
};
struct Unk_14e4920_Self {
    const u64* Unk_Pane(s32 i) const { return &field_a8[i].field_0; }
    const u64* Unk_Place(s32 i) const { return &field_a8[i].field_8; }

    u8 _0[0x98];
    Unk_14e4920_Layout* field_98;
    u8 _a0[8];
    Unk_14e4920_Row field_a8[9];
    u64 field_138;
    u8 _140[0x120];
    Unk_14e4920_Cursor* field_260;
    u8 _268[0x28];
    s32 field_290;
    u8 _294[0x27c];
    u32 field_510;
    u32 field_514;
};
PKMN_OFFSET_ASSERT(Unk_14e4920_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14e4920_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_14e4920_Self, field_510, 0x510);

struct Unk_14ee1c0_Desc {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
};
struct Unk_14ee1c0_Settings {
    u8 _0[0xc];
    u32 field_c;
    s32 field_10;
};
struct Unk_14ee1c0_Self {
    u8 _0[0x98];
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0x5a0];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u32 field_690;
    u8 _694[0x9c];
    void* field_730;
    u8 _738[0x18];
    Unk_14ee1c0_Settings* field_750;
};
PKMN_OFFSET_ASSERT(Unk_14ee1c0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_14ee1c0_Self, field_730, 0x730);

struct Unk_14fc1c0_Layout {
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
    virtual void vf12(const u64& name);
};
struct Unk_14fc1c0_Self {
    u8 _0[0x98];
    Unk_14fc1c0_Layout* field_98;
    u8 _a0[8];
    u64 field_a8;  // a name's hash
    u8 _b0[0xc0];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_14fc1c0_Self, field_170, 0x170);

// 0x71014d9980
void Unk_14d9980(Unk_14d9980_Self* self, u32 page) {
    u32 index = page - 1;
    self->field_a8->Unk_Begin(Unk_14d9980_Name(self->field_58));
    self->field_a8->Unk_SetFrame(Unk_14d9980_Name(self->field_58),
                                 static_cast<f32>(static_cast<s32>(index)));
    Unk_14d9980_Name text;
    switch (index) {
        case 0:
        case 1:
        case 2:
            text = self->field_c0;
            break;
        case 3:
        case 4:
        case 5:
            text = self->field_c8;
            break;
        case 6:
        case 7:
        case 8:
            text = self->field_d0;
            break;
        case 9:
            text = self->field_d8;
            break;
        case 10:
            text = self->field_e0;
            break;
    }
    Unk_67d450(self->field_b0, &text.field_0,
               Unk_239a418_Ref<Unk_239a418>(self->field_a8->field_2e8.m_ptr).m_ptr);
    self->field_a8->Unk_SetText(Unk_14d9980_Name(self->field_68), 10);
}

// 0x71014e4920
// NON_MATCHING: the address of the row is computed before the first call in the
// original, after it in ours.
void Unk_14e4920(Unk_14e4920_Self* self, u32 row) {
    s32 index = row;
    self->field_98->vf10(&self->field_138, true);
    self->field_260->field_8 = row;
    self->field_98->vf5(&self->field_138, Unk_14e4920_Vector());
    self->field_98->vf26(self->Unk_Place(index), &self->field_138);
    for (s32 i = 0; i < self->field_290; ++i) {
        if (i == index) {
            self->field_98->vf25(self->Unk_Pane(index), &self->field_510);
        } else {
            self->field_98->vf25(self->Unk_Pane(i), &self->field_514);
        }
    }
}

// 0x71014ee1c0
// NON_MATCHING: the original stores the layout through the address of the
// description, made in both branches; ours stores to the stack directly.
void Unk_14ee1c0(Unk_14ee1c0_Self* self) {
    Unk_14ee1c0_Desc desc;
    Unk_239a418_Ref<Unk_239a418> layout(self->field_98.m_ptr);
    desc.field_0 = layout;
    desc.field_8 = self->field_670;
    desc.field_10 = self->field_688;
    desc.field_18 = self->field_678;
    desc.field_20 = self->field_680;
    desc.field_28 = self->field_750->field_c;
    desc.field_2c = self->field_640;
    desc.field_30 = self->field_690;
    Unk_14f5350(self->field_730, &desc);
    Unk_14f5630(reinterpret_cast<Unk_14f5490_Self*>(self->field_730),
                static_cast<f32>(self->field_750->field_10));
}

// 0x71014fc1c0
// NON_MATCHING: one load: the original reaches the member through the pointer the
// copy left, ours through the object.
void Unk_14fc1c0(Unk_14fc1c0_Self* self) {
    if (!self->field_170) {
        return;
    }
    if (self->field_a8 != 0xcbf29ce484222645 && self->field_a8 != 0) {
        self->field_98->vf12(self->field_a8);
    }
}
