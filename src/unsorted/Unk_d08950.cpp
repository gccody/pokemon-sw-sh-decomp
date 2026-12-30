// Scope: common
// The constructor of Unk_23e7750, a wild Pokémon that walks about
// (field::content::HaxeSymbolPokemonObject's functions read it: src/field/content/
// Unk_debce0_Owner.h, Unk_decfa0_Owner.h). Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <memory>

#include <types.h>

#include "field/content/HaxeSymbolPokemonObject.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_e371e0_Settings.h"

struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};
class Unk_23dcdd0;

// A handle to a sound's object (src/unsorted/Unk_793990.h).
class Unk_23a8158 final {
public:
    Unk_23a8158() {}
    virtual ~Unk_23a8158() {}

    Unk_d0c0_String field_8;
};
PKMN_SIZE_ASSERT(Unk_23a8158, 0x10);
// Names it (src/unsorted/Unk_793d10.cpp).
bool Unk_793d10(Unk_23a8158* self, const Unk_5cfaf0_Name& name);
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);

// How many of them there are, and the number the next one gets.
struct Unk_27e0720_Data {
    u8 _0[0x50];
    s32 field_50;
    u8 _54[0x4];
    s32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_27e0720_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27e0720_Data, field_58, 0x58);
extern Unk_27e0720_Data* Unk_27e0720;

// Its base (its constructor is 0x7100d4e390), with its bases' slots and members.
struct Unk_d4e390_Object_0 {
    virtual ~Unk_d4e390_Object_0();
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
    virtual void vf74(bool);
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    u8 _8[0x40];
};
struct Unk_d4e390_Object_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_d4e390_Object_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_d4e390_Object : Unk_d4e390_Object_0, Unk_d4e390_Object_48, Unk_d4e390_Object_50 {
    Unk_d4e390_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d4e390_Object();

    u8 _58[0x378 - 0x58];
    u32 field_378;
    u8 _37c[0x890 - 0x37c];
};
PKMN_OFFSET_ASSERT(Unk_d4e390_Object, field_378, 0x378);
PKMN_SIZE_ASSERT(Unk_d4e390_Object, 0x890);

struct Unk_23e7750 : Unk_d4e390_Object {
    Unk_23e7750(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                Unk_ccb8c0_Arg* arg);
    ~Unk_23e7750();

    s32 field_890 = 0;
    s32 field_894 = 0;
    Unk_cdd480_Entry field_898;
    Unk_e37ec0_Entry field_8f0;
    Unk_e371e0_Areas field_a70;
    u64 field_b10 = 0;
    s32 field_b18 = 0;
    s32 field_b1c = 0;
    bool field_b20 = true;
    bool field_b21 = false;
    bool field_b22 = false;
    s32 field_b24 = 0;
    Unk_23c1a68_Vec field_b30 = {};
    Unk_23c1a68_Vec field_b40 = {};
    Unk_23c1a68_Vec field_b50 = {float32x4_t{1.0f, 1.0f, 1.0f, 0.0f}};
    u64 field_b60 = 0xcbf29ce484222645;
    u64 field_b68 = 0xcbf29ce484222645;
    u8 field_b70[0x40] = {};
    bool field_bb0 = false;
    s32 field_bb4 = 0;  // its number
    bool field_bb8 = false;
    bool field_bb9 = true;
    bool field_bba = false;
    bool field_bbb = false;
    std::unique_ptr<Unk_23a8158, Unk_23f4660_Deleter> field_bc0;
    s32 field_be0 = 0;
    Unk_5cfaf0_Name field_be8 = "Waist";
    f32 field_c08 = 1.0f;
    bool field_c0c = false;
    bool field_c0d = false;
    Unk_239a418_Ref<Unk_239a418> field_c10;
    field::content::HaxeSymbolPokemonObject field_c18;
};
PKMN_OFFSET_ASSERT(Unk_23e7750, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_bb4, 0xbb4);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_c18, 0xc18);

// 0x7100d08950
Unk_23e7750::Unk_23e7750(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         Unk_ccb8c0_Arg* arg)
    : Unk_d4e390_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))) {
    vf74(false);
    field_bb4 = Unk_27e0720->field_58;
    Unk_27e0720->field_58 = (Unk_27e0720->field_58 + 1) % 2;
    field_bc0 = Unk_2771620_MakeUnique<Unk_23a8158>(allocator);
    Unk_793d10(field_bc0.get(), "SymbolEncount");
    Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(this), 0x538b73ebb59bd5b, -1);
    ++Unk_27e0720->field_50;
    field_378 |= 0x80000;
}
