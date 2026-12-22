// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace account {
struct AsyncContext;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_6a28e0_Self_ca0;
struct Unk_6a28e0_Self_ca8;
struct Unk_6a28e0_Self_ce0;
struct Unk_6a28e0_Self {
    u8 _0[0xca0];
    Unk_6a28e0_Self_ca0* field_ca0;
    Unk_6a28e0_Self_ca8* field_ca8;
    u64 field_cb0;
    u64 field_cb8;
    u8 field_cc0[0x20];
    Unk_6a28e0_Self_ce0* field_ce0;
};
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self, field_cb0, 0xcb0);
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self, field_cb8, 0xcb8);
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self, field_ce0, 0xce0);
struct Unk_6a28e0_Self_ce0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a28e0_Self_ca0 {
    virtual void vf0();
};
struct Unk_6a28e0_Self_ca8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a28e0_Self_ce0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a28e0_Self_ce0, field_48, 0x48);
struct Unk_23a2590_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a2590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2590 : Unk_23a2590_0, Unk_23a2590_48 {
    void vf0();
    Unk_23a2590() {}
};
struct Unk_6a2cb0_Self_ce0 {
    u8 _0[0x2fa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_6a2cb0_Self_ce0, field_2fa, 0x2fa);
struct Unk_6a2cb0_Self {
    u8 _0[0xcc0];
    u8 field_cc0[0x20];
    Unk_6a2cb0_Self_ce0* field_ce0;
};
PKMN_OFFSET_ASSERT(Unk_6a2cb0_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_6a2cb0_Self, field_ce0, 0xce0);
struct nn::account::AsyncContext {
    u32 Cancel();
    u32 HasDone(bool*);
};
struct Unk_6a30e0_Self {
    u8 _0[0xca0];
    nn::account::AsyncContext* field_ca0;
};
PKMN_OFFSET_ASSERT(Unk_6a30e0_Self, field_ca0, 0xca0);
struct Unk_6a3110_Self {
    u8 _0[0xca0];
    nn::account::AsyncContext* field_ca0;
};
PKMN_OFFSET_ASSERT(Unk_6a3110_Self, field_ca0, 0xca0);
struct Unk_2778000_Data_cf0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(s64, u32);
};
struct Unk_2778000_Data {
    u8 _0[0xcf0];
    Unk_2778000_Data_cf0* field_cf0;
};
PKMN_OFFSET_ASSERT(Unk_2778000_Data, field_cf0, 0xcf0);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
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
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_2778000_Data Unk_2778000 __attribute__((visibility("hidden")));

// 0x71006a28e0
void Unk_6a28e0(void* a0) {
    Unk_6a28e0_Self* self = static_cast<Unk_6a28e0_Self*>(a0);
    new (self) Unk_23a2590;
    Unk_6a28e0_Self_ce0* p0 = self->field_ce0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a28e0_Self_ce0_48*>(&p0->field_48)->vf3();
        self->field_ce0 = nullptr;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
    Unk_6a28e0_Self_ca0* p1 = self->field_ca0;
    self->field_ca0 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0();
    self->field_ca8->vf3(p1, self->field_cb0, self->field_cb8);
}

// 0x71006a2cb0
bool Unk_6a2cb0(void* a0) {
    Unk_6a2cb0_Self* self = static_cast<Unk_6a2cb0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
    Unk_6a2cb0_Self_ce0* p0 = self->field_ce0;
    bool v1;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE);
        v1 = (v0 & 1) == 0;
    } else {
        v1 = false;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_cc0));
    return v1;
}

// 0x71006a30e0
nn::account::AsyncContext* Unk_6a30e0(void* a0) {
    Unk_6a30e0_Self* self = static_cast<Unk_6a30e0_Self*>(a0);
    nn::account::AsyncContext* p0 = self->field_ca0;
    if (p0 != nullptr) {
        return reinterpret_cast<nn::account::AsyncContext*>(static_cast<u64>(p0->Cancel() == 0));
    }
    return p0;
}

// 0x71006a3110
nn::account::AsyncContext* Unk_6a3110(void* a0) {
    Unk_6a3110_Self* self = static_cast<Unk_6a3110_Self*>(a0);
    nn::account::AsyncContext* p0 = self->field_ca0;
    if (p0 != nullptr) {
        u8 l0;
        l0 = 0;
        return reinterpret_cast<nn::account::AsyncContext*>(
            static_cast<u64>((p0->HasDone(reinterpret_cast<bool*>(&l0)) | l0) == 0));
    }
    return p0;
}

// 0x71006a33a0
void* Unk_6a33a0(void* a0) {
    u64 r0 = strlen(static_cast<const char*>(a0));
    Unk_2778000_Data_cf0* p0 = Unk_2778000.field_cf0;
    s64 v0 = static_cast<s64>((r0 << 0x20) + 0x100000000) >> 0x20;
    void* r1 = p0->vf2(v0, 8);
    if (r1 != nullptr) {
        memcpy(r1, static_cast<const void*>(a0), v0);
        return r1;
    }
    return r1;
}
