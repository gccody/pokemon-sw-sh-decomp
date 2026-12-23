// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3ffdc0;
namespace nn { namespace os { struct MutexType; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_401f20_Self_50;
struct Unk_401f20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    u8 _8[0x18];
    u64* field_20;
    u8 field_28[0x20];
    u64 field_48;
    Unk_401f20_Self_50* field_50;
    u8 _58[0xe];
    u8 field_66;
    u8 _67[0x1];
    u8 field_68;
    u8 _69[0x2];
    u8 field_6b;
    u8 field_6c;
    u8 _6d[0xb];
    u64 field_78;
    u8 _80[0x10];
    u32 field_90;
    u8 _94[0xc];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_66, 0x66);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_6b, 0x6b);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_401f20_Self, field_a0, 0xa0);
struct Unk_401f20_Self_50 {
    u64 _0[0x4d];
    u64 field_268;
    u8 _270[0x3a0];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_401f20_Self_50, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_401f20_Self_50, field_610, 0x610);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3ffdc0_call(Unk_3ffdc0*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
u64 Unk_401780(void*, void*, void*, u32, u64, u32, u32, void*);
void Unk_3fbc10(void*, u32);

// 0x7100401f20
u64 Unk_401f20(void* a0, void* a1, void* a2, void* a3) {
    Unk_401f20_Self* self = static_cast<Unk_401f20_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    bool* p3_ = static_cast<bool*>(a3);
    *p2_ = 0;
    *p3_ = false;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    Unk_3ffdc0_call(reinterpret_cast<Unk_3ffdc0*>(self->field_50));
    u64 v0;
    if (self->field_68 != 0) {
        v0 = 0;
    } else {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        u8 v1 = self->field_6c;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        if (v1 != 0) {
            *p1_ = self->field_20;
            void* p0 = &self->field_78;
            u64 v2 = self->field_78;
            u32 v3 = self->field_a0;
            Unk_401f20_Self_50* p1 = self->field_50;
            u64 v4 = v2 + static_cast<u64>(v3);
            u32 v5 = self->field_90;
            u32 v6 = p1->field_610;
            u32 v7 = v5 - v3 > v6 ? v6 : v5 - v3;
            u32 v8;
            bool v9;
            if (self->field_66 != 0) {
                v8 = v7;
                v9 = false;
            } else {
                u64 v11 = Unk_Get(*self->field_20);
                bool v10 = v4 + static_cast<u64>(v7) <= Unk_Get(*self->field_20) ? false : Unk_Get(*self->field_20) <= v4 ? true : true;
                u64 v12 = v4 + static_cast<u64>(v7);
                u32 v13 = v12 > v11 ? (v11 <= v4 ? 0 : static_cast<u32>(v11) - static_cast<u32>(v4)) : v7;
                if (self->field_6b != 0) {
                    u32 r0 = self->vf9();
                    v8 = v4 + static_cast<u64>(v13) > static_cast<u64>(r0) ? r0 - static_cast<u32>(v4) : v13;
                    v9 = v10;
                } else {
                    v8 = v13;
                    v9 = v10;
                }
            }
            u64 l0;
            u64 r1 = Unk_401780(self->field_50, self, p0, self->field_a0, v4, v7, v8, &l0);
            if (r1 != 0) {
                *p2_ = l0;
                u32 v14 = self->field_a0;
                u32 v15 = v14 + v8;
                self->field_a0 = v15;
                if (v9) {
                    Unk_3fbc10(self, 0);
                } else if (v15 == self->field_90) {
                    Unk_3fbc10(self, 0);
                }
                self->field_48 = self->field_50->field_268;
                v0 = r1;
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0;
}
