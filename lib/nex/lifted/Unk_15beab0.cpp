// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
namespace nn { namespace os { struct ThreadType; } }
struct Unk_15beef0_Self {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15beef0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15beef0_Self, field_8, 0x8);
struct Unk_15bfd60_Self {
};
struct Unk_15c03a0_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c03a0_Self, field_10, 0x10);
struct Unk_15c39e0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15c39e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c39e0_Arg1, field_8, 0x8);
namespace nn { namespace os { void GetThreadId(const nn::os::ThreadType*); }}
namespace nn { namespace os { void* GetCurrentThread(); }}
void Unk_15bf8c0(void*);
extern "C" void free(void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u8 Unk_27f2ad0;
void Unk_15c39e0(u64, void*);

// 0x71015beab0
void Unk_15beab0() {
    nn::os::GetThreadId(static_cast<const nn::os::ThreadType*>(nn::os::GetCurrentThread()));
}

// 0x71015beef0
void Unk_15beef0(void* a0, u32 a1) {
    Unk_15beef0_Self* self = static_cast<Unk_15beef0_Self*>(a0);
    self->field_0 = static_cast<u64>(a1);
    self->field_8 = 6;
}

// 0x71015bfd60
void Unk_15bfd60(void* a0) {
    Unk_15bfd60_Self* self = static_cast<Unk_15bfd60_Self*>(a0);
    Unk_15bf8c0(self);
    if (self == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(self) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71015c03a0
void Unk_15c03a0(void* a0) {
    Unk_15c03a0_Self* self = static_cast<Unk_15c03a0_Self*>(a0);
    if (Unk_27f2ad0 != 0) {
        return;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10));
}

// 0x71015c39e0
void Unk_15c39e0(u64 a0, void* a1) {
    Unk_15c39e0_Arg1* p1_ = static_cast<Unk_15c39e0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_15c39e0(a0, p1_->field_0);
    Unk_15c39e0(a0, p1_->field_8);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p1_) - 0x10);
        return;
    }
    free(reinterpret_cast<u8*>(p1_) - 0x10);
}
