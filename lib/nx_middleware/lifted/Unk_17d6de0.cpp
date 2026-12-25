// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_17d6bd0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_27fdb20_Data_0;
struct Unk_17d6de0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_27fdb20_Data_0* vf2(u32, u32);
};
struct Unk_17d6de0_Arg1;
struct Unk_27fdb20_Data_0 {
    u64 _0[0x1];
    Unk_17d6de0_Arg1* field_8;
    Unk_17d6de0_Self* field_10;
    u32 field_18;
    s32 field_1c;
    u64 field_20;
    u64 field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_30, 0x30);
struct Unk_17d6de0_Arg1 {
    u64 _0[0x1e2];
    u64 field_f10;
    u64 field_f18;
    u64 field_f20;
    u64 field_f28;
    u64 field_f30;
    u64 field_f38;
    u64 field_f40;
    u64 field_f48;
    u64 field_f50;
    u64 field_f58;
    u64 field_f60;
};
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f10, 0xf10);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f18, 0xf18);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f20, 0xf20);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f28, 0xf28);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f30, 0xf30);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f38, 0xf38);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f40, 0xf40);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f48, 0xf48);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f50, 0xf50);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f58, 0xf58);
PKMN_OFFSET_ASSERT(Unk_17d6de0_Arg1, field_f60, 0xf60);
struct Unk_24946e0_Parent {
    virtual ~Unk_24946e0_Parent();
    Unk_24946e0_Parent(u32);
    u8 _8[0x14];
    s32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24946e0_Parent, field_1c, 0x1c);
struct Unk_24946e0 : Unk_24946e0_Parent {
    ~Unk_24946e0();
    Unk_24946e0(u32);
    u64 field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_24946e0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24946e0, field_30, 0x30);
void Unk_17ccae0(void*, ...);
extern "C" void* memset(void*, int, unsigned long);
void Unk_17d66d0(void*);
void Unk_17d6b80(void*);
void Unk_17d6bd0_update(const Unk_17d6bd0*);
void Unk_17d6c00(void*);
void Unk_17d6c50(void*);
void Unk_17d6960(void*);
void Unk_17d6a00(void*);
void Unk_17d6b10(void*, u64);
void Unk_17d6d30_get();
void Unk_17ccc10(const char*, ...);
extern Unk_27fdb20_Data_0* Unk_27fdb20;
extern u8 Unk_1ac363c __attribute__((visibility("hidden")));
inline Unk_24946e0_Parent::Unk_24946e0_Parent(u32 a3) {
    field_1c = a3;
}

inline Unk_24946e0::Unk_24946e0(u32 a3) : Unk_24946e0_Parent(a3) {
    field_28 = 0;
    field_30 = nullptr;
}


// 0x71017d6de0
void Unk_17d6de0(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_17d6de0_Self*q0 = static_cast<Unk_17d6de0_Self*>(a0);
    Unk_17d6de0_Self* self = q0;
    if (nullptr != Unk_27fdb20) {
        Unk_17ccae0(&Unk_1ac363c);
    }
    Unk_27fdb20_Data_0* r0 = self->vf2(0x38, 0x80);
    if (r0 != nullptr) {
        new (r0) Unk_24946e0(a3);
        r0->field_8 = reinterpret_cast<Unk_17d6de0_Arg1*>(a1);
        r0->field_10 = self;
        new (r0) Unk_24946e0(a3);
        r0->field_18 = a2;
        r0->field_20 = static_cast<s64>(static_cast<s32>(a3)) * 0x90;
        s64 v0 = static_cast<s64>(static_cast<s32>(a3)) * 0x90;
        Unk_27fdb20_Data_0* r1 = self->vf2(static_cast<u32>(v0), 0x80);
        s32 v1 = r0->field_1c;
        r0->field_30 = r1;
        memset(r1, 0, reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(static_cast<u64>(v1))) + v1) << 4);
        Unk_17d6de0_Arg1* p0 = r0->field_8;
        p0->field_f10 = 0;
        p0->field_f18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d66d0));
        p0->field_f20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6b80));
        p0->field_f30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6bd0_update));
        p0->field_f38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6c00));
        p0->field_f40 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6c50));
        p0->field_f48 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6960));
        p0->field_f50 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6a00));
        p0->field_f58 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6b10));
        p0->field_f28 = 0;
        p0->field_f60 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6d30_get));
        Unk_27fdb20 = r0;
        return;
    }
    Unk_17ccc10("[Stripe] Memory Allocate Error!! : %d\n", 0x38);
}
