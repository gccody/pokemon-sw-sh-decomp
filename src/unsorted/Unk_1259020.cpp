// Scope: common
//
// The three pictures of a curry in its view (0x7101259020). Placeholder names: rename once the
// class is known.
#include "gflib3/Unk_5be980.h"
#include "unsorted/Unk_d0c0.h"

Unk_d0c0_String Unk_12591c0(void* prefix, void* name);
u64 Unk_8f3180(void* panes, void* name);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32 arg3);
extern const u64 Unk_1b14200;

struct Unk_1259020_View {
    u8 _0[0x1b0];
    void* field_1b0;
};
struct alignas(16) Unk_1259020_Icon {
    u8 _0[0x3c1];
    bool field_3c1;
};
PKMN_SIZE_ASSERT(Unk_1259020_Icon, 0x3d0);
struct Unk_1259020_Self {
    Unk_1259020_View* field_0;
    Unk_1259020_Icon field_10[3];
};
PKMN_OFFSET_ASSERT(Unk_1259020_Self, field_10, 0x10);

struct Unk_2427848_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
extern Unk_2427848_Name Unk_2427848[3] __attribute__((visibility("hidden")));

inline u64 Unk_HashOf(const Unk_d0c0_String& name) {
    return *(name.m_ptr != nullptr ? &name.m_ptr->field_58 : &Unk_1b14200);
}

inline u64 Unk_PictureOf(Unk_1259020_View* view, u64 name) {
    return Unk_8f3180(view->field_1b0, &name);
}

inline void Unk_SetIcon(Unk_1259020_Self* self, u32 index, u64 loader, const char* prefix) {
    const u64 name = Unk_HashOf(Unk_12591c0(const_cast<char*>(prefix), &Unk_2427848[index]));
    Unk_1259020_Icon* icon = &self->field_10[index];
    Unk_14ba7b0(icon, loader, Unk_PictureOf(self->field_0, name), 0);
    icon->field_3c1 = true;
}

// 0x7101259020
void Unk_1259020(Unk_1259020_Self* self, u64 loader, Unk_1259020_View* view) {
    self->field_0 = view;
    Unk_SetIcon(self, 0, loader, "pane_L_curry_00_P_curry_");
    Unk_SetIcon(self, 1, loader, "pane_L_curry_00_P_curry_");
    Unk_SetIcon(self, 2, loader, "pane_L_curry_00_P_curry_");
}
