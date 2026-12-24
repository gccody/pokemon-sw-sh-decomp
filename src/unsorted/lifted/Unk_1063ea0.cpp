// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10783f0;
struct Unk_10784a0;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1063ea0_Self {
    u64 _0[0x14];
    void* field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1063ea0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1063ea0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1063ea0_Self, field_c0, 0xc0);
struct Unk_1064d00_Self {
    u64 _0[0xaa];
    u64 field_550;
    u64 field_558;
    u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1064d00_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1064d00_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_1064d00_Self, field_560, 0x560);
struct Unk_1064d00_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1064d00_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1064d00_Return, field_8, 0x8);
bool Unk_1078550(void*);
u32* Unk_10784a0_getField230Ptr(Unk_10784a0*);
void Unk_106bf40(void*, void*);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
void Unk_106c010(void*, void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7101063ea0
void Unk_1063ea0(void* a0) {
    Unk_1063ea0_Self* self = static_cast<Unk_1063ea0_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 == 0) {
        return;
    }
    void* p0 = self->field_a0;
    void* p1 =
        static_cast<Unk_Stride<0x40>*>(p0) +
        reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(v0)) + v0);
    void* p2 = p0;
    do {
        if (Unk_1078550(p2)) {
            if (*Unk_10784a0_getField230Ptr(static_cast<Unk_10784a0*>(p2)) == 1) {
                Unk_106bf40(self->field_c0,
                            Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(p2)));
            } else {
                if (*Unk_10784a0_getField230Ptr(static_cast<Unk_10784a0*>(p2)) == 2) {
                    Unk_106c010(self->field_c0,
                                Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(p2)));
                }
            }
        }
        p2 = static_cast<u8*>(p2) + 0x240;
    } while (p2 != p1);
}

// 0x7101064d00
Unk_1064d00_Return Unk_1064d00(void* a0) {
    Unk_1064d00_Self* self = static_cast<Unk_1064d00_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_560));
    u64 v0 = self->field_550;
    u64 v1 = self->field_558;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_560));
    return {v0, v1};
}
