// Scope: common
#include "Unk_3fc3d0.h"

// 0x71003fc3d0
// 0x71003fc5f0
void Unk_2385cf8::vf14() {
    Unk_3fc3d0_Lock lock(&field_28);
    field_68 = true;
    field_6c = false;
    Unk_3fc3d0_View** next = &field_a0.field_10;
    while (field_b8 != 0) {
        Unk_3fc3d0_View* p = *next;
        field_94 += p->Size(field_8c);
        next = &p->field_0;
        --field_b8;
    }
    Unk_3fc480(this);
    field_a0.field_0 = 0;
    field_a0.field_8 = nullptr;
    field_a0.field_10 = nullptr;
}
void Unk_3fcb30(void* self);

// 0x71003fc480
void Unk_3fc480(void* a0) {
    Unk_2385cf8* self = static_cast<Unk_2385cf8*>(a0);
    self->vf30();
    if (self->field_a0.field_0 > self->field_b8) {
        Unk_3fd960_Iterator it = self->Unk_Next();
        Unk_3fc3d0_Lock lock(&self->field_50->field_1e0);
        while (it != self->field_a0.Unk_End()) {
            Unk_3fc3d0_View* view = *it;
            Unk_3fd960_Iterator next = it;
            next.field_0 = view->field_0;
            self->field_a0.Erase(it);
            it = next;
            self->field_94 -= view->Size(self->field_8c);
            self->field_50->Unk_3fd960_Free(view);
        }
    }
    Unk_3fcb30(self);
}

// 0x71003fd2a0
void Unk_3fd2a0(void* a0, u64 position) {
    Unk_2385cf8* self = static_cast<Unk_2385cf8*>(a0);
    Unk_3fc3d0_Lock lock(&self->field_28);
    self->field_78 = position;
    if (self->field_b8 < self->field_a0.field_0) {
        Unk_3fc3d0_View* view = *self->Unk_Next();
        if (view->field_8->field_0 + view->field_10 != position) {
            Unk_3fc480(self);
            return;
        }
    } else {
        self->vf31(position);
    }
    Unk_3fcb30(self);
}

// 0x71003fdaf0
// 0x71003fdc40
u32 Unk_2385cf8::vf28(u32* size) {
    if (field_bb != 0) {
        return 2;
    }
    Unk_3fc3d0_Lock lock(&field_28);
    if (!field_69) {
        return 0x2e;
    }
    for (;;) {
        u32 result = 0x2e;
        *size = 0;
        u32 n = field_b8;
        Unk_3fc3d0_View* p = field_a0.field_10;
        for (u32 i = 0; i < n; ++i) {
            p = p->field_0;
        }
        while (p != nullptr) {
            *size += p->field_8->field_18 - p->field_10;
            p = p->field_0;
            result = 0x2d;
        }
        if (field_6a || field_94 > *size) {
            if (field_50->vf11(this)) {
                continue;
            }
            if (field_50->field_210 == 0) {
                return result;
            }
        }
        return 0x11;
    }
}
// 0x71003fd960
u32 Unk_2385cf8::vf13(u32 size) {
    u32 freed = 0;
    if (size == 0 || field_a0.field_0 == 0) {
        return 0;
    }
    Unk_3fc3d0_Lock lock(&field_50->field_1e0);
    Unk_3fc3d0_View* view = field_a0.field_8;
    while (view != nullptr) {
        freed = freed + view->field_8->field_18 - view->field_10;
        field_a0.Unk_3fd960_Remove(view);
        field_94 -= view->Size(field_8c);
        field_50->Unk_3fd960_Free(view);
        if (freed >= size) {
            break;
        }
        view = field_a0.field_8;
    }
    return freed;
}
// 0x71003fde80
void Unk_3fde80(Unk_2385cf8* self, Unk_3fde80_View* view, bool keep) {
    if (!keep || self->field_68 || self->field_bb != 0) {
        Unk_3fc3d0_Lock lock(&self->field_50->field_1e0);
        self->field_94 -= view->Size(self->field_8c);
        self->field_50->Unk_3fd960_Free(view);
    } else {
        view->field_14_0 = 3;
        self->field_a0.AddLast(view);
    }
}
