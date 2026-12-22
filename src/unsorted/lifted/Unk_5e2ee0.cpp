// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_5e2ee0_Self_58;
struct Unk_5e2ee0_Self_60;
struct Unk_5e2ee0_Self_80;
struct Unk_5e2ee0_Self_a8;
struct Unk_5e2ee0_Self_c8;
struct Unk_5e2ee0_Self_f8;
struct Unk_5e2ee0_Self_168;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    Unk_5e2ee0_Self_58* field_58;
    Unk_5e2ee0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_5e2ee0_Self_80* field_80;
    u32 field_88;
    u8 _8c[0x1c];
    Unk_5e2ee0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_5e2ee0_Self_c8* field_c8;
    u8 _d0[0x10];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    Unk_5e2ee0_Self_f8* field_f8;
    u8 _100[0x10];
    u8 field_110[0x20];
    u8 field_130[0x20];
    u8 field_150[0x18];
    Unk_5e2ee0_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
struct Unk_239a360 : Unk_239a418 {
    ~Unk_239a360();
    virtual void vf6();
    virtual void vf7() = 0;
};
struct Unk_5e2ee0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e2ee0_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e2ee0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e2ee0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e2ee0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e2ee0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e2ee0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e2ee0_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2ee0_Self_168, field_48, 0x48);
struct Unk_5e2ee0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2ee0_Self_a8, field_48, 0x48);
struct Unk_5e2ee0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2ee0_Self_60, field_48, 0x48);
struct Unk_5e2ee0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2ee0_Self_80, field_48, 0x48);
struct Unk_5e2ee0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2ee0_Self_58, field_48, 0x48);
namespace nn {
namespace os {
void FinalizeConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
inline Unk_239a418::~Unk_239a418() {
    Unk_5e2ee0_Self_58* p0 = static_cast<Unk_239a360*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_5e2ee0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239a360*>(this)->field_58 = nullptr;
}

// 0x71005e2ee0
Unk_239a360::~Unk_239a360() {
    Unk_5e2ee0_Self_168* p1 = field_168;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5e2ee0_Self_168_48*>(&p1->field_48)->vf3();
        field_168 = nullptr;
    }
    nn::os::FinalizeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(field_150));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_130));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_110));
    u64 v0 = field_e0;
    if (v0 != 0) {
        field_e8 = v0;
        field_f8->vf3(v0, field_f0 - v0, 8);
    }
    u64 v1 = field_b0;
    if (v1 != 0) {
        field_b8 = v1;
        field_c8->vf3(v1, field_c0 - v1, 8);
    }
    Unk_5e2ee0_Self_a8* p2 = field_a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5e2ee0_Self_a8_48*>(&p2->field_48)->vf3();
        field_a8 = nullptr;
    }
    if (field_78 != 0) {
        Unk_5e2ee0_Self_60* p3 = field_60;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_5e2ee0_Self_60_48*>(&p3->field_48)->vf3();
            field_60 = nullptr;
        }
    }
    Unk_5e2ee0_Self_80* p4 = field_80;
    field_60 = nullptr;
    field_68 = 0xcbf29ce484222645;
    field_70 = reinterpret_cast<u64>("");
    field_78 = 0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_5e2ee0_Self_80_48*>(&p4->field_48)->vf3();
        field_80 = nullptr;
    }
    field_80 = nullptr;
    field_88 = 0;
}
