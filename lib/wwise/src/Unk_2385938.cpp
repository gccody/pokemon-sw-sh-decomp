// Scope: common
// The destructor of the class with the vtable 0x7102385938. Placeholder names.
#include "Unk_2385938.h"

void Unk_35a9a0(Unk_2385828* self, u64 id, u32 item, f32 value);
void Unk_368b20(u32, u64, u32, u32, u32, void*, u32, bool);

// 0x71003f3220 is the deleting one
// 0x71003f2f50
Unk_2385938::~Unk_2385938() {
    if (field_d8 != nullptr) {
        --field_d8->field_8c;
        field_d8 = nullptr;
    }
    Unk_2385828* second = field_8->Get(1);
    for (auto it = field_e0.Begin(); it != field_e0.End(); ++it) {
        if (second != nullptr)
            Unk_35a9a0(second, field_8->field_48, (*it).field_0, 0.0f);
        Unk_368b20((*it).field_0, field_8->field_48, 3, 0, 0xab, nullptr, 0, false);
    }
    field_e0.Term();
    field_70.Term();
    field_100.Term();
}
