// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace os { struct MutexType; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_3421d0_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u8 _20[0x8];
    void* field_28;
    void* field_30;
    u8 _38[0x8];
    u32 field_40;
    u8 field_44;
    u8 _45[0xb];
    s64 field_50;
    u64 field_58;
    u8 _60[0x10];
    u32 field_70;
    s32 field_74;
    union { u8 field_78; struct { u8 : 1, field_78_1 : 1, : 6; }; };
};
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_3421d0_Self, field_78, 0x78);
struct Unk_24bbbe0_Data_0 {
    u32 _0[0x35];
    u32 field_d4;
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bbbe0_Data_0, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_24bbbe0_Data_0, field_d8, 0xd8);
struct Unk_237f4b0 {
    virtual void vf0();
    Unk_237f4b0() {}
};
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
u32 Unk_3045b0(s32);
void Unk_3047c0(s32, void*);
void Unk_3048a0(s32, void*);
void Unk_305660(s32);
void Unk_342380(void*, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_34d450(void*, u64, u32, u64, u32, u32, u64);
extern u8 Unk_24bca78;
extern Unk_24bbbe0_Data_0* Unk_24bbbe0;
extern u32 Unk_237e820;

// 0x71003421d0
void Unk_3421d0(void* a0, bool a1) {
    Unk_3421d0_Self* self = static_cast<Unk_3421d0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78));
    if (static_cast<s32>(__atomic_fetch_sub(&self->field_70, 1, __ATOMIC_ACQ_REL) - 1) <= 0) {
        if (self->field_28 != nullptr) {
            u32 r0 = Unk_3045b0(self->field_40);
            u32 v0 = self->field_40;
            void* p0 = self->field_28;
            if (!(r0 & 8)) {
                Unk_3047c0(v0, p0);
            } else {
                Unk_3048a0(v0, p0);
            }
            u8 v1 = self->field_44;
            self->field_28 = nullptr;
            if (v1 != 0) {
                Unk_305660(self->field_40);
                self->field_40 = static_cast<u32>(-1);
            }
        }
        Unk_342380(Unk_24bbbe0, self);
        s32 v2 = self->field_74;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78));
        if (v2 <= 0) {
            if (!a1) {
                s64 v8 = self->field_50;
                if (v8 != 0) {
                    Unk_24bbbe0_Data_0* p3 = Unk_24bbbe0;
                    u32 v9 = self->field_10;
                    u64 v10 = self->field_18;
                    void* p4 = p3->field_d8;
                    u32 v11 = self->field_40;
                    u64 v12 = self->field_58;
                    p3->field_d4 = 1;
                    Unk_34d450(p4, v8, v9, v10, 1, v11, v12);
                    self->field_50 = 0;
                }
            }
            u32 v13 = Unk_237e820;
            new (self) Unk_237f4b0;
            if (self->field_78 & 2) {
                Unk_3047c0(Unk_237e820, self->field_30);
                self->field_78_1 = false;
            }
            self->field_30 = nullptr;
            Unk_3047c0(v13, self);
            return;
        }
        if (a1) {
            return;
        }
        s64 v3 = Unk_Get(self->field_50);
        if (v3 == 0) {
            return;
        }
        u32 v4 = self->field_10;
        Unk_24bbbe0_Data_0* p1 = Unk_24bbbe0;
        u64 v5 = self->field_18;
        void* p2 = p1->field_d8;
        u32 v6 = self->field_40;
        u64 v7 = self->field_58;
        p1->field_d4 = 1;
        Unk_34d450(p2, v3, v4, v5, 1, v6, v7);
        self->field_50 = 0;
        return;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78));
}
