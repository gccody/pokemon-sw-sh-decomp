// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_239a418_Type;
struct Unk_124d3a0_Self_68_60_48;
struct Unk_124d3a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_124d3a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self_68_60, field_48, 0x48);
struct Unk_124d3a0_Self_68;
struct Unk_124d3a0_Self {
    u64 _0[0xd];
    Unk_124d3a0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0x40];
    u64 field_d0;
    u8 _d8[0x18];
    u8 field_f0[0x474];
    u32 field_564;
};
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self, field_564, 0x564);
struct Unk_124d3a0_Self_68 {
    u64 _0[0xc];
    Unk_124d3a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self_68, field_60, 0x60);
struct Unk_124d3a0_Self_68_60_48 {
    u64 _0[0x89];
    u32 field_448;
};
PKMN_OFFSET_ASSERT(Unk_124d3a0_Self_68_60_48, field_448, 0x448);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_2426780 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1128e40(void*);
void Unk_7aaa50(void*, u32);
void Unk_7aa9d0(void*, u32);
void Unk_7a1e20(void*);
void Unk_124a870(void*);
void Unk_124a900(void*, u32);

// 0x710124d3a0
bool Unk_124d3a0(void* a0) {
    Unk_124d3a0_Self* self = static_cast<Unk_124d3a0_Self*>(a0);
    Unk_124d3a0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    u32 v0 = p0->field_48->field_448;
    if (v0 != self->field_564) {
        self->field_564 = v0;
        switch (v0) {
            case 1:
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Last3Sec")));
                break;
            case 2:
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Last3Sec")));
                break;
            case 3:
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Last3Sec")));
                break;
            case 0xa:
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Last10Sec")));
                break;
        }
    }
    Unk_7aaa50(self->field_80, 0);
    Unk_7aa9d0(self->field_80, 0);
    Unk_7a1e20(self->field_78);
    Unk_124a870(self->field_88);
    Unk_124d3a0_Self_68_60* p3 = self->field_68->field_60;
    void* p4 = self->field_88;
    Unk_239a418_Type* r2 = p3->vf0();
    Unk_239a418_Type* r3 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p5 = r2;
    for (;;) {
        if (p5 == r3) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_124a900(p4, p3->field_48->field_448);
    u64 v1 = self->field_d0;
    if (v1 == 0) {
        return true;
    }
    reinterpret_cast<void (*)(void*)>(v1)(self->field_f0);
    return false;
}
