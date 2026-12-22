// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a3d58;
struct Unk_23a3d58_Base;
struct Unk_6c3910_Self {
    u8 _0[0x558];
    u8 field_558;
    u8 _559[0x7];
    u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6c3910_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_6c3910_Self, field_560, 0x560);
struct Unk_23a3e08 {
    void Unk_6c3950(const Unk_23a3d58&);
    u8 _0[0x360];
    u8 field_360[0x8];
    u8 field_368[0x168];
    u8 field_4d0;
    u8 _4d1[0x3];
    u32 field_4d4;
    u16 field_4d8;
    u8 _4da[0x6];
    u8 field_4e0;
    u8 _4e1[0x7];
    u8 field_4e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23a3e08, field_4e8, 0x4e8);
struct Unk_6c3950_Arg1 {
    u8 _0[0x8];
    u8 field_8[0x168];
    u8 field_170;
    u8 _171[0x3];
    u32 field_174;
    u16 field_178;
};
PKMN_OFFSET_ASSERT(Unk_6c3950_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c3950_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_6c3950_Arg1, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_6c3950_Arg1, field_178, 0x178);
struct Unk_23a3db8 {
    void Unk_6c30b0(const u32&);
};
struct Unk_23994d8 {
    void vf9();
    u8 _0[0x350];
    u32 field_350;
    u8 _354[0x204];
    u8 field_558;
    u8 _559[0x7];
    u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_560, 0x560);
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
bool Unk_6c2350(const Unk_23a3d58_Base&, const Unk_23a3d58_Base&);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_6c3c20(void*);
void Unk_6c3b70(void*);
void Unk_6a0d50(bool);
extern Unk_23a3db8* Unk_27790f0;

// 0x71006c3910
void Unk_6c3910(void* a0) {
    Unk_6c3910_Self* self = static_cast<Unk_6c3910_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_560));
    self->field_558 = 1;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_560));
}

// 0x71006c3950
void Unk_23a3e08::Unk_6c3950(const Unk_23a3d58& a0) {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_4e8));
    if (Unk_6c2350(*reinterpret_cast<Unk_23a3d58_Base*>(field_360),
                   *reinterpret_cast<Unk_23a3d58_Base*>(const_cast<Unk_23a3d58*>(&a0)))) {
        memcpy(field_368,
               reinterpret_cast<const void*>(
                   reinterpret_cast<Unk_6c3950_Arg1*>(const_cast<Unk_23a3d58*>(&a0))->field_8),
               0x168);
        u8 v0 = field_4d0;
        u8 v1 = reinterpret_cast<Unk_6c3950_Arg1*>(const_cast<Unk_23a3d58*>(&a0))->field_170;
        if (v0 != 0) {
            if (v1 != 0) {
                u32 v2 =
                    reinterpret_cast<Unk_6c3950_Arg1*>(const_cast<Unk_23a3d58*>(&a0))->field_174;
                u16 v3 =
                    reinterpret_cast<Unk_6c3950_Arg1*>(const_cast<Unk_23a3d58*>(&a0))->field_178;
                field_4d8 = v3;
                field_4d4 = v2;
            } else {
                field_4d0 = 0;
            }
        } else {
            if (v1 != 0) {
                u64 v4 = *reinterpret_cast<u64*>(
                    reinterpret_cast<u8*>(
                        reinterpret_cast<Unk_6c3950_Arg1*>(const_cast<Unk_23a3d58*>(&a0))) +
                    0x174);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4d4) = v4;
                field_4d0 = 1;
            }
        }
        field_4e0 = 1;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_4e8));
}

// 0x71006c3ae0
void Unk_6c3ae0(void* a0) {
    u8 v0;
    do {
        if (static_cast<Unk_23994d8*>(a0)->field_350 != 0) {
            Unk_6c3c20(a0);
        } else {
            Unk_6c3b70(a0);
        }
        nn::os::LockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_560));
        v0 = static_cast<Unk_23994d8*>(a0)->field_558;
        nn::os::UnlockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_560));
    } while (v0 == 0);
    Unk_6a0d50(1);
    Unk_23a3db8* p0 = Unk_27790f0;
    if (p0 != nullptr) {
        u32 l0;
        l0 = 3;
        p0->Unk_6c30b0(*&l0);
    }
    static_cast<Unk_23994d8*>(a0)->vf9();
}
