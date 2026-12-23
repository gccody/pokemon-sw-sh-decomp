// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_7c56e0;
struct Unk_8a9070;
struct Unk_951b60_Table;
struct Unk_951b60_Table_8;
struct Unk_951b60_Table_8_4;
struct Unk_951b60_Table_8_4_4;
struct Unk_951b60_Table_8_6;
struct Unk_951b60_Table_8_6_4;
struct Unk_951b60_Table_8_8;
struct Unk_951b60_Table_8_8 : flatbuffers::Table {
    const flatbuffers::Vector<u32>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(4);
    }
};
struct Unk_951b60_Table_8_6_4 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
struct Unk_951b60_Table_8_6 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_6_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_6_4>>*>(
            4);
    }
};
struct Unk_951b60_Table_8_4_4 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
struct Unk_951b60_Table_8_4 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_4_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_4_4>>*>(
            4);
    }
};
struct Unk_951b60_Table_8 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_4>>*>(4);
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_6>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_6>>*>(6);
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_8>>* field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_8>>*>(8);
    }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
};
struct Unk_951b60_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8>>* field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8>>*>(8);
    }
};
struct Unk_951b60_Self {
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
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

// 0x7100951b60
void Unk_951b60(void* a0, u8 a1, u8 a2, u32, void* a4, void* a5, void* a6, void* a7, u64 a8) {
    Unk_951b60_Self* self = static_cast<Unk_951b60_Self*>(a0);
    float32x4_t* p4_ = static_cast<float32x4_t*>(a4);
    float32x4_t* p5_ = static_cast<float32x4_t*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    f32* p7_ = static_cast<f32*>(a7);
    Unk_24ba6d8_Data_0* p0 = Unk_24ba6d8;
    Unk_24ba6d8_Data_0_278* p1 = p0->field_278;
    Unk_24ba6d8_Data_0_278_190* p2 = p1->field_190;
    const Unk_951b60_Table* p3 = flatbuffers::GetRoot<Unk_951b60_Table>(p2);
    void* r0 = Unk_8a9070_getField58(reinterpret_cast<const Unk_8a9070*>(self));
    u32 r1 = self->vf267();
    u32 v0;
    if (r0 != nullptr && self->vf267() == 2 &&
        (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r0), 0x800) ||
         Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r0), 0x1000))) {
        v0 = r1 + 1;
    } else {
        v0 = r1;
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8>>* p4 = p3->field_8();
    const Unk_951b60_Table_8* p5 = p4->Get(static_cast<u8>(v0));
    f32 v1 = p5->field_a();
    *p7_ = v1;
    f32 v2 = p5->field_c();
    *reinterpret_cast<f32*>(a8) = v2;
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_8>>* p6 = p5->field_8();
    const Unk_951b60_Table_8_8* p7 = p6->Get(static_cast<u8>(static_cast<u64>(a1)));
    const flatbuffers::Vector<u32>* p8 = p7->field_4();
    u32 v3 = p8->Get(static_cast<u8>(static_cast<u64>(a2)));
    *p6_ = v3;
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_4>>* p9 = p5->field_4();
    const Unk_951b60_Table_8_4* p10 = p9->Get(static_cast<u8>(static_cast<u64>(a1)));
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_4_4>>* p11 = p10->field_4();
    const Unk_951b60_Table_8_4_4* p12 = p11->Get(static_cast<u8>(static_cast<u64>(a2)));
    f32 v4 = p12->field_4();
    f32 v5 = p12->field_6();
    f32 v6 = p12->field_8();
    *p4_ = vsetq_lane_f32(v6, vsetq_lane_f32(v5, vsetq_lane_f32(v4, vdupq_n_f32(0.0f), 0), 1), 2);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_6>>* p13 = p5->field_6();
    const Unk_951b60_Table_8_6* p14 = p13->Get(static_cast<u8>(static_cast<u64>(a1)));
    const flatbuffers::Vector<flatbuffers::Offset<Unk_951b60_Table_8_6_4>>* p15 = p14->field_4();
    const Unk_951b60_Table_8_6_4* p16 = p15->Get(static_cast<u8>(static_cast<u64>(a2)));
    f32 v7 = p16->field_4();
    f32 v8 = p16->field_6();
    f32 v9 = p16->field_8();
    *p5_ = vsetq_lane_f32(v9, vsetq_lane_f32(v8, vsetq_lane_f32(v7, vdupq_n_f32(0.0f), 0), 1), 2);
}
