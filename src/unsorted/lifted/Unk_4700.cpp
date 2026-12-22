// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct SystemEventType;
}
}  // namespace nn
struct Unk_24ba560_Data_0_28;
struct Unk_239f910;
struct Unk_24ba560_Data_0 {
    u8 _0[0x28];
    Unk_24ba560_Data_0_28* field_28;
    u8 _30[0x178];
    Unk_239f910* field_1a8;
    Unk_24ba560_Data_0_28* field_1b0;
    Unk_239f910* field_1b8;
    u64 field_1c0;
    Unk_239f910* field_1c8;
    Unk_24ba560_Data_0_28* field_1d0;
    Unk_239f910* field_1d8;
    u64 field_1e0;
    Unk_239f910* field_1e8;
    Unk_24ba560_Data_0_28* field_1f0;
    Unk_239f910* field_1f8;
    u64 field_200;
    Unk_239f910* field_208;
    Unk_24ba560_Data_0_28* field_210;
    Unk_239f910* field_218;
    u64 field_220;
    Unk_239f910* field_228;
    Unk_24ba560_Data_0_28* field_230;
    Unk_239f910* field_238;
    u64 field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_240, 0x240);
struct Unk_24ba560_Data_0_28 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u32);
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
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u8 _0[0xb8];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_60c0_Self_168;
struct Unk_236d258_0 {
    virtual void vf0();
    virtual ~Unk_236d258_0() {}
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
};
struct Unk_236d258 : Unk_236d258_0 {
    ~Unk_236d258();
    u8 _8[0x160];
    Unk_60c0_Self_168* field_168;
    u8 field_170[0xee0];
    u8 field_1050[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d258, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_236d258, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_236d258, field_1050, 0x1050);
struct Unk_60c0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60c0_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c0_Self_168, field_48, 0x48);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u64 Unk_24ba0f0;
extern u64 Unk_24ba0f8;
extern u64 Unk_236d088;
extern u64 Unk_236d090;
extern u64 Unk_236d098;
namespace nn {
namespace os {
void DestroySystemEvent(nn::os::SystemEventType*);
}
}  // namespace nn
void Unk_2a10(void*);
void Unk_5df5d0(void*);

// 0x7100004700
void Unk_4700() {
    Unk_24ba560_Data_0* p0 = Unk_24ba560;
    Unk_24ba560_Data_0_28* p1 = p0->field_28;
    p0->field_1b0 = p1;
    u64 v0 = Unk_24ba0f0;
    p0->field_1c0 = v0;
    Unk_239f910* r0 = p1->vf2(v0, 8);
    p0->field_1b8 = r0;
    if (r0 == nullptr) {
        p0->field_1b0->vf23();
    }
    Unk_239f910* p2 = p0->field_1b8;
    new (p2) Unk_239f910(p2->field_b8, Unk_24ba0f0 - 0xb8, nullptr);
    p0->field_1a8 = p2;
    Unk_24ba560_Data_0* p3 = Unk_24ba560;
    p3->field_1d0 = p1;
    u64 v1 = Unk_24ba0f8;
    p3->field_1e0 = v1;
    Unk_239f910* r1 = p1->vf2(v1, 8);
    p3->field_1d8 = r1;
    if (r1 == nullptr) {
        p3->field_1d0->vf23();
    }
    Unk_239f910* p4 = p3->field_1d8;
    new (p4) Unk_239f910(p4->field_b8, Unk_24ba0f8 - 0xb8, nullptr);
    p3->field_1c8 = p4;
    Unk_24ba560_Data_0* p5 = Unk_24ba560;
    p5->field_1f0 = p1;
    u64 v2 = Unk_236d088;
    p5->field_200 = v2;
    Unk_239f910* r2 = p1->vf2(v2, 8);
    p5->field_1f8 = r2;
    if (r2 == nullptr) {
        p5->field_1f0->vf23();
    }
    Unk_239f910* p6 = p5->field_1f8;
    new (p6) Unk_239f910(p6->field_b8, Unk_236d088 - 0xb8, nullptr);
    p5->field_1e8 = p6;
    Unk_24ba560_Data_0* p7 = Unk_24ba560;
    p7->field_210 = p1;
    u64 v3 = Unk_236d090;
    p7->field_220 = v3;
    Unk_239f910* r3 = p1->vf2(v3, 8);
    p7->field_218 = r3;
    if (r3 == nullptr) {
        p7->field_210->vf23();
    }
    Unk_239f910* p8 = p7->field_218;
    new (p8) Unk_239f910(p8->field_b8, Unk_236d090 - 0xb8, nullptr);
    p7->field_208 = p8;
    Unk_24ba560_Data_0* p9 = Unk_24ba560;
    p9->field_230 = p1;
    u64 v4 = Unk_236d098;
    p9->field_240 = v4;
    Unk_239f910* r4 = p1->vf2(v4, 8);
    p9->field_238 = r4;
    if (r4 == nullptr) {
        p9->field_230->vf23();
    }
    Unk_239f910* p10 = p9->field_238;
    new (p10) Unk_239f910(p10->field_b8, Unk_236d098 - 0xb8, nullptr);
    p9->field_228 = p10;
}

// 0x71000060c0
Unk_236d258::~Unk_236d258() {
    if (reinterpret_cast<u8*>(this)[0x1078] != 0) {
        nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(field_1050));
    }
    Unk_2a10(field_170);
    Unk_60c0_Self_168* p0 = field_168;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60c0_Self_168_48*>(&p0->field_48)->vf3();
        field_168 = nullptr;
    }
    Unk_5df5d0(this);
}
