// Scope: common
#include <types.h>
static inline bool Unk_EqualN(const char* a, const char* b, u64 n) { for (u64 i = 0; i < n; ++i) { if (a[i] != b[i]) { return false; } if (a[i] == 0) { return true; } } return true; }
#define X 1
static inline bool Unk_Equal(const char* a, const char* b) { return Unk_EqualN(a, b, 0x1c); }
struct Unk_17bc080_Elem {
    u8 _0[0x28];
    const char* field_28;
};
struct Unk_17bc080_Slot {
    u64 field_0;
    Unk_17bc080_Elem* field_8;
};
struct Unk_17bc080_Child {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual Unk_17bc080_Elem* vf14(const char* name, bool recursive);
};
struct Unk_17bc080_Node {
    Unk_17bc080_Node* field_0;
    Unk_17bc080_Node* field_8;
};
struct Unk_17bc080_Self {
    u8 _0[0x20];
    Unk_17bc080_Node field_20;
    u8 _30[0xd9];
    s8 field_109;
    u8 _10a[6];
    Unk_17bc080_Slot* field_110;
    Unk_17bc080_Elem* field_118;
};
// 0x71017bc080
Unk_17bc080_Elem* Unk_17bc080(void* a0, const char* a1, bool a2) {
    Unk_17bc080_Self* self = static_cast<Unk_17bc080_Self*>(a0);
    if (self->field_118 != nullptr && Unk_Equal(self->field_118->field_28, a1)) {
        return self->field_118;
    }
    for (s64 i = 0; i < self->field_109; ++i) {
        if (Unk_Equal(self->field_110[i].field_8->field_28, a1)) {
            return self->field_110[i].field_8;
        }
    }
    if (a2) {
        for (Unk_17bc080_Node* p = self->field_20.field_8; p != &self->field_20; p = p->field_8) {
            Unk_17bc080_Elem* r = reinterpret_cast<Unk_17bc080_Child*>(reinterpret_cast<u8*>(p) - 8)->vf14(a1, true);
            if (r != nullptr) {
                return r;
            }
        }
    }
    return nullptr;
}
