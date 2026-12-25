// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_17d9ec0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_27fdb28_Data_0;
struct Unk_17da0d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_27fdb28_Data_0* vf2(u32, u32);
};
struct Unk_17da0d0_Arg1;
struct Unk_27fdb28_Data_0 {
    u64 _0[0x1];
    Unk_17da0d0_Arg1* field_8;
    Unk_17da0d0_Self* field_10;
    u32 field_18;
    s32 field_1c;
    u64 field_20;
    u64 field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27fdb28_Data_0, field_30, 0x30);
struct Unk_17da0d0_Arg1 {
    u64 _0[0x1ed];
    u64 field_f68;
    u64 field_f70;
    u64 field_f78;
    u64 field_f80;
    u64 field_f88;
    u64 field_f90;
    u64 field_f98;
    u64 field_fa0;
    u64 field_fa8;
    u64 field_fb0;
    u64 field_fb8;
};
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f68, 0xf68);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f70, 0xf70);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f78, 0xf78);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f88, 0xf88);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f90, 0xf90);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_f98, 0xf98);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_fa0, 0xfa0);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_fa8, 0xfa8);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_fb0, 0xfb0);
PKMN_OFFSET_ASSERT(Unk_17da0d0_Arg1, field_fb8, 0xfb8);
struct Unk_2494710_Parent {
    virtual ~Unk_2494710_Parent();
    Unk_2494710_Parent(u32);
    u8 _8[0x14];
    s32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2494710_Parent, field_1c, 0x1c);
struct Unk_2494710 : Unk_2494710_Parent {
    ~Unk_2494710();
    Unk_2494710(u32);
    u64 field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_2494710, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2494710, field_30, 0x30);
void Unk_17ccae0(void*, ...);
extern "C" void* memset(void*, int, unsigned long);
void Unk_17d99e0(void*);
void Unk_17d9e70(void*);
void Unk_17d9ec0_update(const Unk_17d9ec0*);
void Unk_17d9ef0(void*);
void Unk_17d9f40(void*);
void Unk_17d9c50(void*);
void Unk_17d9cf0(void*);
void Unk_17d9e00(void*, u64);
void Unk_17d6d30_get();
void Unk_17ccc10(const char*, ...);
extern Unk_27fdb28_Data_0* Unk_27fdb28;
extern u8 Unk_1ab97f8 __attribute__((visibility("hidden")));
inline Unk_2494710_Parent::Unk_2494710_Parent(u32 a3) {
    field_1c = a3;
}

inline Unk_2494710::Unk_2494710(u32 a3) : Unk_2494710_Parent(a3) {
    field_28 = 0;
    field_30 = nullptr;
}


// 0x71017da0d0
void Unk_17da0d0(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_17da0d0_Self*q0 = static_cast<Unk_17da0d0_Self*>(a0);
    Unk_17da0d0_Self* self = q0;
    if (nullptr != Unk_27fdb28) {
        Unk_17ccae0(&Unk_1ab97f8);
    }
    Unk_27fdb28_Data_0* r0 = self->vf2(0x38, 0x80);
    if (r0 != nullptr) {
        new (r0) Unk_2494710(a3);
        r0->field_8 = reinterpret_cast<Unk_17da0d0_Arg1*>(a1);
        r0->field_10 = self;
        new (r0) Unk_2494710(a3);
        r0->field_18 = a2;
        r0->field_20 = static_cast<s64>(static_cast<s32>(a3)) * 0xa0;
        s64 v0 = static_cast<s64>(static_cast<s32>(a3)) * 0xa0;
        Unk_27fdb28_Data_0* r1 = self->vf2(static_cast<u32>(v0), 0x80);
        s32 v1 = r0->field_1c;
        r0->field_30 = r1;
        memset(r1, 0, reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(static_cast<u64>(v1))) + v1) << 5);
        Unk_17da0d0_Arg1* p0 = r0->field_8;
        p0->field_f68 = 0;
        p0->field_f70 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d99e0));
        p0->field_f78 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9e70));
        p0->field_f88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9ec0_update));
        p0->field_f90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9ef0));
        p0->field_f98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9f40));
        p0->field_fa0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9c50));
        p0->field_fa8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9cf0));
        p0->field_fb0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d9e00));
        p0->field_f80 = 0;
        p0->field_fb8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6d30_get));
        Unk_27fdb28 = r0;
        return;
    }
    Unk_17ccc10("[SuperStripe] Memory Allocate Error!! : %d\n", 0x38);
}
