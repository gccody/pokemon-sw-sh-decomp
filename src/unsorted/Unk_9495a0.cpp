// Scope: common
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_23c4ef0_Poke;
struct Unk_7c56e0;
struct Unk_8a9070;
struct Unk_9495a0_Table;
struct Unk_9495a0_Table_6;
struct Unk_9495a0_Table_6_4;
struct Unk_9495a0_Table_6_4_4;
struct Unk_9495a0_Table_6_4_4 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
struct Unk_9495a0_Table_6_4 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_9495a0_Table_6_4_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_9495a0_Table_6_4_4>>*>(
            4);
    }
};
struct Unk_9495a0_Table_6 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_9495a0_Table_6_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_9495a0_Table_6_4>>*>(4);
    }
    const flatbuffers::Vector<u32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(6);
    }
};
struct Unk_9495a0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_9495a0_Table_6>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_9495a0_Table_6>>*>(6);
    }
};
struct Unk_9495a0_Self {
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
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual void vf231();
    virtual void vf232();
    virtual void vf233();
    virtual void vf234();
    virtual void vf235();
    virtual void vf236();
    virtual void vf237();
    virtual void vf238();
    virtual void vf239();
    virtual void vf240();
    virtual void vf241();
    virtual void vf242();
    virtual void vf243();
    virtual void vf244();
    virtual void vf245();
    virtual void vf246();
    virtual void vf247();
    virtual void vf248();
    virtual void vf249();
    virtual void vf250();
    virtual void vf251();
    virtual void vf252();
    virtual void vf253();
    virtual void vf254();
    virtual void vf255();
    virtual void vf256();
    virtual void vf257();
    virtual void vf258();
    virtual void vf259();
    virtual void vf260();
    virtual void vf261();
    virtual void vf262();
    virtual void vf263();
    virtual void vf264();
    virtual void vf265();
    virtual void vf266();
    virtual u32 vf267();
};
struct Unk_9495a0_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9495a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9495a0_Arg2, field_8, 0x8);
struct Unk_9495a0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9495a0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9495a0_S0, field_48, 0x48);
struct Unk_24ba6d8_Data_0_278_190;
struct Unk_24ba6d8_Data_0_278 {
    u64 _0[0x32];
    Unk_24ba6d8_Data_0_278_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_278, field_190, 0x190);
struct Unk_24ba6d8_Data_0 {
    u64 _0[0x4f];
    Unk_24ba6d8_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_278, 0x278);
void* Unk_8a9070_getField58(const Unk_8a9070*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

// 0x71009495a0
void Unk_9495a0(void* a0, u32 a1, void* a2, void* a3, u32) {
    Unk_9495a0_Self* self = static_cast<Unk_9495a0_Self*>(a0);
    Unk_9495a0_Arg2* p2_ = static_cast<Unk_9495a0_Arg2*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    const Unk_9495a0_Table* p0 =
        flatbuffers::GetRoot<Unk_9495a0_Table>(Unk_24ba6d8->field_278->field_190);
    void* r0 = Unk_8a9070_getField58(reinterpret_cast<const Unk_8a9070*>(self));
    u32 r1 = self->vf267();
    u8 v0;
    if (r0 != nullptr && self->vf267() == 2 &&
        (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r0), 0x800) ||
         Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r0), 0x1000))) {
        v0 = r1 + 1;
    } else {
        v0 = r1;
    }
    const Unk_9495a0_Table_6* p1 = p0->field_6()->Get(v0);
    u32 v3;
    if (p1->field_4()->size() > a1) {
        const Unk_9495a0_Table_6_4* p3 = p1->field_4()->Get(a1);
        Unk_9495a0_S0* p5;
        if (a1 != 0xff) {
            Unk_9495a0_S0* p4 =
                reinterpret_cast<Unk_9495a0_S0**>(reinterpret_cast<u8*>(self) + 0x548)[a1];
            p5 = p4;
        } else {
            p5 = nullptr;
        }
        u8 v1;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_9495a0_S1*>(&p5->field_48)->vf2();
            u8 r2 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p5));
            reinterpret_cast<Unk_9495a0_S1*>(&p5->field_48)->vf3();
            v1 = r2;
        } else {
            v1 = Unk_981b70(nullptr);
        }
        s32 v4 = v1 ? 1 : 0;
        const Unk_9495a0_Table_6_4_4* p6 = p3->field_4()->Get(v4);
        *reinterpret_cast<float32x4_t*>(p2_) =
            float32x4_t{p6->field_4(), p6->field_6(), p6->field_8(), 0.0f};
        u32 v2 = p1->field_6()->Get(a1);
        v3 = v2;
    } else {
        p2_->field_0 = 0;
        p2_->field_8 = 0;
        v3 = 0xb4;
    }
    *p3_ = v3;
}
