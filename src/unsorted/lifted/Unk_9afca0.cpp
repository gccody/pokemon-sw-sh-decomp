// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
struct Unk_793990_Manager;
struct Unk_9bde50;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23c1688_0 {
    virtual ~Unk_23c1688_0() {}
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23c1688_48 {
    virtual ~Unk_23c1688_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1688_50 {
    virtual void vf50_0();
    virtual ~Unk_23c1688_50() {}
};
struct Unk_23c1688 : Unk_23c1688_0, Unk_23c1688_48, Unk_23c1688_50 {
    ~Unk_23c1688();
    u8 _58[0x458];
};
struct Unk_9afca0_Self_4b0;
struct Unk_23c4860 : Unk_23c1688 {
    ~Unk_23c4860();
    static void operator delete(void*) {}
    Unk_9afca0_Self_4b0* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_23c4860, field_4b0, 0x4b0);
struct Unk_9afca0_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9afca0_Self_4b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9afca0_Self_4b0, field_48, 0x48);
struct Unk_9b04d0_Self_4a8;
struct Unk_9b04d0_Self_4b0;
struct Unk_9b04d0_Self {
    u8 _0[0x4a8];
    Unk_9b04d0_Self_4a8* field_4a8;
    Unk_9b04d0_Self_4b0* field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u32 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self, field_4c8, 0x4c8);
struct Unk_9b04d0_Self_4a8_8;
struct Unk_9b04d0_Self_4a8 {
    u8 _0[0x8];
    Unk_9b04d0_Self_4a8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self_4a8, field_8, 0x8);
struct Unk_9b04d0_Self_4a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b04d0_Self_4b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9b04d0_Self_4a8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b04d0_Self_4a8_8, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_9b08d0_Self_4a8;
struct Unk_9b08d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_9b08d0_Self_4a8* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_9b08d0_Self_4a8_8;
struct Unk_9b08d0_Self_4a8 {
    u8 _0[0x8];
    Unk_9b08d0_Self_4a8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9b08d0_Self_4a8, field_8, 0x8);
struct Unk_9b08d0_Self_4b0;
struct Unk_9b08d0_Self {
    u8 _0[0x4a8];
    Unk_9b08d0_Self_4a8* field_4a8;
    Unk_9b08d0_Self_4b0* field_4b0;
    u64 field_4b8;
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_9b08d0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_9b08d0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_9b08d0_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_9b08d0_Self, field_4c0, 0x4c0);
struct Unk_9b08d0_Self_4a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b08d0_Self_4b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9b08d0_Self_4a8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b08d0_Self_4a8_8, field_48, 0x48);
struct Unk_27d6000_Data {
    u8 _0[0xbc0];
    u32 field_bc0;
};
PKMN_OFFSET_ASSERT(Unk_27d6000_Data, field_bc0, 0xbc0);
struct Unk_9b3000_Self_5c8;
struct Unk_9b3000_Self_1dd8;
struct Unk_9b3000_Self_1de0;
struct Unk_9b3000_Self {
    u8 _0[0x3a8];
    u8 field_3a8[0x10];
    u8 field_3b8[0xf0];
    void* field_4a8;
    u8 _4b0[0x118];
    Unk_9b3000_Self_5c8* field_5c8;
    u8 _5d0[0x1128];
    u8 field_16f8;
    u8 _16f9[0x6df];
    Unk_9b3000_Self_1dd8* field_1dd8;
    Unk_9b3000_Self_1de0* field_1de0;
    u64 field_1de8;
    u64 field_1df0;
};
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_16f8, 0x16f8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_1dd8, 0x1dd8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_1de0, 0x1de0);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_1de8, 0x1de8);
PKMN_OFFSET_ASSERT(Unk_9b3000_Self, field_1df0, 0x1df0);
struct Unk_9b3000_Self_1dd8 {
    virtual void vf0();
};
struct Unk_9b3000_Self_1de0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27d6150_Data_0_1c8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_1d0;
struct Unk_27d6150_Data_0_1e8;
struct Unk_27d6150_Data_0_1f0;
struct Unk_27d6150_Data_0 {
    u8 _0[0x1c8];
    Unk_27d6150_Data_0_1c8* field_1c8;
    Unk_27d6150_Data_0_1d0* field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    Unk_27d6150_Data_0_1e8* field_1e8;
    Unk_27d6150_Data_0_1f0* field_1f0;
    u64 field_1f8;
    u64 field_200;
};
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_200, 0x200);
struct Unk_27d6150_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_1e8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_1f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_9b3000_Self_5c8 {
    u8 _0[0x38];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b3000_Self_5c8, field_38, 0x38);
struct Unk_98ab90_Result {
    u8 _0[0x2f8];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_2f8, 0x2f8);
struct Unk_9b4140_Self {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual void vf226();
    virtual u32 vf227(u32);
    u8 _8[0x16ec];
    u32 field_16f4;
    u8 _16f8[0x4];
    u32 field_16fc;
    u32 field_1700;
    u32 field_1704;
    u8 _1708[0x60];
    u32 field_1768;
};
PKMN_OFFSET_ASSERT(Unk_9b4140_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b4140_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_9b4140_Self, field_1700, 0x1700);
PKMN_OFFSET_ASSERT(Unk_9b4140_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_9b4140_Self, field_1768, 0x1768);
struct Unk_9b62e0_Self {
    u8 _0[0x16f4];
    u32 field_16f4;
    u8 _16f8[0x4];
    u32 field_16fc;
};
PKMN_OFFSET_ASSERT(Unk_9b62e0_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b62e0_Self, field_16fc, 0x16fc);
struct Unk_9b62e0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b62e0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b62e0_S0, field_48, 0x48);
void Unk_9746f0_call(void*);
bool Unk_793a60(void*, u32);
void Unk_793a10(Unk_793990_Manager*, u32);
void Unk_793de0(Unk_23a8158*);
extern void* Unk_27ce848;
void Unk_974630(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_793d10(Unk_23a8158*, const Unk_5cfaf0_Name&);
extern u32 Unk_2771620;
bool Unk_9a78d0(void*);
bool Unk_9bde50_check(const Unk_9bde50*);
bool Unk_7c2db0(void*, u32);
void Unk_8ea710(void*, u32, void*);
Unk_98ab90_Result* Unk_98ab90(u64);
void Unk_954bd0(void*);
extern Unk_27d6000_Data Unk_27d6000 __attribute__((visibility("hidden")));
extern Unk_27d6150_Data_0* Unk_27d6150;
void Unk_9411c0(void*);
bool Unk_97ef10(void*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
u16 Unk_95c030(u64, u64);
void Unk_946a70(void*);
void Unk_95a2a0(void*, u32, u32);

// 0x71009afca0
Unk_23c4860::~Unk_23c4860() {
    Unk_9afca0_Self_4b0* p0 = field_4b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9afca0_Self_4b0_48*>(&p0->field_48)->vf3();
        field_4b0 = nullptr;
    }
}

// 0x71009b04d0
void Unk_9b04d0(void* a0) {
    Unk_9b04d0_Self* self = static_cast<Unk_9b04d0_Self*>(a0);
    if (self->field_4a8 == nullptr) {
        return;
    }
    Unk_9746f0_call(self);
    u32 v0 = self->field_4c8;
    if (v0 != 0 && Unk_793a60(Unk_27ce848, v0)) {
        Unk_793a10(static_cast<Unk_793990_Manager*>(Unk_27ce848), self->field_4c8);
    }
    Unk_9b04d0_Self_4a8* p0 = self->field_4a8;
    if (p0 == nullptr) {
        return;
    }
    Unk_793de0(reinterpret_cast<Unk_23a8158*>(p0));
    Unk_9b04d0_Self_4a8* p1 = self->field_4a8;
    self->field_4a8 = nullptr;
    if (p1 != nullptr) {
        Unk_9b04d0_Self_4a8_8* p2 = p1->field_8;
        new (p1) Unk_23a8158;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9b04d0_Self_4a8_8_48*>(&p2->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        self->field_4b0->vf3(p1, self->field_4b8, self->field_4c0);
        Unk_9b04d0_Self_4a8* p3 = self->field_4a8;
        self->field_4a8 = nullptr;
        if (p3 == nullptr) {
            return;
        }
        Unk_9b04d0_Self_4a8_8* p4 = p3->field_8;
        new (p3) Unk_23a8158;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_9b04d0_Self_4a8_8_48*>(&p4->field_48)->vf3();
            p3->field_8 = nullptr;
        }
        self->field_4b0->vf3(p3, self->field_4b8, self->field_4c0);
        return;
    }
    self->field_4a8 = nullptr;
}

// 0x71009b08d0
void Unk_9b08d0(void* a0, void* a1, void* a2) {
    Unk_9b08d0_Self* self = static_cast<Unk_9b08d0_Self*>(a0);
    Unk_9b08d0_Arg1* p1_ = static_cast<Unk_9b08d0_Arg1*>(a1);
    Unk_974630(self, 0);
    Unk_9b08d0_Self_4a8* r0 = p1_->vf2(0x10, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    new (r0) Unk_23a8158;
    r0->field_8 = nullptr;
    --r1->field_80;
    Unk_9b08d0_Self_4a8* p0 = self->field_4a8;
    self->field_4a8 = r0;
    Unk_9b08d0_Arg1** p2;
    u64* p3;
    u64* p4;
    if (p0 != nullptr) {
        Unk_9b08d0_Self_4a8_8* p1 = p0->field_8;
        new (p0) Unk_23a8158;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9b08d0_Self_4a8_8_48*>(&p1->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_4b0->vf3(p0, self->field_4b8, self->field_4c0);
        p2 = reinterpret_cast<Unk_9b08d0_Arg1**>(&self->field_4b0);
        p3 = &self->field_4b8;
        p4 = &self->field_4c0;
    } else {
        p2 = reinterpret_cast<Unk_9b08d0_Arg1**>(&self->field_4b0);
        p3 = &self->field_4b8;
        p4 = &self->field_4c0;
    }
    Unk_9b08d0_Self_4a8* p5 = self->field_4a8;
    *p2 = p1_;
    *p3 = 0x10;
    *p4 = 8;
    Unk_793d10(reinterpret_cast<Unk_23a8158*>(p5), *static_cast<Unk_5cfaf0_Name*>(a2));
}

// 0x71009b3000
bool Unk_9b3000(void* a0) {
    Unk_9b3000_Self* self = static_cast<Unk_9b3000_Self*>(a0);
    if (Unk_27d6000.field_bc0 != 0x2ea) {
        Unk_27d6000.field_bc0 = 0x2ea;
    }
    if (self->field_16f8 == 0) {
        return true;
    }
    if (!Unk_9a78d0(self->field_4a8)) {
        return false;
    }
    Unk_9b3000_Self_1dd8* p0 = self->field_1dd8;
    if (p0 != nullptr) {
        if (!Unk_9bde50_check(reinterpret_cast<const Unk_9bde50*>(p0))) {
            return false;
        }
        Unk_9b3000_Self_1dd8* p1 = self->field_1dd8;
        self->field_1dd8 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            self->field_1de0->vf3(p1, self->field_1de8, self->field_1df0);
        }
    }
    if (!Unk_7c2db0(self->field_3a8, 0)) {
        return false;
    }
    if (!Unk_7c2db0(self->field_3b8, 0)) {
        return false;
    }
    Unk_8ea710(Unk_98ab90(self->field_5c8->field_38)->field_2f8, 5, self);
    Unk_954bd0(self);
    Unk_27d6150_Data_0* p2 = Unk_27d6150;
    p2->field_1c8->vf0();
    p2->field_1c8 = nullptr;
    p2->field_1d0->vf3(p2->field_1d8, p2->field_1e0, 8);
    p2->field_1d8 = 0;
    p2->field_1e0 = 0;
    p2->field_1d0 = nullptr;
    Unk_27d6150_Data_0* p3 = Unk_27d6150;
    p3->field_1e8->vf0();
    p3->field_1e8 = nullptr;
    p3->field_1f0->vf3(p3->field_1f8, p3->field_200, 8);
    p3->field_1f8 = 0;
    p3->field_200 = 0;
    p3->field_1f0 = nullptr;
    self->field_16f8 = 0;
    return true;
}

// 0x71009b4140
void Unk_9b4140(void* a0, u64, u32 a2, u32 a3) {
    Unk_9b4140_Self* self = static_cast<Unk_9b4140_Self*>(a0);
    if (Unk_27d6000.field_bc0 != 0x5dc) {
        Unk_27d6000.field_bc0 = 0x5dc;
    }
    Unk_9411c0(self);
    self->field_16fc = self->vf227(a2);
    self->field_1700 = self->vf227(a2);
    self->field_1704 = self->vf227(a2);
    self->field_1768 = a3;
    self->field_16f4 = 0;
}

// 0x71009b62e0
void Unk_9b62e0(void* a0, u8 a1, u64, u8 a3) {
    Unk_9b62e0_Self* self = static_cast<Unk_9b62e0_Self*>(a0);
    if (Unk_27d6000.field_bc0 != 0x91e) {
        Unk_27d6000.field_bc0 = 0x91e;
    }
    Unk_9411c0(self);
    u32 v0 = a1;
    self->field_16fc = v0;
    if (v0 != 0xff) {
        Unk_9b62e0_S0* p0 =
            reinterpret_cast<Unk_9b62e0_S0**>(reinterpret_cast<u8*>(self) + 0x548)[a1];
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9b62e0_S1*>(&p0->field_48)->vf2();
            u32 v2;
            if (Unk_97ef10(p0)) {
                u32 v1;
                if (Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p0)) != 0) {
                    u16 r0 = Unk_95c030(reinterpret_cast<u64>(self), 0x31);
                    v1 = r0;
                } else {
                    v1 = 0x31;
                }
                if (a3 == 1) {
                    Unk_946a70(self);
                }
                Unk_95a2a0(self, v1, 0);
                v2 = 0;
            } else {
                v2 = 0x64;
            }
            self->field_16f4 = v2;
            reinterpret_cast<Unk_9b62e0_S1*>(&p0->field_48)->vf3();
            return;
        }
    }
    self->field_16f4 = 0x64;
}
