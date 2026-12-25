// Scope: common
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17d3b30_Self_88;
struct Unk_17d3b30_Self_98;
struct Unk_17d3b30_Self_b8;
struct Unk_17d3b30_Self_458;
struct Unk_17d3b30_Self {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x10];
    u64 field_40;
    u8 _48[0x38];
    s32 field_80;
    u8 _84[0x4];
    Unk_17d3b30_Self_88* field_88;
    Unk_17d3b30_Self_88* field_90;
    Unk_17d3b30_Self_98* field_98;
    u8 _a0[0x18];
    Unk_17d3b30_Self_b8* field_b8;
    u8 _c0[0x28];
    u64 field_e8;
    u8 _f0[0x368];
    Unk_17d3b30_Self_458* field_458;
    u64 field_460;
    u32 field_468;
};
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self, field_468, 0x468);
struct Unk_17d3b30_Self_458 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_17d3b30_Self_88* vf2(void*, u32);
};
struct Unk_17d3b30_Self_88 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x27];
    u64 field_30;
    u64 field_38;
    u8 _40[0x50];
};
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self_88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self_88, field_38, 0x38);
struct Unk_17d3b30_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0xc];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d3b30_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Arg1, field_14, 0x14);
struct Unk_17d3b30_Self_98 {
    u64 _0[0x5];
    void* field_28;
    u8 _30[0xac];
    u16 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self_98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self_98, field_dc, 0xdc);
struct Unk_17d3b30_Self_b8 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d3b30_Self_b8, field_8, 0x8);
struct Unk_17d3b30_S0 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d3b30_S0, field_8, 0x8);
struct Unk_17d3b30_Pair {
    void* field_0;
    u64 field_8;
};
struct Unk_2494418 {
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
    Unk_2494418() : field_30() { field_8 = false; }
    bool field_8;
    u8 _9[0x27];
    Unk_17d3b30_Pair field_30;
    u8 _40[0x50];
};
Unk_17d3b30_Self_98* Unk_1785b50(u64);
void Unk_1785c30(void*, void*, void*, u64, u64);
void Unk_1785b90(void*, void*);
struct Unk_17d5410_Self;
struct Unk_17d5410_Shape;
struct Unk_17d5410_Info;
bool Unk_17d5410(Unk_17d5410_Self*, const Unk_17d5410_Shape*, const Unk_17d5410_Info*);

// 0x71017d3b30
void Unk_17d3b30(void* a0, void* a1) {
    Unk_17d3b30_Self* self = static_cast<Unk_17d3b30_Self*>(a0);
    Unk_17d3b30_Arg1* p1_ = static_cast<Unk_17d3b30_Arg1*>(a1);
    u32 v0 = p1_->field_4;
    if (!(v0 < 0x21)) {
        u8* v1 = reinterpret_cast<u8*>(p1_) + static_cast<u64>(p1_->field_14);
        if (v1 != nullptr) {
            u64 v2 = self->field_40;
            self->field_e8 = static_cast<u64>(v0);
            Unk_17d3b30_Self_98* r0 = Unk_1785b50(reinterpret_cast<u64>(v1));
            void* p0 = self->field_10;
            void* p1 = self->field_18;
            self->field_98 = r0;
            if (p1 != nullptr) {
                Unk_1785c30(r0, p0, p1, self->field_28 + (reinterpret_cast<u64>(v1) - v2), self->field_20);
            } else {
                Unk_1785b90(r0, p0);
            }
            Unk_17d3b30_Self_98* p2 = self->field_98;
            u16 v3 = p2->field_dc;
            self->field_80 = v3;
            if (v3 == 0) {
                self->field_88 = nullptr;
                self->field_90 = nullptr;
                return;
            }
            Unk_Stride<0x90>* v4 = static_cast<Unk_Stride<0x90>*>(reinterpret_cast<void*>(0x20)) + v3;
            Unk_17d3b30_Self_88* r1 = self->field_458->vf2(v4, 0x80);
            self->field_460 += reinterpret_cast<u64>(v4);
            ++self->field_468;
            self->field_88 = r1;
            s32 v7 = self->field_80;
            if (v7 != 0) {
                for (Unk_17d3b30_Self_88* p3 = r1; p3 != &r1[v7]; ++p3) {
                    new (p3) Unk_2494418;
                }
                self->field_90 = r1;
                if (self->field_80 < 1) {
                    return;
                }
                Unk_17d3b30_Self_b8* p4 = self->field_b8;
                Unk_17d5410(reinterpret_cast<Unk_17d5410_Self*>(r1), static_cast<const Unk_17d5410_Shape*>(p2->field_28), reinterpret_cast<const Unk_17d5410_Info*>(p4));
                if (self->field_80 < 2) {
                    return;
                }
                u32 v8 = p4->field_8;
                Unk_17d3b30_S0* p5 = reinterpret_cast<Unk_17d3b30_S0*>(reinterpret_cast<u8*>(p4) + static_cast<u64>(v8));
                u32 v10 = v8;
                for (s64 v9 = 1; v9 < self->field_80; ++v9) {
                    Unk_17d3b30_S0* p6 = v10 == 0 ? nullptr : p5;
                    Unk_17d5410(reinterpret_cast<Unk_17d5410_Self*>(self->field_90 + v9), reinterpret_cast<const Unk_17d5410_Shape*>(static_cast<Unk_Stride<0x78>*>(p2->field_28) + v9), reinterpret_cast<const Unk_17d5410_Info*>(p6));
                    u32 v11 = p6->field_8;
                    p5 = reinterpret_cast<Unk_17d3b30_S0*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(v11));
                    v10 = v11;
                }
                return;
            }
            self->field_90 = r1;
        }
    }
}
