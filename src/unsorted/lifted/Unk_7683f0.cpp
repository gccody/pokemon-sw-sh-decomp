// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23a0e68;
struct Unk_767a10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u8 _0[0x8];
    Unk_767a10_Arg1* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_7683f0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7683f0_Self, field_98, 0x98);
u32 Unk_771ff0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u16 Unk_772130(u64);
void Unk_768500(void*, u16, void*);
struct Unk_766530_Self;
void Unk_766530(Unk_766530_Self*);
void Unk_766860(void*);
void Unk_768890(void*, u32, u32, void*);

// 0x71007683f0
void Unk_7683f0(void* a0, u16 a1, void* a2) {
    Unk_7683f0_Self* self = static_cast<Unk_7683f0_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    u32 v0;
    u32 v1;
    u32 v2;
    if (r0 != 0x379) {
        if (r0 != 0x378) {
            if (r0 == 0x286) {
                Unk_768500(self, static_cast<u16>(a1), a2);
            }
        } else {
            void* p1 = self->field_98;
            if (Unk_771ff0(p1) == 0x378) {
                if (static_cast<u16>(a1) != 0) {
                    if (static_cast<u16>(a1) != 1 ||
                        Unk_772130(reinterpret_cast<u64>(self->field_98)) != 0x44f) {
                        Unk_766530(reinterpret_cast<Unk_766530_Self*>(self));
                        Unk_766860(self);
                        return;
                    }
                    v0 = 0x1ba;
                    v1 = 0x30d;
                } else {
                    v2 = 0x30d;
                    v0 = v2;
                    v1 = 0x1ba;
                }
                Unk_768890(self, v0, v1, a2);
            }
        }
        Unk_766530(reinterpret_cast<Unk_766530_Self*>(self));
        Unk_766860(self);
        return;
    }
    void* p2 = self->field_98;
    if (Unk_771ff0(p2) == 0x379) {
        if (static_cast<u16>(a1) != 0) {
            if (static_cast<u16>(a1) != 1 ||
                Unk_772130(reinterpret_cast<u64>(self->field_98)) != 0x450) {
                Unk_766530(reinterpret_cast<Unk_766530_Self*>(self));
                Unk_766860(self);
                return;
            }
            v0 = 0x1ba;
            v1 = 0x30e;
        } else {
            v2 = 0x30e;
            v0 = v2;
            v1 = 0x1ba;
        }
        Unk_768890(self, v0, v1, a2);
    }
    Unk_766530(reinterpret_cast<Unk_766530_Self*>(self));
    Unk_766860(self);
}
