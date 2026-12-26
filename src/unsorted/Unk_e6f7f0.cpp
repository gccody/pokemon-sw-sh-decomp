// Scope: common
//
// The constructor of what the view Unk_23f3728 makes (Unk_23f3690, vtable 0x71023f3690): four
// parts, each made with the view's allocator and set up from a table of its own. Placeholder
// names: rename once the class is known.
#include <utility>

#include <types.h>

#include "unsorted/Unk_e71d80.h"

// The names a part is set up from.
struct Unk_1f26080_Names {
    u64 field_0[11];
};
static_assert(sizeof(Unk_1f26080_Names) == 0x58, "Unk_1f26080_Names");
__attribute__((visibility("hidden"))) extern const Unk_1f26080_Names Unk_1f26080[4];

void Unk_e701e0(void* self, void* names);
void Unk_e70bf0(void* self);

// One of the four, 0x850 bytes, made by 0x7100e6ffe0.
class Unk_23f36b8 {
public:
    virtual ~Unk_23f36b8();
    virtual void vf2();

    void Unk_SetUp(Unk_1f26080_Names names) { Unk_e701e0(this, &names); }

    u8 _8[0x848];
};
static_assert(sizeof(Unk_23f36b8) == 0x850, "Unk_23f36b8");

// The view's allocator.
Unk_239a418_Allocator* Unk_e7f7f0(void* self);
Unk_23f36b8_Ptr Unk_e6ffe0(void* allocator, void* view, void* body);

// 0x7100e6f7f0
Unk_23f3690::Unk_23f3690(Unk_23f3728* view, Unk_23f4760* body) : Unk_23f3690_Base(view, body) {
    for (int i = 0; i < 4; i++) {
        {
            Unk_23f36b8_Ptr made = Unk_e6ffe0(Unk_e7f7f0(this), &field_8, &field_10);
            made->vf2();
            field_18[i] = std::move(made);
        }
        field_18[i]->Unk_SetUp(Unk_1f26080[i]);
        Unk_e70bf0(field_18[i].get());
    }
    for (Unk_23f36b8_Ptr& part : field_18)
        Unk_e70bf0(part.get());
}
