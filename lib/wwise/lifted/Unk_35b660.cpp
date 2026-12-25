// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_Indexed;
namespace nn { namespace os { struct MutexType; } }
struct Unk_35b660_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_35b660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35b660_Self, field_8, 0x8);
struct Unk_35d150_Self {
    u8 _0[0x28];
    u8 field_28[0x20];
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 _58[0x14];
    u32 field_6c;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x14];
    u32 field_90;
    u8 _94[0x14];
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_35d150_Self, field_b0, 0xb0);
struct Unk_3351b0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24bbbc0_Data_0 {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_78, 0x78);
struct Unk_363510_Self {
    u8 _0[0x10];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_363510_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_363510_Self, field_14, 0x14);
struct Unk_2380db0 {
    virtual ~Unk_2380db0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2380db0() {}
};
void Unk_3047c0(s32, void*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_237e820;
void Unk_35c9f0(void*, u32, u32);
void Unk_33bcc0(void*, u32);
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
void Unk_382b60(void*, u64, u32, u32, u32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;
extern void* Unk_24bbbb8;

// 0x710035b660
u32 Unk_35b660(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_35b660_Self* self = static_cast<Unk_35b660_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
        self->field_8 = nullptr;
    }
    if (a2 != 0) {
        void* r0 = Unk_3045e0(Unk_237e820, static_cast<u64>(a2));
        self->field_8 = r0;
        if (r0 == nullptr) {
            return 0x34;
        }
        memcpy(r0, static_cast<const void*>(a1), static_cast<u64>(a2));
    }
    self->field_0 = a3;
    return 1;
}

// 0x710035d150
bool Unk_35d150(void* a0, u32 a1, u32 a2) {
    Unk_35d150_Self* self = static_cast<Unk_35d150_Self*>(a0);
    u32 v0 = self->field_a8;
    if (v0 == 0) {
        return true;
    }
    self->field_a8 = v0 - 1;
    if (v0 != 1) {
        return true;
    }
    if (self->field_48 != 1) {
        Unk_35c9f0(self, a1, a2);
    }
    Unk_33bcc0(Unk_24bbbc0, self->field_6c);
    u32 v1 = self->field_78;
    if (v1 != 0) {
        Unk_3351b0_Result* r0 = Unk_3351b0(Unk_24bbbb8, v1, 0);
        if (r0 != nullptr) {
            Unk_382b60(r0, self->field_50, self->field_6c, a1, a2);
            r0->vf3();
        }
    }
    u32 v2 = self->field_90;
    if (v2 != 0) {
        Unk_3351b0_Result* r1 = Unk_3351b0(Unk_24bbbb8, v2, 0);
        if (r1 != nullptr) {
            Unk_382b60(r1, self->field_50, self->field_6c, a1, a2);
            r1->vf3();
        }
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u32 v3 = Unk_24bbbc0->field_78;
    u32 v4 = self->field_ac;
    self->field_ac = 0;
    self->field_b0 = v3 - v4 + self->field_b0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return true;
}

void Unk_363510(Unk_Indexed* a0, u32 a1) __asm__("_ZN11Unk_2380db0C2Ej");

// 0x7100363510
void Unk_363510(Unk_Indexed* a0, u32 a1) {
    Unk_363510_Self* self = reinterpret_cast<Unk_363510_Self*>(a0);
    new (self) Unk_2380db0;
    self->field_10 = a1;
    self->field_14 = 1;
}
