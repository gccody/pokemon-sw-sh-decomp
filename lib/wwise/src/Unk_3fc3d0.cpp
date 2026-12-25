// Scope: common
#include <types.h>
#include <nn/os.h>

struct Unk_3fc3d0_Block {
    u64 field_0;  // where it starts
    u8 _8[0x10];
    u32 field_18;  // its size
};
struct Unk_3fc3d0_View {
    Unk_3fc3d0_View* field_0;
    Unk_3fc3d0_Block* field_8;
    u32 field_10;
    u8 field_14_0 : 3;
    u8 field_14_3 : 5;

    // What is left of the block, or how far into it the position is.
    u32 Size(u32 position) const {
        u64 start = field_8->field_0 + field_10;
        if (start < position && field_8->field_0 + field_8->field_18 > position) {
            return position - start;
        }
        return field_8->field_18 - field_10;
    }
};
struct Unk_3fc3d0_Lock {
    nn::os::MutexType* field_0;

    explicit Unk_3fc3d0_Lock(nn::os::MutexType* mutex) : field_0(mutex) { nn::os::LockMutex(field_0); }
    ~Unk_3fc3d0_Lock() { nn::os::UnlockMutex(field_0); }
};
void Unk_3fc480(void*);
struct Unk_3fe600_Self;
struct Unk_3fe600_Item;
u32 Unk_3fe600(Unk_3fe600_Self*, Unk_3fe600_Item*);
void Unk_3047c0(s32, void*);
extern s32 Unk_2385a38;
struct Unk_2385cf8_0;
struct Unk_3fdaf0_Device {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11(Unk_2385cf8_0*);
    u8 _8[0x1d8];
    nn::os::MutexType field_1e0;
    u8 _200[0x10];
    u8 field_210;
    u8 _211[0x8f];
    u8 field_2a0[0x8];

    void Unk_3fd960_Free(Unk_3fc3d0_View* view) {
        Unk_3fc3d0_Block* block = view->field_8;
        view->field_8 = nullptr;
        if (block != nullptr) {
            Unk_3fe600(reinterpret_cast<Unk_3fe600_Self*>(field_2a0), reinterpret_cast<Unk_3fe600_Item*>(block));
        }
        Unk_3047c0(Unk_2385a38, view);
    }
};
PKMN_OFFSET_ASSERT(Unk_3fdaf0_Device, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3fdaf0_Device, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_3fdaf0_Device, field_210, 0x210);
struct Unk_2385cf8_0 {
    virtual ~Unk_2385cf8_0();
    virtual void vf2() = 0;
    virtual void vf3();
    virtual void vf4();
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13(u32 size);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual u32 vf28(u32* size);
    virtual void vf29() = 0;
    virtual void vf30() = 0;
    virtual void vf31(u64 position) = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    u8 _8[0x20];
    nn::os::MutexType field_28;
    u8 _48[0x8];
    Unk_3fdaf0_Device* field_50;
    u8 _58[0x10];
    bool field_68;
    bool field_69;
    bool field_6a;
    u8 _6b;
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_2385cf8_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2385cf8_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2385cf8_0, field_6c, 0x6c);
struct Unk_2385cf8_70 {
    virtual ~Unk_2385cf8_70();
    virtual void vf14();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf18();
    virtual void vf19();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual u32 vf28(u32* size);
};
struct Unk_3fde80_View : Unk_3fc3d0_View {};
struct Unk_3fd960_Iterator {
    Unk_3fc3d0_View* field_0;
    Unk_3fc3d0_View* field_8;
    Unk_3fd960_Iterator() {}
    Unk_3fd960_Iterator(const Unk_3fd960_Iterator& o) : field_0(o.field_0), field_8(o.field_8) {}
    Unk_3fd960_Iterator& operator++() {
        field_8 = field_0;
        field_0 = field_0->field_0;
        return *this;
    }
    Unk_3fc3d0_View* operator*() const { return field_0; }
    bool operator!=(const Unk_3fd960_Iterator& o) const { return field_0 != o.field_0; }
};
struct Unk_3fd960_List {
    u32 field_0;
    Unk_3fc3d0_View* field_8;
    Unk_3fc3d0_View* field_10;
    Unk_3fd960_Iterator Unk_Begin() {
        Unk_3fd960_Iterator it;
        it.field_0 = field_10;
        it.field_8 = nullptr;
        return it;
    }
    Unk_3fd960_Iterator Unk_End() {
        Unk_3fd960_Iterator it;
        it.field_0 = nullptr;
        it.field_8 = nullptr;
        return it;
    }
    void Erase(const Unk_3fd960_Iterator& it) {
        if (it.field_0 == field_10) {
            field_10 = it.field_0->field_0;
        } else {
            it.field_8->field_0 = it.field_0->field_0;
        }
        if (field_8 == it.field_0) {
            field_8 = it.field_8;
        }
        --field_0;
    }
    Unk_3fd960_Iterator Find(Unk_3fc3d0_View* view) {
        Unk_3fd960_Iterator it = Unk_Begin();
        for (; it != Unk_End(); ++it) {
            if (*it == view) {
                break;
            }
        }
        return it;
    }
    void AddLast(Unk_3fc3d0_View* view) {
        view->field_0 = nullptr;
        if (field_10 == nullptr) {
            field_10 = view;
        } else {
            field_8->field_0 = view;
        }
        field_8 = view;
        ++field_0;
    }
    void Unk_3fd960_Remove(Unk_3fc3d0_View* view) {
        Unk_3fd960_Iterator it = Find(view);
        if (it != Unk_End()) {
            Erase(it);
        }
    }
};
struct Unk_2385cf8 : Unk_2385cf8_0, Unk_2385cf8_70 {
    ~Unk_2385cf8();
    u32 vf13(u32 size) override;
    void vf14() override;
    u32 vf28(u32* size) override;
    u64 field_78;
    u8 _80[0xc];
    u32 field_8c;
    u8 _90[0x4];
    u32 field_94;
    u8 _98[0x8];
    Unk_3fd960_List field_a0;
    u8 field_b8;
    u8 _b9[0x2];
    u8 field_bb;

    // The view after the ones that are given out.
    Unk_3fd960_Iterator Unk_Next() {
        Unk_3fd960_Iterator it = field_a0.Unk_Begin();
        for (u32 i = 0; i < field_b8; ++i)
            ++it;
        return it;
    }
};
PKMN_OFFSET_ASSERT(Unk_2385cf8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2385cf8, field_bb, 0xbb);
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
