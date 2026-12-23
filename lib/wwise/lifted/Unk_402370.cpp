// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3ffdc0;
namespace nn { namespace os { struct MutexType; } }
struct Unk_402370_Self_50;
struct Unk_402370_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9();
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
    u8 field_28[0x20];
    u64 field_48;
    Unk_402370_Self_50* field_50;
    u8 _58[0x10];
    u8 field_68;
    u8 _69[0x2];
    u8 field_6b;
    u8 field_6c;
    u8 _6d[0x13];
    u32 field_80;
    u8 _84[0x4];
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_6b, 0x6b);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_402370_Self, field_9c, 0x9c);
struct Unk_402370_Self_50 {
    u64 _0[0x4d];
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_402370_Self_50, field_268, 0x268);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3ffdc0_call(Unk_3ffdc0*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
u64 Unk_401960(void*, void*, u32, u64, u32, u64, u32, bool, u64, u64, u64);
void Unk_3fcb30(void*);

// 0x7100402370
u64 Unk_402370(void* a0, void* a1, void* a2, void* a3, bool a4) {
    Unk_402370_Self* self = static_cast<Unk_402370_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    bool* p3_ = static_cast<bool*>(a3);
    *p2_ = 0;
    *p3_ = false;
    *p1_ = self->field_20;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    Unk_3ffdc0_call(reinterpret_cast<Unk_3ffdc0*>(self->field_50));
    u64 v14;
    if (self->field_68 == 0) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        u8 v0 = self->field_6c;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        if (v0 != 0) {
            u64 r0 = self->vf29();
            u32 v1 = self->field_8c;
            u64 v3;
            if (v1 != 0 && r0 >= static_cast<u64>(v1)) {
                u32 v2 = self->field_88;
                v3 = v2;
            } else {
                v3 = r0;
            }
            u64* p0 = self->field_20;
            u32 v4 = self->field_90;
            u64 v5 = *p0;
            bool v6;
            u32 v7;
            if (v3 + static_cast<u64>(v4) > v5) {
                if (v5 > v3) {
                    v6 = true;
                    v7 = static_cast<u32>(v5 - v3);
                } else {
                    v6 = true;
                    v7 = 0;
                }
            } else {
                v6 = false;
                v7 = v4;
            }
            u32 v8;
            if (self->field_6b != 0) {
                u64 r1 = self->vf9();
                v8 = v3 + static_cast<u64>(v7) > static_cast<u64>(static_cast<u32>(r1)) ? static_cast<u32>(r1 - v3) : v7;
            } else {
                v8 = v7;
            }
            u32 l0;
            l0 = v8;
            if (v8 != 0) {
                u64 l1;
                u64 r2 = Unk_401960(self->field_50, self, self->field_80, v3, self->field_98 < v8 ? self->field_98 : v8, static_cast<u64>(self->field_9c), v6, a4, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(p3_));
                u32 v9 = self->field_98;
                if (r2 != 0) {
                    *p2_ = l1;
                    u32 v10 = self->field_8c;
                    u32 v11 = l0;
                    u32 v13;
                    if (v3 < static_cast<u64>(v10) && v3 + static_cast<u64>(v11) > static_cast<u64>(v10)) {
                        l0 = v10 - static_cast<u32>(v3);
                        u32 v12 = v10 - static_cast<u32>(v3);
                        v13 = v12;
                    } else {
                        v13 = v11;
                    }
                    self->field_94 += v13;
                    Unk_3fcb30(self);
                    self->field_48 = self->field_50->field_268;
                    v14 = r2;
                } else {
                    v14 = 0;
                }
            } else {
                v14 = 0;
            }
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v14;
}
