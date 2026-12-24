// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6c5300_Self;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_6c5300_S2;
struct Unk_6c5300_S0;
struct Unk_23994d8 {
    ~Unk_23994d8();
    u64 _0[0x9a];
    bool field_4d0;
    u8 _4d1[0x17];
    u8 field_4e8[0x20];
    Unk_6c5300_S2* field_508;
    u8 field_510[0x20];
    Unk_6c5300_S0* field_530;
    u8 field_538[0x28];
    u8 field_560[0x8];
    u64 _568;
    u64 _570;
    u64 _578;
    u64 _580;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_560, 0x560);
struct Unk_6c5300_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c5300_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c5300_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c5300_S0, field_48, 0x48);
struct Unk_6c5300_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6c5300_S2, field_48, 0x48);
struct Unk_23a3e08_0 {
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
    u8 _8[0x40];
};
struct Unk_23a3e08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23a3e08_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23a3e08 : Unk_23a3e08_0, Unk_23a3e08_48, Unk_23a3e08_58 {
    void vf0();
    inline ~Unk_23a3e08();
};
struct Unk_23a3d58 {
    virtual ~Unk_23a3d58();
    virtual void vf2();
    virtual void vf3();
    Unk_23a3d58() {}
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
struct Unk_6c5300_Self : Unk_23994d8 {};

inline Unk_23a3e08::~Unk_23a3e08() {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(this);
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_560));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_538));
    Unk_6c5300_S0* p0 = self->field_530;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6c5300_S1*>(&p0->field_48)->vf3();
        self->field_530 = nullptr;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_510));
    Unk_6c5300_S2* p1 = self->field_508;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6c5300_S3*>(&p1->field_48)->vf3();
        self->field_508 = nullptr;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_4e8));
    new (reinterpret_cast<u8*>(self) + 0x360) Unk_23a3d58;
    if (self->field_4d0) {
        self->field_4d0 = false;
    }
    self->~Unk_23994d8();
}

// 0x71006c5300
void Unk_6c5300(Unk_6c5300_Self* a0) {
    reinterpret_cast<Unk_23a3e08*>(reinterpret_cast<u8*>(a0) - 0x58)->~Unk_23a3e08();
}
