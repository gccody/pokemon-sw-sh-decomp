// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10ff510;
struct Unk_10ff520;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_10facb0_Self_78;
struct Unk_10facb0_Self {
    u8 _0[0x50];
    u32 field_50;
    u8 _54[0x24];
    Unk_10facb0_Self_78* field_78;
    Unk_10facb0_Self_78* field_80;
    u8 _88[0x20];
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10facb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10facb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10facb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10facb0_Self, field_a8, 0xa8);
struct Unk_10facb0_Self_78 {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_10facb0_Self_78, field_0, 0x0);
struct Unk_10fad50_Self_e8;
struct Unk_10fad50_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_10fad50_Self_e8* vf3();
};
struct Unk_10fad50_Self {
    u8 _0[0xe8];
    Unk_10fad50_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_10fad50_Self, field_e8, 0xe8);
struct Unk_10fad50_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10fad50_Self_e8, field_48, 0x48);
struct Unk_10fadb0_Self_f0;
struct Unk_10fadb0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_10fadb0_Self_f0* vf3();
};
struct Unk_10fadb0_Self {
    u8 _0[0xf0];
    Unk_10fadb0_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_10fadb0_Self, field_f0, 0xf0);
struct Unk_10fadb0_Self_f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10fadb0_Self_f0, field_48, 0x48);
struct Unk_10fe460_Self_0 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_10fe460_Self_0, field_58, 0x58);
struct Unk_10fe460_Self {
    Unk_10fe460_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10fe460_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe460_Self, field_8, 0x8);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_10ff520_check(const Unk_10ff520*);
void Unk_10ff510_call(const Unk_10ff510*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_164d2f0(u64, u64, u64);

// 0x71010facb0
void Unk_10facb0(void* a0) {
    Unk_10facb0_Self* self = static_cast<Unk_10facb0_Self*>(a0);
    if (self->field_50 != 0) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a8));
    Unk_10facb0_Self_78* p0 = self->field_78;
    Unk_10facb0_Self_78* p1 = self->field_80;
    if (p0 != p1) {
        Unk_10facb0_Self_78* p2 = p0;
        do {
            void* p3 = p2->field_0;
            if (p3 != nullptr && Unk_10ff520_check(static_cast<const Unk_10ff520*>(p3))) {
                Unk_10ff510_call(static_cast<const Unk_10ff510*>(p2->field_0));
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a8));
    self->field_50 = 1;
}

// 0x71010fad50
Unk_10fad50_Self_e8* Unk_10fad50(void* a0, void* a1) {
    Unk_10fad50_Self* self = static_cast<Unk_10fad50_Self*>(a0);
    Unk_10fad50_Self_e8** p1_ = static_cast<Unk_10fad50_Self_e8**>(a1);
    Unk_10fad50_Self_e8* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10fad50_Self_e8_48*>(&p0->field_48)->vf2();
    }
    Unk_10fad50_Self_e8* p1 = self->field_e8;
    self->field_e8 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_10fad50_Self_e8_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71010fadb0
Unk_10fadb0_Self_f0* Unk_10fadb0(void* a0, void* a1) {
    Unk_10fadb0_Self* self = static_cast<Unk_10fadb0_Self*>(a0);
    Unk_10fadb0_Self_f0** p1_ = static_cast<Unk_10fadb0_Self_f0**>(a1);
    Unk_10fadb0_Self_f0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10fadb0_Self_f0_48*>(&p0->field_48)->vf2();
    }
    Unk_10fadb0_Self_f0* p1 = self->field_f0;
    self->field_f0 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_10fadb0_Self_f0_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71010fe460
void Unk_10fe460(void* a0, void* a1) {
    Unk_10fe460_Self* self = static_cast<Unk_10fe460_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10fe460_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8;
    u64 v1 = *p1_;
    u64 v2 = p0->field_58;
    Unk_164d2f0(v2, v1, v0);
}
