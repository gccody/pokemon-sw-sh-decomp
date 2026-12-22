// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a2c98;
namespace nn {
namespace pia {
namespace lan {
struct LanJoinSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace nex {
struct NexJoinSessionSetting;
}
}  // namespace pia
}  // namespace nn
struct Unk_6c7a50_Local188;
struct nn::pia::nex::NexJoinSessionSetting {
    NexJoinSessionSetting();
    void vf3(u32);
    Unk_6c7a50_Local188 Unk_16d3750(const Unk_23a2c98*);
    ~NexJoinSessionSetting();
    u64 _0[0x25];
};
struct Unk_2457030 {
    Unk_2457030(void*);
    Unk_2457030() {}
    u64 _0[0x4];
};
struct Unk_6c7a50_Local188 {
    Unk_6c7a50_Local188() {}
    Unk_6c7a50_Local188(const Unk_6c7a50_Local188&);
    u64 _0[0x2];
};
struct Unk_6c7a50_Local178_ {
    u32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_6c7a50_Local178_, field_0, 0x0);
struct Unk_6c7a50_Self_8 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x84];
    u8 field_278;
    u8 _279[0x1];
    u16 field_27a;
    u8 _27c[0x268];
    u32 field_4e4;
};
PKMN_OFFSET_ASSERT(Unk_6c7a50_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6c7a50_Self_8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c7a50_Self_8, field_27a, 0x27a);
PKMN_OFFSET_ASSERT(Unk_6c7a50_Self_8, field_4e4, 0x4e4);
struct Unk_6c7a50_Self {
    u64 _0[0x1];
    Unk_6c7a50_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7a50_Self, field_8, 0x8);
struct Unk_6c7a50_S0 {
    u64 _0[0x1];
};
struct nn::pia::lan::LanJoinSessionSetting {
    void vf5(u16);
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_6c7a50_Local178_ Unk_172b460(void*, void*);
extern void* Unk_27fc0a8;
extern u8 Unk_1aac704 __attribute__((visibility("hidden")));

// 0x71006c7a50
bool Unk_6c7a50(void* a0) {
    Unk_6c7a50_Self* self = static_cast<Unk_6c7a50_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_6c7a50_S0 l1;
    nn::pia::nex::NexJoinSessionSetting l0;
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf5(static_cast<u16>(self->field_8->field_1f0));
    (&l0)->nn::pia::nex::NexJoinSessionSetting::vf3(self->field_8->field_4e4);
    Unk_6c7a50_Self_8* p1 = self->field_8;
    if (p1->field_278 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 8, reinterpret_cast<const char*>(&Unk_1aac704),
                 p1->field_27a);
        Unk_2457030 l2(&l1);
        Unk_6c7a50_Local188 l3 = (&l0)->Unk_16d3750(reinterpret_cast<const Unk_23a2c98*>(&l2));
    }
    Unk_6c7a50_Local178_ l4 = Unk_172b460(p0, &l0);
    if (l4.field_0 != 0) {
        self->field_8->vf27(&l4);
    }
    return true;
}
