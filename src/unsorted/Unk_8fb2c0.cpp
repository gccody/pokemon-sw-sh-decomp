// Scope: common
#include <string.h>
#include <types.h>
struct Unk_8fb2c0_Al {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8fb2c0_Obj {
    virtual void vf0();
};
struct Unk_8fb2c0_Fn {
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    u8 field_20[0x130];
    ~Unk_8fb2c0_Fn() {
        if (field_8 != nullptr) {
            void (*f)(void*) = field_8;
            memset(this, 0, 0x20);
            f(field_20);
        }
    }
};
struct Unk_8fb2c0_Mem {
    void* field_0;
    Unk_8fb2c0_Al* field_8;
    u64 field_10;
    u64 field_18;
    ~Unk_8fb2c0_Mem() {
        void* p = field_0;
        field_0 = nullptr;
        if (p != nullptr) {
            field_8->vf3(p, field_10, field_18);
        }
    }
};
struct Unk_8fb2c0_Own {
    Unk_8fb2c0_Obj* field_0;
    Unk_8fb2c0_Al* field_8;
    u64 field_10;
    u64 field_18;
    ~Unk_8fb2c0_Own() {
        Unk_8fb2c0_Obj* p = field_0;
        field_0 = nullptr;
        if (p != nullptr) {
            p->vf0();
            field_8->vf3(p, field_10, field_18);
        }
    }
};
struct Unk_23bd820 {
    virtual ~Unk_23bd820();
    u8 _8[0x18];
    Unk_8fb2c0_Fn field_20;
    Unk_8fb2c0_Mem field_170;
    Unk_8fb2c0_Own field_190;
    u8 _1b0[0x30];
};
struct Unk_8fb2c0_Self {
    Unk_8fb2c0_Al* field_0;
    u64 field_8;
    u64 field_10;
};
inline Unk_23bd820::~Unk_23bd820() {}
// 0x71008fb2c0
void Unk_8fb2c0(void* a0, void* a1) {
    Unk_8fb2c0_Self* self = static_cast<Unk_8fb2c0_Self*>(a0);
    Unk_23bd820* p = static_cast<Unk_23bd820*>(a1);
    u64 n = self->field_8 / sizeof(Unk_23bd820);
    for (u64 i = 0; i < n; ++i) {
        p[i].Unk_23bd820::~Unk_23bd820();
    }
    self->field_0->vf3(p, self->field_8, self->field_10);
}
