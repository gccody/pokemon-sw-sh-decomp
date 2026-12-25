// Scope: common
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23c1a68.h"

// The base (src/unsorted/Unk_23dcdd0.h), without its members: its type getter
// is out of line here.
class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    ~Unk_23dcdd0() override;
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

    u8 _60[0x450];
};

struct Unk_23e44b8_Allocator {
    void deallocate(u64* p, u64 n) { field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(u64), 1); }

    Unk_239a418_Allocator* field_0;
};
struct Unk_23e44b8_Array {
    ~Unk_23e44b8_Array() {
        if (field_0 != nullptr)
            field_18.deallocate(field_0, field_10);
    }

    u64* field_0;
    u64 field_8;
    u64 field_10;
    Unk_23e44b8_Allocator field_18;
};

// vtable 0x71023e44b8
class Unk_23e44b8 : public Unk_23dcdd0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }

    inline ~Unk_23e44b8() override {}
    const Unk_239a418_Type* vf_type() override;

    u8 _4b0[0x20];
    Unk_239a418_Ref<Unk_239a418> field_4d0;
    u8 _4d8[0xc8];
    std::vector<u32, Unk_23c1a68_Allocator<u32>> field_5a0;
    std::vector<u32, Unk_23c1a68_Allocator<u32>> field_5d0;
    Unk_23e44b8_Array field_600;
};
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_600, 0x600);

// Its destructors, inline: emitted with the vtable.
// 0x7100cedbd0
// 0x7100cedca0
// 0x7100cedde0
// 0x7100cedeb0
// 0x7100cee060
// 0x7100cee130

// 0x7100cedd70
// 0x7100cedf80
// 0x7100cedff0
const Unk_239a418_Type* Unk_23e44b8::vf_type() {
    return Unk_GetType();
}
