// Scope: common
#include "unsorted/Unk_23a2c48.h"
#include "unsorted/Unk_23a3108.h"
#include "unsorted/Unk_23a3f28.h"
#include "unsorted/Unk_23a4218.h"

u8 Unk_6a0d40();
struct Unk_6b0780;
bool Unk_6b0780_check(const Unk_6b0780* self);

// 0x71006ae0d0: makes the session, unless there's one of the right kind.
bool Unk_6ae0d0(Unk_23a2c48* self) {
    const u8 kind = Unk_6a0d40();
    if (self->field_58) {
        if (Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self->field_58.get())))
            return false;
        if (kind == self->field_58->vf2()) {
            Unk_23a2cd8* session = self->field_58.get();
            session->field_430 = reinterpret_cast<u64>(self->field_1f8.get());
            return true;
        }
    }
    switch (kind) {
        case 0:
            self->field_58 = Unk_23a2c48_Make<Unk_23a4218>(
                self->field_50, self->field_50, reinterpret_cast<u64>(self->field_1f8.get()),
                Unk_239a418_Ref<Unk_239a418_Handle>(self->field_1c0.m_ptr->m_handle));
            self->field_58->field_420 = self->field_1e8;
            self->field_58->field_428 = self->field_1f0;
            break;
        case 1:
            return false;
        case 2:
            self->field_58 = Unk_23a2c48_Make<Unk_23a3f28>(
                self->field_50, self->field_50, reinterpret_cast<u64>(self->field_1f8.get()),
                Unk_239a418_Ref<Unk_239a418_Handle>(self->field_1c0.m_ptr->m_handle));
            break;
        case 3:
            self->field_58 = Unk_23a2c48_Make<Unk_23a3108>(
                self->field_50, self->field_50, reinterpret_cast<u64>(self->field_1f8.get()),
                Unk_239a418_Ref<Unk_239a418_Handle>(self->field_1c0.m_ptr->m_handle));
            self->field_58->field_420 = self->field_1e8;
            self->field_58->field_428 = self->field_1f0;
            break;
        case 4:
            return false;
    }
    return true;
}
