// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace pead { struct Heap; }
struct Unk_1655080;
struct Unk_1691e40_Self {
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
    virtual u32 vf23();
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
    virtual u64 vf69();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x2e8];
    Unk_1655080* field_338;
    u8 _340[0x28];
    u64 field_368;
    u8 _370[0xb0];
    Unk_1655080* field_420;
    u8 _428[0x8];
    Unk_1655080* field_430;
    u8 _438[0x8];
    Unk_1655080* field_440;
    u8 _448[0x34];
    u8 field_47c;
    u8 _47d[0xbb];
    Unk_1655080* field_538;
};
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_1691e40_Self, field_538, 0x538);
struct Unk_1655080 {
    Unk_1655080();
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
void Unk_16920f0(void*);

// 0x7101691e40
nn::pia::Unk_165e060 Unk_1691e40(void* a0, u64 a1) {
    Unk_1691e40_Self* self = static_cast<Unk_1691e40_Self*>(a0);
    self->vf59();
    self->field_48 = a1;
    if (self->field_338 == nullptr) {
        u32 r0 = self->vf23();
        pead::Heap* hr1 = static_cast<pead::Heap*>(Unk_1652bd0());
        void* r1 = operator new(static_cast<u64>(r0), hr1);
        if (r0 != 0 && r1 != nullptr) {
            u64 v0 = 0;
            do {
                *reinterpret_cast<bool*>(static_cast<u8*>(r1) + v0) = false;
                v0 = v0 + 1;
            } while (static_cast<u64>(r0) != v0);
        }
        self->field_338 = static_cast<Unk_1655080*>(r1);
    }
    if (self->field_368 == 0) {
        self->field_368 = self->vf69();
    }
    Unk_16920f0(self);
    if (self->field_538 == nullptr) {
        void* r2 = operator new(0x30, static_cast<pead::Heap*>(Unk_1652bd0()));
        if (r2 != nullptr) {
            new (r2) Unk_1655080();
        }
        self->field_538 = static_cast<Unk_1655080*>(r2);
    }
    if (self->field_420 == nullptr) {
        void* r3 = operator new(0x30, static_cast<pead::Heap*>(Unk_1652bd0()));
        if (r3 != nullptr) {
            new (r3) Unk_1655080();
        }
        self->field_420 = static_cast<Unk_1655080*>(r3);
    }
    if (self->field_430 == nullptr) {
        u32 r4 = self->vf23();
        pead::Heap* hr5 = static_cast<pead::Heap*>(Unk_1652bd0());
        void* r5 = operator new(static_cast<u64>(r4), hr5);
        if (r4 != 0 && r5 != nullptr) {
            u64 v1 = 0;
            do {
                *reinterpret_cast<bool*>(static_cast<u8*>(r5) + v1) = false;
                v1 = v1 + 1;
            } while (static_cast<u64>(r4) != v1);
        }
        self->field_430 = static_cast<Unk_1655080*>(r5);
    }
    if (self->field_440 == nullptr) {
        u8 v2 = self->field_47c;
        pead::Heap* hr6 = static_cast<pead::Heap*>(Unk_1652bd0());
        void* r6 = operator new(static_cast<u64>(v2), hr6);
        if (static_cast<u64>(v2) != 0 && r6 != nullptr) {
            u64 v3 = 0;
            do {
                *reinterpret_cast<bool*>(static_cast<u8*>(r6) + v3) = false;
                v3 = v3 + 1;
            } while (static_cast<u64>(v2) != v3);
        }
        self->field_440 = static_cast<Unk_1655080*>(r6);
    }
    return nn::pia::Unk_165e060Value<0>();
}
