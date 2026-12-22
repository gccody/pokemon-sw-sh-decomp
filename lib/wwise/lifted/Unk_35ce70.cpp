// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382098;
struct Unk_35f000_Obj;
namespace nn { namespace os { struct MutexType; } }
struct Unk_35ce70_Self {
    u64 _0[0x5];
    u8 field_28[0x20];
    u32 field_48;
    u8 _4c[0x4];
    void* field_50;
    u8 _58[0x14];
    u32 field_6c;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x14];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u8 _a0[0x8];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_35ce70_Self, field_a8, 0xa8);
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
    virtual void vf22(void*, void*, u32);
};
struct Unk_24bcb28_Data_0 {
    Unk_24bcb28_Data_0* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bcb28_Data_0, field_40, 0x40);
void Unk_3396f0(void*, u32);
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
void Unk_382ac0(Unk_2382098*, void*, u32, u32, u32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern void* Unk_24bbbc0;
extern void* Unk_24bbbb8;
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" char* strncpy(char*, const char*, unsigned long);
void* Unk_35ead0(u32, u32, void* (*)(void*), void* (*)(void*));
void* Unk_35ed20(u32, u32, u32, Unk_35f000_Obj* (*)(void*), void* (*)(void*));
u64 Unk_32ee10(void*);
extern u32 Unk_237e820;
extern void* Unk_24bcb20;
extern Unk_24bcb28_Data_0* Unk_24bcb28;

// 0x710035ce70
bool Unk_35ce70(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_35ce70_Self* self = static_cast<Unk_35ce70_Self*>(a0);
    self->field_48 = 0;
    self->field_a8 = 0;
    Unk_3396f0(Unk_24bbbc0, self->field_6c);
    if (a1 == 0) {
        u32 v0 = self->field_90;
        if (v0 != 0) {
            Unk_3351b0_Result* r0 = Unk_3351b0(Unk_24bbbb8, v0, 0);
            if (r0 != nullptr) {
                Unk_382ac0(reinterpret_cast<Unk_2382098*>(r0), self->field_50, self->field_6c, a2, a3);
                r0->vf3();
            }
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
            self->field_90 = 0;
            self->field_98 = 0;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        }
    }
    u32 v1 = self->field_78;
    if (v1 == 0) {
        return true;
    }
    Unk_3351b0_Result* r1 = Unk_3351b0(Unk_24bbbb8, v1, 0);
    if (r1 == nullptr) {
        return true;
    }
    if (a1 != 0) {
        r1->vf22(self->field_50, r1, self->field_6c);
    } else {
        Unk_382ac0(reinterpret_cast<Unk_2382098*>(r1), self->field_50, self->field_6c, a2, a3);
    }
    r1->vf3();
    return true;
}

// 0x710035e990
u32 Unk_35e990(void* a0) {
    if (a0 != nullptr) {
        u64 r0 = strlen(static_cast<const char*>(a0));
        void* r1 = Unk_3045e0(Unk_237e820, static_cast<u64>(static_cast<u32>(r0) + 2));
        Unk_24bcb20 = r1;
        if (r1 == nullptr) {
            return 0x34;
        }
        u64 v0 = static_cast<u64>(static_cast<u32>(r0) + 1) - 1 < strlen(static_cast<const char*>(a0)) + 1 ? static_cast<u64>(static_cast<u32>(r0) + 1) - 1 : strlen(static_cast<const char*>(a0)) + 1;
        u32 v1 = static_cast<u32>(r0) + 1;
        u64 r2 = strlen(static_cast<const char*>(a0));
        strncpy(static_cast<char*>(r1), static_cast<const char*>(a0), v0);
        static_cast<u8*>(r1)[v0] = 0;
        void* p0 = Unk_24bcb20;
        if (static_cast<u8*>(p0)[static_cast<u32>(r0) - 1] != 0x2f) {
            static_cast<u8*>(p0)[static_cast<u32>(r0)] = 0x2f;
            static_cast<u8*>(Unk_24bcb20)[v1] = 0;
        }
    }
    Unk_24bcb28_Data_0* p1 = Unk_24bcb28;
    Unk_24bcb28_Data_0* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        u32 v2 = p2->field_8;
        u32 v3 = p2->field_c;
        u32 v4 = p2->field_10;
        void* p3;
        if (v2 == 1) {
            void* r3 = Unk_35ead0(v3, v4, reinterpret_cast<void* (*)(void*)>(p2->field_28), reinterpret_cast<void* (*)(void*)>(p2->field_30));
            p3 = r3;
        } else {
            void* r4 = Unk_35ed20(v2, v3, v4, reinterpret_cast<Unk_35f000_Obj* (*)(void*)>(p2->field_18), reinterpret_cast<void* (*)(void*)>(p2->field_20));
            p3 = r4;
        }
        if (static_cast<u32>(reinterpret_cast<u64>(p3)) == 1) {
            u64 v5 = p2->field_38;
            if (v5 != 0) {
                reinterpret_cast<void (*)(u64, u32, u64)>(v5)(Unk_32ee10(p3), 1, p2->field_40);
                Unk_24bcb28_Data_0* p4 = p2->field_0;
                p2 = p4;
                continue;
            }
        }
        Unk_24bcb28_Data_0* p5 = p2->field_0;
        p2 = p5;
    }
    return 1;
}
