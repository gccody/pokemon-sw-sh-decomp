// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2383b58;
struct Unk_34dc20;
namespace nn { namespace os { struct MutexType; } }
struct Unk_341fc0_Self {
    void* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_341fc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_341fc0_Self, field_8, 0x8);
struct Unk_341fc0_S0;
struct Unk_342920_Self {
    u64 _0[0x1];
    u8 field_8[0x40];
    u8 field_48[0x28];
    u8 field_70[0x18];
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0xc];
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u64 field_c8;
    bool field_d0;
    u8 _d1[0x3];
    u32 field_d4;
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_342920_Self, field_d8, 0xd8);
struct Unk_237f4c8 {
    virtual ~Unk_237f4c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_237f4c8() {}
};
void Unk_3047c0(s32, void*);
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_237e820;
void Unk_34dc20_set(Unk_34dc20*);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
void Unk_34d020(void*);

// 0x7100341fc0
u32 Unk_341fc0(void* a0, void* a1, void* a2) {
    Unk_341fc0_Self* self = static_cast<Unk_341fc0_Self*>(a0);
    if (self->field_8 != 0) {
        Unk_3047c0(Unk_237e820, self->field_0);
    }
    self->field_0 = nullptr;
    self->field_8 = 0;
    if (a1 == nullptr) {
        return 1;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 v0;
    if (a2 != nullptr) {
        v0 = strlen(static_cast<const char*>(a2)) & 0xffffffff;
    } else {
        v0 = 0;
    }
    u64 v1 = r0 & 0xffffffff;
    bool v2;
    u64 v3;
    if (v1 <= v0) {
        v2 = false;
        v3 = v0;
    } else {
        if (v0 != 0) {
            u64 v4 = 0;
            do {
                if (static_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<u64>(static_cast<u8*>(a1) + v1) - v0))[v4] != static_cast<u8*>(a2)[v4]) {
                    v2 = false;
                    v3 = v0;
                    break;
                }
                v2 = true;
                v3 = 0;
                v4 = v4 + 1;
            } while (v0 > static_cast<u64>(static_cast<u32>(v4)));
        } else {
            v2 = true;
            v3 = 0;
        }
    }
    u64 v5 = v3 + static_cast<u64>(static_cast<u32>(r0) + 1);
    void* r1 = Unk_3045e0(Unk_237e820, v5);
    if (r1 == nullptr) {
        return 0x34;
    }
    memcpy(r1, static_cast<const void*>(a1), v1);
    if (!v2) {
        memcpy(static_cast<u8*>(r1) + v1, static_cast<const void*>(a2), v0);
    }
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_341fc0_S0*>(static_cast<u8*>(r1) + v5)) - 0x1) = false;
    self->field_0 = r1;
    self->field_8 = 1;
    return 1;
}

// 0x7100342920
void Unk_342920(Unk_2383b58* a0) {
    Unk_342920_Self* self = reinterpret_cast<Unk_342920_Self*>(a0);
    new (self) Unk_237f4c8;
    Unk_34dc20_set(reinterpret_cast<Unk_34dc20*>(self->field_8));
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_48), true, 0);
    memset(self->field_70, 0, 0x14);
    void* p0 = self->field_d8;
    self->field_98 = 0;
    self->field_b8 = 0;
    self->field_d0 = false;
    self->field_d4 = 1;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    Unk_34d020(p0);
}
