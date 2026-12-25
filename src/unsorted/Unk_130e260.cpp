// Scope: common
// Texts drawn with a font for each language (130e260), and the texts of a list
// (130e7d0). Placeholder names: rename once the classes are known.
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_17b7510;
struct Unk_17b7510_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
};
Unk_17b7510_Result* Unk_17b7510_get(const Unk_17b7510*);
u16* Unk_67c470(const u16*);
bool Unk_1305df0(u32);
bool Unk_1305dc0(u32, bool);
u32 Unk_1305da0(u16);
void Unk_13100d0(void*, u16, u32);
extern const u64 Unk_1f336b0[] __attribute__((visibility("hidden")));
struct Unk_24ba5c8_Fonts {
    Unk_239a418* field_0[4];
};
struct Unk_24ba5c8_Type {
    u8 _0[0x1c0];
    Unk_24ba5c8_Fonts field_1c0[8];
};
PKMN_OFFSET_ASSERT(Unk_24ba5c8_Type, field_1c0, 0x1c0);
extern Unk_24ba5c8_Type* Unk_24ba5c8;

inline u64 Unk_130e260_FontIndex(u32 kind) {
    return kind - 2 <= 7 ? Unk_1f336b0[static_cast<s32>(kind - 2)] : 0;
}
inline Unk_239a418_Ref<Unk_239a418> Unk_130e260_FontOf(u32 kind, s32 size) {
    u64 index = Unk_130e260_FontIndex(kind);
    return Unk_239a418_Ref<Unk_239a418>(Unk_24ba5c8->field_1c0[index].field_0[size]);
}

// The object isn't used, and its caller here doesn't set it.
// 0x710130e260
// NON_MATCHING: the same blocks; the original sets `any` before the first test and
// keeps the text and the font in other registers.
bool Unk_130e260(void* a0, const u16* text, void* a2, u64 count, u32 kind, u32 size, u32 a6) {
    Unk_17b7510_Result* r0 = Unk_17b7510_get(static_cast<const Unk_17b7510*>(a2));
    if (r0 != nullptr && r0->vf9() != 2)
        return false;
    Unk_239a418_Ref<Unk_239a418> font = Unk_130e260_FontOf(kind, size);
    Unk_239a418_Ref<Unk_239a418> base = font;
    bool any = false;
    const u16* end = text + count;
    if (end > text && *text != 0) {
        do {
            const u16* next = Unk_67c470(text);
            if (text != next) {
                text = next;
            } else {
                if (Unk_1305df0(*text)) {
                    font = base;
                } else if (Unk_1305dc0(*text, false)) {
                    font = Unk_130e260_FontOf(Unk_1305da0(*text), size);
                } else {
                    Unk_13100d0(font.m_ptr, *text, a6);
                    any = true;
                }
                ++text;
            }
        } while (end > text && *text != 0);
    }
    return any;
}
struct Unk_130e7d0_Part {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x32];
    u16 field_112;
};
PKMN_OFFSET_ASSERT(Unk_130e7d0_Part, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_130e7d0_Part, field_112, 0x112);
struct Unk_130e7d0_Entry {
    Unk_130e7d0_Part* field_0;
    struct {
        u32 field_8;
        u32 field_c;
    } b;
};
struct Unk_130e7d0_List {
    u64 _0[8];
    Unk_130e7d0_Entry* field_40;
    u64 field_48;
    u64 field_50;
    Unk_130e7d0_Entry* begin() { return field_40; }
    Unk_130e7d0_Entry* end() { return field_40 + field_48; }
};
struct Unk_130e7d0_Self {
    u64 _0[0x4c];
    void* field_260;
    void* field_268;
    u8 _270[0x880];
    Unk_130e7d0_List* field_af0;
    u8 _af8[0x128];
    bool field_c20;
};
PKMN_OFFSET_ASSERT(Unk_130e7d0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_130e7d0_Self, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_130e7d0_Self, field_c20, 0xc20);
bool Unk_13107a0(void*);
void Unk_130e8b0(void*);
void Unk_1310750(void*);
// 0x710130e7d0
// NON_MATCHING: the loop's pointer is 0xc into the entry, the original's 0x8.
void Unk_130e7d0(void* a0) {
    Unk_130e7d0_Self* self = static_cast<Unk_130e7d0_Self*>(a0);
    bool changed = self->field_260 != nullptr ? Unk_13107a0(self->field_260) : false;
    if (self->field_268 != nullptr)
        changed |= Unk_13107a0(self->field_268);
    if (changed || self->field_c20) {
        Unk_130e8b0(self);
        self->field_c20 = false;
    }
    for (Unk_130e7d0_Entry& entry : *self->field_af0) {
        if (entry.field_0 != nullptr)
            Unk_130e260(self, static_cast<u16*>(entry.field_0->field_d8), entry.field_0,
                        entry.field_0->field_112, entry.b.field_8, entry.b.field_c, -1);
    }
    if (self->field_260 != nullptr)
        Unk_1310750(self->field_260);
    if (self->field_268 != nullptr)
        Unk_1310750(self->field_268);
}
