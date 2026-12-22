// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_334be0_T;
struct Unk_378d40_Array;
namespace nn { namespace os { struct MutexType; } }
struct Unk_379e00_Self {
    u8 _0[0x10];
    void** field_10;
    void* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_379e00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_379e00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_379e00_Self, field_28, 0x28);
struct Unk_3821b0_Self {
    u8 _0[0x14];
    u32 field_14;
    u8 _18[0x84];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_3821b0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3821b0_Self, field_9c, 0x9c);
struct Unk_3351b0_Result {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual u32 vf39();
    virtual void vf40();
};
void Unk_38acc0(void*, void*);
void Unk_3790e0(Unk_378d40_Array*);
u64 Unk_35b5d0(void*);
extern void* Unk_24bbbf0;
void* Unk_3352b0(Unk_334be0_T*, u32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern void* Unk_24bbbb8;
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);

// 0x7100379e00
void* Unk_379e00(void* a0) {
    Unk_379e00_Self* self = static_cast<Unk_379e00_Self*>(a0);
    void* p0 = Unk_24bbbf0;
    if (p0 != nullptr) {
        void** p1 = self->field_10;
        if (p1 != nullptr) {
            void* p2 = *p1;
            if (p2 != nullptr) {
                Unk_38acc0(p0, p2);
            }
        }
    }
    Unk_3790e0(reinterpret_cast<Unk_378d40_Array*>(self->field_28));
    void* p3 = self->field_18;
    if (p3 != nullptr) {
        u64 r0 = Unk_35b5d0(p3);
        self->field_18 = nullptr;
        return reinterpret_cast<void*>(r0);
    }
    return p3;
}

// 0x71003821b0
u32 Unk_3821b0(void* a0) {
    Unk_3821b0_Self* self = static_cast<Unk_3821b0_Self*>(a0);
    void* p0 = Unk_24bbbb8;
    u32 v0 = self->field_9c;
    void* r0 = Unk_3352b0(static_cast<Unk_334be0_T*>(p0), v0 >> 0x11 & 1);
    nn::os::LockMutex(static_cast<nn::os::MutexType*>(r0));
    u32 v1 = self->field_14;
    self->field_14 = v1 + 1;
    nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(r0));
    return v1 + 1;
}

// 0x7100382d00
u32 Unk_382d00(u32 a0) {
    void* p0 = Unk_24bbbb8;
    Unk_3351b0_Result* r0 = Unk_3351b0(p0, a0, 0);
    if (r0 == nullptr) {
        return 2;
    }
    u32 r1 = r0->vf39();
    if (r1 != 1) {
        r0->vf3();
        return r1;
    }
    return r1;
}

// 0x7100382d80
void Unk_382d80(u32 a0) {
    Unk_3351b0_Result* r0 = Unk_3351b0(Unk_24bbbb8, a0, 0);
    if (r0 == nullptr) {
        return;
    }
    r0->vf40();
    r0->vf3();
    r0->vf3();
}
