// Scope: common
#include <types.h>
struct Unk_17ac8e0_Link {
    Unk_17ac8e0_Link* field_0;
    Unk_17ac8e0_Link* field_8;
};
static inline bool Unk_17ac8e0_equal(const char* a, const char* b, s32 count) {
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
struct Unk_17ac8e0_Material {
    u8 _0[0x28];
    const char* field_28;
};
class Unk_17ac8e0_Self {
public:
    static Unk_17ac8e0_Self* From(Unk_17ac8e0_Link* link) {
        return reinterpret_cast<Unk_17ac8e0_Self*>(reinterpret_cast<u8*>(link) - 8);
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
    virtual u8 vf10();
    virtual Unk_17ac8e0_Material* vf11(u32 index);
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
    virtual void vf24();
    virtual void vf25();
    virtual Unk_17ac8e0_Material* vf26(const char* name);

    Unk_17ac8e0_Link field_8;
    u8 _18[8];
    Unk_17ac8e0_Link field_20;
};
// 0x71017ac8e0
Unk_17ac8e0_Material* Unk_17ac8e0(Unk_17ac8e0_Self* self, const char* name) {
    u8 count = self->vf10();
    for (s32 i = 0; i < count; ++i) {
        Unk_17ac8e0_Material* material = self->vf11(i);
        if (material != nullptr && Unk_17ac8e0_equal(material->field_28, name, 0x1c)) {
            return material;
        }
    }
    for (Unk_17ac8e0_Link* link = self->field_20.field_8; link != &self->field_20; link = link->field_8) {
        if (Unk_17ac8e0_Material* found = Unk_17ac8e0_Self::From(link)->vf26(name)) {
            return found;
        }
    }
    return nullptr;
}
