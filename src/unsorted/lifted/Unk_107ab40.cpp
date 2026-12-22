// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_107ab40_Self_d8;
struct Unk_107ab40_Self_f0;
struct Unk_107ab40_Self_118;
struct Unk_107ab40_Self {
    u64 _0[0x2];
    u8 field_10[0x30];
    u8 field_40[0x48];
    u64 field_88;
    u64 field_90;
    u8 _98[0x18];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x18];
    Unk_107ab40_Self_d8* field_d8;
    Unk_107ab40_Self_d8* field_e0;
    u8 _e8[0x8];
    Unk_107ab40_Self_f0* field_f0;
    Unk_107ab40_Self_f0* field_f8;
    u8 _100[0x18];
    Unk_107ab40_Self_118* field_118;
    Unk_107ab40_Self_118* field_120;
};
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_107ab40_Self, field_120, 0x120);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_107ab40_Self_118;
struct Unk_107ab40_Self_f0;
struct Unk_107ab40_Self_d8;
struct Unk_240d0f8 {
    virtual ~Unk_240d0f8();
    Unk_240d0f8() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_240d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_240d1b8() {}
};
struct Unk_107bc30_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_107bc30_Self_18, field_54, 0x54);
struct Unk_107bc30_Self {
    u64 _0[0x3];
    Unk_107bc30_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_107bc30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107bc30_Self, field_20, 0x20);
void Unk_15b9390(u64);

// 0x710107ab40
void Unk_107ab40(void* a0) {
    Unk_107ab40_Self* self = static_cast<Unk_107ab40_Self*>(a0);
    Unk_107ab40_Self_118* p0 = self->field_118;
    new (self) Unk_240d0f8;
    if (p0 != nullptr) {
        Unk_107ab40_Self_118* p1 = self->field_120;
        if (p1 != p0) {
            Unk_107ab40_Self_118* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x28))(reinterpret_cast<u8*>(p2) - 0x28);
                p2 = reinterpret_cast<Unk_107ab40_Self_118*>(reinterpret_cast<u8*>(p2) - 0x28);
            } while (p0 != p2);
        }
        self->field_120 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_118));
    }
    Unk_107ab40_Self_f0* p3 = self->field_f0;
    if (p3 != nullptr) {
        Unk_107ab40_Self_f0* p4 = self->field_f8;
        if (p4 != p3) {
            Unk_107ab40_Self_f0* p5 = p4;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p5) - 0x38))(reinterpret_cast<u8*>(p5) - 0x38);
                p5 = reinterpret_cast<Unk_107ab40_Self_f0*>(reinterpret_cast<u8*>(p5) - 0x38);
            } while (p3 != p5);
        }
        self->field_f8 = p3;
        Unk_15b9390(reinterpret_cast<u64>(self->field_f0));
    }
    Unk_107ab40_Self_d8* p6 = self->field_d8;
    if (p6 != nullptr) {
        Unk_107ab40_Self_d8* p7 = self->field_e0;
        if (p7 != p6) {
            Unk_107ab40_Self_d8* p8 = p7;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p8) - 0x28))(reinterpret_cast<u8*>(p8) - 0x28);
                p8 = reinterpret_cast<Unk_107ab40_Self_d8*>(reinterpret_cast<u8*>(p8) - 0x28);
            } while (p6 != p8);
        }
        self->field_e0 = p6;
        Unk_15b9390(reinterpret_cast<u64>(self->field_d8));
    }
    new (reinterpret_cast<u8*>(self) + 0xa0) Unk_240d1b8;
    u64 v0 = self->field_b0;
    if (v0 != 0) {
        self->field_b8 = v0;
        Unk_15b9390(v0);
    }
    u64 v1 = self->field_88;
    new (reinterpret_cast<u8*>(self) + 0x78) Unk_240d1b8;
    if (v1 != 0) {
        self->field_90 = v1;
        Unk_15b9390(v1);
    }
    reinterpret_cast<nn::nex::qBuffer*>(self->field_40)->~qBuffer();
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
}

// 0x710107bc30
u64 Unk_107bc30(void* a0) {
    Unk_107bc30_Self* self = static_cast<Unk_107bc30_Self*>(a0);
    Unk_107bc30_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return 0;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return 0;
    }
    return self->field_20;
}
