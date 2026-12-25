// Scope: common
// Keeps a part's setup and finds what its names stand for. Placeholder names.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e83430;
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void* Unk_e83430_call(const Unk_e83430* view, void* name);

struct Unk_8f0890_Setup {
    u64 field_0;  // two parts' names
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;  // a pane's name
};
PKMN_SIZE_ASSERT(Unk_8f0890_Setup, 0x48);

struct Unk_8f0890_View {
    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8f0890_View, field_1b0, 0x1b0);

struct Unk_8f0890_Self {
    u8 _0[0x10];
    Unk_8f0890_View* field_10;
    u8 _18[0x8];
    Unk_8f0890_Setup field_20;
    void* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_8f0890_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8f0890_Self, field_68, 0x68);

// No name: the hash of an empty string, or none.
static inline bool Unk_8f0890_IsNone(const u64& name) {
    return name == 0xcbf29ce484222645 || name == 0;
}
static inline void* Unk_8f0890_FindPart(Unk_8f0890_View* view, const u64& name) {
    return Unk_8f0890_IsNone(name) ? nullptr : Unk_14aad40(view->field_1b0, name);
}
static inline void* Unk_8f0890_FindPane(Unk_8f0890_View* view, const u64& name) {
    return Unk_8f0890_IsNone(name)
               ? nullptr
               : Unk_e83430_call(reinterpret_cast<Unk_e83430*>(view), const_cast<u64*>(&name));
}

// 0x71008f0890
void Unk_8f0890(void* a0, const void* a1) {
    Unk_8f0890_Self* self = static_cast<Unk_8f0890_Self*>(a0);
    Unk_8f0890_View* view = self->field_10;
    self->field_20 = *static_cast<const Unk_8f0890_Setup*>(a1);
    {
        const u64 first = self->field_20.field_0;
        const u64 second = self->field_20.field_8;
        self->field_68 = Unk_8f0890_FindPart(view, first);
        self->field_70 = Unk_8f0890_FindPart(view, second);
    }
    const u64 pane = self->field_20.field_40;
    Unk_8f0890_FindPane(view, pane);
}
