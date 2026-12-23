// Scope: common
#include <types.h>
struct Unk_3ffd50;
namespace nn { namespace os { struct MutexType; } }
struct Unk_3fcb30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual u64 vf29();
    u8 _8[0x18];
    u64* field_20;
    u8 field_28[0x28];
    void* field_50;
    u8 _58[0xf];
    bool field_67;
    u8 field_68;
    u8 field_69;
    u8 field_6a;
    u8 _6b[0x1];
    u8 field_6c;
    u8 _6d[0x1f];
    u32 field_8c;
    u8 _90[0x4];
    u32 field_94;
    u8 _98[0x22];
    u8 field_ba;
};
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_67, 0x67);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_3fcb30_Self, field_ba, 0xba);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3ffd50_call(Unk_3ffd50*);
void Unk_3ffcf0(void*);
static inline bool Unk_3fcb30_Reached(Unk_3fcb30_Self* self) {
    u32 end = self->field_94;
    return self->vf9() <= end;
}

// 0x71003fcb30
void Unk_3fcb30(void* a0) {
    Unk_3fcb30_Self* self = static_cast<Unk_3fcb30_Self*>(a0);
    if (self->field_8c == 0 && self->vf29() >= *self->field_20 && self->field_69 != 0) {
        self->field_67 = true;
        self->field_6c = 0;
    } else {
        self->field_67 = false;
        u32 v0;
        if (self->field_ba != 0) {
            v0 = self->field_68 ^ 1;
        } else {
            v0 = 0;
        }
        self->field_6c = v0;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u8 v1 = self->field_6c;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    if (v1 == 0 || Unk_3fcb30_Reached(self)) {
        if (self->field_68 == 0 || !self->vf2()) {
            if (self->field_6a == 0) {
                return;
            }
            self->field_6a = 0;
            Unk_3ffd50_call(static_cast<Unk_3ffd50*>(self->field_50));
            return;
        }
    }
    if (self->field_6a != 0) {
        return;
    }
    self->field_6a = 1;
    Unk_3ffcf0(self->field_50);
}
