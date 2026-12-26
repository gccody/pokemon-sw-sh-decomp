// Scope: common
// The two parts that a pane's extended data 3 and 4 add to it, drawn with the
// pane's matrix. Placeholder names.
#include <arm_neon.h>
#include <types.h>

struct Unk_17ae190_Matrix {
    float32x4_t field_0[3];
};
struct Unk_17ae190_Pane {
    u8 _0[0x70];
    Unk_17ae190_Matrix field_70;
};
struct Unk_17ae190_View {
    u8 _0[0x80];
    Unk_17ae190_Matrix field_80;
    u8 _b0[0xdb];
    bool field_18b;
};
struct Unk_17ae190_T {
    Unk_17ae190_Pane* field_0;
    void* field_8;
    u8 _10[0x48];
    void* field_58;
};
void* Unk_17aa9f0(void*, u32);
struct Unk_17ae2c0_Self;
struct Unk_17af2b0_View;
void Unk_17ae2c0(Unk_17ae2c0_Self*, Unk_17af2b0_View*);
void Unk_17ae480(void*, void*);
PKMN_OFFSET_ASSERT(Unk_17ae190_Pane, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17ae190_View, field_18b, 0x18b);
PKMN_OFFSET_ASSERT(Unk_17ae190_T, field_58, 0x58);

// 0x71017ae190
void Unk_17ae190(Unk_17ae190_T* self, Unk_17ae190_View* view) {
    Unk_17ae190_Matrix matrix = self->field_0->field_70;
    if (self->field_8 == nullptr && Unk_17aa9f0(self->field_0, 3) != nullptr)
        self->field_8 = Unk_17aa9f0(self->field_0, 3);
    if (self->field_58 == nullptr && Unk_17aa9f0(self->field_0, 4) != nullptr)
        self->field_58 = Unk_17aa9f0(self->field_0, 4);
    if (self->field_8 != nullptr) {
        view->field_80 = matrix;
        view->field_18b = false;
        Unk_17ae2c0(reinterpret_cast<Unk_17ae2c0_Self*>(self),
                    reinterpret_cast<Unk_17af2b0_View*>(view));
    }
    if (self->field_58 != nullptr) {
        view->field_80 = matrix;
        view->field_18b = false;
        Unk_17ae480(self, view);
    }
}
