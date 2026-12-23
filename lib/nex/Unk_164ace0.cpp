// Scope: common
#include <types.h>

struct Unk_15d78a0;
void Unk_15d78a0_call(Unk_15d78a0* self);
void Unk_15d9040(void* self, u64 a1);
void Unk_15d8fe0(void* self, u32 a1);

struct Unk_164ace0_Child {
    u8 _0[0x88];
    void* field_88;
};
class Unk_164ace0_Arg1 {
public:
    virtual void vf0();
    virtual void vf1();

    u8 _8[0xb8];
    Unk_164ace0_Child* field_c0;
};

template <class T>
inline void Unk_Clear(T*& p) {
    p = nullptr;
}

// 0x710164ace0
void Unk_164ace0(void*, Unk_164ace0_Arg1* a1) {
    if (a1->field_c0 != nullptr) {
        Unk_15d9040(a1->field_c0, 0);
        Unk_15d8fe0(a1->field_c0, 0);
        Unk_15d9040(a1, 0);
        Unk_15d8fe0(a1, 0);
        Unk_Clear(a1->field_c0->field_88);
        Unk_15d78a0_call(reinterpret_cast<Unk_15d78a0*>(a1->field_c0));
        a1->field_c0 = nullptr;
    }
    a1->vf1();
}
