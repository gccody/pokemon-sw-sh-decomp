// Scope: common
#include <types.h>
struct Unk_667cd0_Self;
namespace movie {
struct Buffer;
}
struct movie::Buffer {
    Buffer();
    ~Buffer();
    u32 _0[0x11];
};
struct Unk_669c10_Self_30 {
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
    virtual void vf11();
    virtual u32 vf12(void*, void*, void*, void*);
};
struct Unk_669c10_Self {
    u64 _0[0x6];
    Unk_669c10_Self_30* field_30;
    u8 _38[0x10];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_669c10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_669c10_Self, field_48, 0x48);
void Unk_667cd0(Unk_667cd0_Self*, u32, void*, u32);

// 0x7100669c10
u32 Unk_669c10(void* a0) {
    Unk_669c10_Self* self = static_cast<Unk_669c10_Self*>(a0);
    u32 l1;
    u32 l0;
    l0 = 0;
    l1 = static_cast<u32>(-1);
    void* l2;
    l2 = nullptr;
    s32 l3;
    l3 = 0;
    movie::Buffer l4;
    Unk_669c10_Self_30* p0 = self->field_30;
    u32 v2;
    if (p0 != nullptr && self->field_48 != nullptr) {
        u32 r0 = p0->vf12(&l1, &l2, &l0, &l3);
        if ((r0 | 0x2000) == 0x2000) {
            Unk_667cd0(static_cast<Unk_667cd0_Self*>(self->field_48), l1, l2, l0);
            if (l3 >= 1) {
                s32 v0 = 0;
                u32 r1;
                do {
                    u32 l5;
                    l5 = 0;
                    r1 = self->field_30->vf12(&l1, &l2, &l0, &l5);
                    if ((r1 | 0x2000) == 0x2000) {
                        Unk_667cd0(static_cast<Unk_667cd0_Self*>(self->field_48), l1, l2, l0);
                    }
                    s32 v1 = v0 + 1;
                    v0 = v1;
                } while (v0 < l3);
                v2 = r1;
            } else {
                v2 = r0;
            }
        } else {
            v2 = r0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
