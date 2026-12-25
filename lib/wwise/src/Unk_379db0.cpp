// Scope: common
#include <types.h>

struct Unk_379db0_Source {
    void* field_0;
    void* field_8;
    void** field_10;
    void* field_18;
    u32 field_20;
};
struct Unk_379db0_Self {
    void* field_0;
    void* field_8;
    void** field_10;
    void* field_18;
    u32 field_20;
    void* field_28;
    void* field_30;
};
struct Unk_38acb0_arg1;
void* Unk_38acb0_set(void* a0, Unk_38acb0_arg1* a1);
extern void* Unk_24bbbf0;
// 0x7100379db0
void Unk_379db0(void* a0, void* a1) {
    Unk_379db0_Self* self = static_cast<Unk_379db0_Self*>(a0);
    Unk_379db0_Source* source = static_cast<Unk_379db0_Source*>(a1);
    self->field_0 = source->field_0;
    self->field_8 = source->field_8;
    self->field_10 = source->field_10;
    self->field_18 = nullptr;
    self->field_20 = source->field_20;
    self->field_28 = nullptr;
    self->field_30 = nullptr;
    if (Unk_24bbbf0 != nullptr && self->field_10 != nullptr && *self->field_10 != nullptr) {
        Unk_38acb0_set(Unk_24bbbf0, static_cast<Unk_38acb0_arg1*>(*self->field_10));
    }
}
