// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace lan { struct LanStationInfo; } } }
namespace pead { struct Heap; }
struct Unk_17162d0_Result;
struct Unk_245fb18 {
    virtual ~Unk_245fb18();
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
    Unk_245fb18();
};
struct Unk_2457418 : Unk_245fb18 {
    ~Unk_2457418();
    Unk_2457418();
};
struct Unk_166f020_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_166f020_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166f020_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166f020_Self, field_40, 0x40);
struct Unk_2458938 {
    Unk_2458938();
    ~Unk_2458938();
    u64 _0[0xd];
};
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
    ~Unk_1652c70();
    u64 _0[0x4];
};
struct nn::pia::lan::LanStationInfo {
    u32 vf5();
};
u64 Unk_16728e0(u64);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
void Unk_16b62b0(void*);
void Unk_166f100(void*);
void Unk_167ad20(void*, void*);
inline Unk_2457418::Unk_2457418() : Unk_245fb18() {

}

// 0x7101662370
u32 Unk_1662370(void* a0) {
    u64* self = static_cast<u64*>(a0);
    return Unk_16728e0(*self);
}

// 0x71016628d0
Unk_17162d0_Result* Unk_16628d0() {
    void* r0 = operator new(8, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 == nullptr) {
        return static_cast<Unk_17162d0_Result*>(r0);
    }
    new (r0) Unk_2457418();
    return static_cast<Unk_17162d0_Result*>(r0);
}

// 0x710166f020
u64 Unk_166f020(void* a0) {
    Unk_166f020_Self* self = static_cast<Unk_166f020_Self*>(a0);
    bool r0 = self->vf6();
    const char* p0 = !r0 ? "LanProcessHostMigrationJob::HostMigrationFailure" : "LanProcessHostMigrationJob::LanSendRankDecision";
    self->field_30 = !r0 ? reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)) : reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166f100));
    self->field_38 = 0;
    self->field_40 = p0;
    return 0;
}

// 0x7101679130
u32 Unk_1679130() {
    Unk_2458938 l0;
    nn::pia::Unk_1652c70 l1;
    u32 v0 = (reinterpret_cast<nn::pia::lan::LanStationInfo*>(&l0)->nn::pia::lan::LanStationInfo::vf5() << 4) + 0x1f1;
    return v0;
}

// 0x7101679190
u32 Unk_1679190() {
    Unk_2458938 l0;
    nn::pia::Unk_1652c70 l1;
    u32 v0 = (reinterpret_cast<nn::pia::lan::LanStationInfo*>(&l0)->nn::pia::lan::LanStationInfo::vf5() << 4) + 0x1f1;
    return v0;
}

// 0x710167acf0
void* Unk_167acf0(void* a0, void* a1) {
    Unk_167ad20(a0, a1);
    return a0;
}
