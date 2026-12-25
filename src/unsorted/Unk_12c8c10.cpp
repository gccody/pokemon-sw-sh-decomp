// Scope: common
#include <types.h>

struct Unk_762d50;
struct Unk_12c8c10_List {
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
    virtual void* vf10(u32);
};
bool Unk_762d50_call(const Unk_762d50*);
bool Unk_767950(void*, u32);
u32 Unk_765520(void*);

struct Unk_12c8c10_Self {
    u32 Unk_Count() const { return field_0 == 2 ? field_108 : field_0 == 3 ? 1 : 6; }
    u32 field_0;
    u8 _4[0x4];
    Unk_12c8c10_List* field_8;
    u8 _10[0x8];
    u32 field_18;
    u32 field_1c;
    u8 _20[0xe8];
    u32 field_108;
};

// 0x71012c8c10
bool Unk_12c8c10(void* a0) {
    Unk_12c8c10_Self* self = static_cast<Unk_12c8c10_Self*>(a0);
    u32 count = 0;
    for (u32 i = 0; i < 6; ++i) {
        if (i >= self->Unk_Count())
            continue;
        if (self->field_18 == i || self->field_1c == i)
            continue;
        void* entry = self->field_8->vf10(i);
        if (Unk_762d50_call(static_cast<const Unk_762d50*>(entry)))
            continue;
        if (Unk_765520(entry) == 0)
            continue;
        if (!Unk_767950(entry, 2))
            ++count;
    }
    return count > 1;
}
