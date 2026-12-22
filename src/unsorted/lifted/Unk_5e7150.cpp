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
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual ~Unk_23994d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual ~Unk_23994d8_58() {}
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    u8 _60[0x2a0];
};
struct Unk_5e7150_Self_300;
struct Unk_5e7150_Self_318;
struct Unk_5e7150_Self_330;
struct Unk_5e7150_Self_348;
struct Unk_5e7150_Self_388;
struct Unk_239a5a8 : Unk_23994d8 {
    ~Unk_239a5a8();
    virtual void vf8();
    static void operator delete(void*) {}
    Unk_5e7150_Self_300* field_300;
    Unk_5e7150_Self_300* field_308;
    u64 field_310;
    Unk_5e7150_Self_318* field_318;
    u8 _320[0x10];
    Unk_5e7150_Self_330* field_330;
    Unk_5e7150_Self_330* field_338;
    u64 field_340;
    Unk_5e7150_Self_348* field_348;
    u8 _350[0x10];
    u8 field_360[0x20];
    u8 field_380[0x8];
    Unk_5e7150_Self_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_388, 0x388);
struct Unk_5e7150_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e7150_Self_330_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e7150_Self_348 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e7150_Self_300_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e7150_Self_318 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e7150_Self_330 {};
struct Unk_5e7150_Self_300 {};
struct Unk_5e7150_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e7150_Self_388, field_48, 0x48);
struct Unk_5e7150_Self_330_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e7150_Self_330_m8, field_48, 0x48);
struct Unk_5e7150_Self_300_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e7150_Self_300_m8, field_48, 0x48);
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

// 0x71005e7150
Unk_239a5a8::~Unk_239a5a8() {
    Unk_5e7150_Self_388* p0 = field_388;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e7150_Self_388_48*>(&p0->field_48)->vf3();
        field_388 = nullptr;
    }
    nn::os::FinalizeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(field_380));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_360));
    Unk_5e7150_Self_330* p1 = field_330;
    if (p1 != nullptr) {
        Unk_5e7150_Self_330* p2 = field_338;
        if (p2 != p1) {
            Unk_5e7150_Self_330* p3 = p2;
            Unk_5e7150_Self_330* p4 = p2;
            do {
                Unk_5e7150_Self_330_m8* p5 =
                    *reinterpret_cast<Unk_5e7150_Self_330_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_5e7150_Self_330_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_5e7150_Self_330_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_5e7150_Self_330*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_5e7150_Self_330*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        void* p6 = field_330;
        field_338 = p1;
        u64 v0 = field_340;
        field_348->vf3(p6, v0 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_5e7150_Self_300* p7 = field_300;
    if (p7 != nullptr) {
        Unk_5e7150_Self_300* p8 = field_308;
        if (p8 != p7) {
            Unk_5e7150_Self_300* p9 = p8;
            Unk_5e7150_Self_300* p10 = p8;
            do {
                Unk_5e7150_Self_300_m8* p11 =
                    *reinterpret_cast<Unk_5e7150_Self_300_m8**>(reinterpret_cast<u8*>(p10) - 0x8);
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_5e7150_Self_300_m8_48*>(&p11->field_48)->vf3();
                    *reinterpret_cast<Unk_5e7150_Self_300_m8**>(reinterpret_cast<u8*>(p9) - 0x8) =
                        nullptr;
                }
                p9 = reinterpret_cast<Unk_5e7150_Self_300*>(reinterpret_cast<u8*>(p10) - 0x8);
                p10 = reinterpret_cast<Unk_5e7150_Self_300*>(reinterpret_cast<u8*>(p10) - 0x8);
            } while (p7 != p10);
        }
        field_308 = p7;
        void* p12 = field_300;
        u64 v1 = field_310;
        field_318->vf3(p12, v1 - reinterpret_cast<u64>(p12), 8);
    }
}
