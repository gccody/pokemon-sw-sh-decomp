// Scope: common
#include <types.h>
struct Unk_f3d800;
struct Unk_f491c0_View;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f47920_Self_68;
struct Unk_f47920_Self_c8;
struct Unk_23fda38 {
    void Unk_f47920();
    u64 _0[0xd];
    Unk_f47920_Self_68* field_68;
    u8 _70[0x50];
    void* field_c0;
    Unk_f47920_Self_c8* field_c8;
    u64 field_d0;
    u8 _d8[0x30];
    u8 field_108;
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_23fda38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_109, 0x109);
struct Unk_f47920_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f47920_Self_c8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f47920_Self_68 {
    u64 _0[0xc];
    Unk_f47920_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_68, field_60, 0x60);
struct Unk_f47920_Self_c8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8_5d0, field_60, 0x60);
struct Unk_f47920_Self_c8 {
    u64 _0[0xba];
    Unk_f47920_Self_c8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8, field_5d0, 0x5d0);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
bool Unk_eb8e80(u64);
void Unk_eb8a80(void*, u32);
void Unk_eb8a30(void*, u32);
void Unk_f49830(Unk_f491c0_View*, bool);

// 0x7100f47920
void Unk_23fda38::Unk_f47920() {
    Unk_f47920_Self_68* p0 = field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_f47920_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fd658::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p2), 3);
    if (!Unk_eb8e80(reinterpret_cast<u64>(field_c8))) {
        reinterpret_cast<Unk_f47920_Self_c8_5d0_60*>(&field_c8->field_5d0->field_60)->vf1(0);
        u8 v0 = field_108;
        Unk_f47920_Self_c8* p3 = field_c8;
        if (v0 != 0) {
            Unk_eb8a80(p3, 1);
        } else {
            Unk_eb8a30(p3, 1);
        }
        field_109 = 1;
    }
    Unk_f49830(static_cast<Unk_f491c0_View*>(field_c0), false);
    field_d0 = 2;
}
