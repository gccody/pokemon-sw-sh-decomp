// Scope: common
#include <types.h>
struct Unk_17ac830_Link {
    Unk_17ac830_Link* field_0;
    Unk_17ac830_Link* field_8;
};
static inline bool Unk_17ac830_equal(const char* a, const char* b, s32 count) {
    for (s32 i = 0; i < count; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == '\0') {
            return true;
        }
    }
    return true;
}
class Unk_17ac830_Self {
public:
    static Unk_17ac830_Self* From(Unk_17ac830_Link* link) {
        return reinterpret_cast<Unk_17ac830_Self*>(reinterpret_cast<u8*>(link) - 8);
    }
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
    virtual void vf12();
    virtual void vf13();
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
    virtual Unk_17ac830_Self* vf24(const char* name);

    Unk_17ac830_Link field_8;
    u8 _18[8];
    Unk_17ac830_Link field_20;
    u8 _30[0x80];
    char field_b0[0x18];
};
// 0x71017ac830
Unk_17ac830_Self* Unk_17ac830(Unk_17ac830_Self* self, const char* name) {
    if (Unk_17ac830_equal(self->field_b0, name, 0x18)) {
        return self;
    }
    for (Unk_17ac830_Link* link = self->field_20.field_8; link != &self->field_20; link = link->field_8) {
        if (Unk_17ac830_Self* found = Unk_17ac830_Self::From(link)->vf24(name)) {
            return found;
        }
    }
    return nullptr;
}
