// Scope: common
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_8e1ef0.h"
class Unk_243d658;
struct Unk_1460e20_Steps {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
struct Unk_1460e20_Arg1 {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_1253b10_Manager> field_60;
};
struct Unk_1460e20_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
};
extern template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_243d658, Unk_239a418_Allocator*&>(Unk_1253b10_Manager*,
                                                       Unk_239a418_Allocator*,
                                                       Unk_239a418_Allocator*&);

// 0x7101460e20
bool Unk_1460e20(Unk_1460e20_Self* self, Unk_1460e20_Arg1* a1) {
    switch (self->field_68) {
        case 0: {
            Unk_239a418_Allocator* allocator =
                reinterpret_cast<Unk_1460e20_Steps*>(Unk_24ba560)->field_268;
            self->field_88 = Unk_1253b10_Make<Unk_243d658>(
                Unk_239a418_Ref<Unk_1253b10_Manager>(a1->field_60).m_ptr, allocator, allocator);
            self->field_68 = 1;
            [[fallthrough]];
        }
        case 1:
            if (self->field_88.m_ptr != nullptr &&
                self->field_88.m_ptr->field_54.load(std::memory_order_acquire) != 0)
                return false;
            break;
    }
    return true;
}
