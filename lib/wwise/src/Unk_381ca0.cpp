// Scope: common
// The constructor of the root of the nodes (class Unk_2382098 of
// Unk_237c170.h), with only what a constructor needs of its bases. Written
// from the executable. Placeholder names.
#include <types.h>

// Its constructor is Unk_363510 of Unk_Indexed.h.
class Unk_2380db0 {
public:
    explicit Unk_2380db0(u32 id);
    virtual void vf0();

    u8 _8[8];
    u32 field_10;  // ID
    u32 field_14;  // references
};

class Unk_2382638 : public Unk_2380db0 {
public:
    explicit Unk_2382638(u32 id) : Unk_2380db0(id) {}
    void vf0() override;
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
};

class Unk_23823e8 {
public:
    Unk_23823e8();
    virtual void b_vf0();
    virtual void b_vf1();
    virtual void b_vf2();
    virtual void b_vf3();
    virtual void b_vf4();
    virtual void b_vf5();
    virtual void b_vf6();
    virtual void b_vf7();
    virtual void b_vf8();
    virtual void b_vf9();
    virtual void b_vf10();
    virtual void b_vf11();
    virtual void b_vf12();
    virtual void b_vf13();
    virtual void b_vf14();
    virtual void b_vf15();
    virtual void b_vf16();

    u8 _8[0x10];
};

class Unk_2382e40 {
public:
    Unk_2382e40();
    virtual void c_vf0();

    u64 field_8;
};

class Unk_2382098 : public Unk_2382638, public Unk_23823e8, public Unk_2382e40 {
public:
    explicit Unk_2382098(u32 id);
    void vf0() override;

    Unk_2382e40 field_40;
    void* field_50;
    void* field_58;
    void* field_60;
    void* field_68;
    void* field_70;
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    u32 field_98;
    u32 field_9c_0 : 14;
    u32 field_9c_14 : 1;
    u32 field_9c_15 : 1;
    u32 field_9c_16 : 1;
    u32 field_9c_17 : 2;
    u32 field_9c_19 : 1;
    u32 field_9c_20 : 2;
    u32 field_9c_22 : 1;
    u32 field_9c_23 : 8;
    u32 field_9c_31 : 1;
};
PKMN_SIZE_ASSERT(Unk_2382098, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2382098, field_40, 0x40);

// 0x7100381ca0
Unk_2382098::Unk_2382098(u32 id)
    : Unk_2382638(id), field_50(nullptr), field_58(nullptr), field_60(nullptr), field_68(nullptr), field_70(nullptr),
      field_78(nullptr), field_80(nullptr), field_88(nullptr), field_90(nullptr), field_98(0) {
    field_9c_0 = 0;
    field_9c_14 = 1;
    field_9c_15 = 0;
    field_9c_17 = 0;
    field_9c_20 = 0;
    field_9c_22 = 1;
    field_9c_23 = 0;
}
