// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_241b640;
struct Unk_27771c8;
struct Unk_5cfad0_Literal;
template <typename>
struct Unk_59bee0_Tag;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_2419ad0;
struct Unk_119b270_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_119b270_Local58_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_119b270_Local58_0;
struct Unk_119b270_Local58_20;
struct Unk_119b270_Local58 {
    Unk_119b270_Local58_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_119b270_Local58_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_119b270_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119b270_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_119b270_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_119b270_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_119b270_Local58, field_20, 0x20);
struct Unk_119b270_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_119b270_Local58_0, field_48, 0x48);
struct Unk_119b270_Local58_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_119b270_Local58_20, field_48, 0x48);
struct Unk_2419d80_Data {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2419d80_Data, field_90, 0x90);
struct Unk_119b270_S0 {
    u64 _0[0x1];
};
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Key, field_0, 0x0);
void Unk_116c3e0(void*, bool);
void* Unk_11971b0(Unk_241b640*);
Unk_119b270_Local58 Unk_11633e0(Unk_241b640*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_119b270_Local58 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_1132280(Unk_2419ad0*, Unk_1132310_Key);
extern Unk_2419d80_Data Unk_2419d80;

// 0x710119b270
void Unk_119b270(void* a0) {
    Unk_116c3e0(Unk_11971b0(static_cast<Unk_241b640*>(a0)), false);
    Unk_119b270_S0 l1;
    Unk_119b270_Local58 l0;
    new (&l0) Unk_119b270_Local58(Unk_11633e0(static_cast<Unk_241b640*>(a0)));
    Unk_2419ad0* r0 = Unk_59bee0<Unk_2419ad0>(reinterpret_cast<Unk_27771c8*>(l0.field_0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2419ad0>*>(&l1));
    Unk_119b270_Local58_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_119b270_Local58_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (r0 == nullptr) {
        return;
    }
    new (&l0) Unk_119b270_Local58(
        Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(Unk_2419d80.field_90)));
    Unk_119b270_Local58* p1 =
        reinterpret_cast<Unk_119b270_Local58*>(reinterpret_cast<u8*>(&l0) + 0x8);
    Unk_119b270_Local58_0* p2 = Unk_Get((l0.field_18 == 0 ? &l0 : p1)->field_0);
    u64 v0 = l0.field_18;
    if (v0 != 0) {
        Unk_119b270_Local58_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_119b270_Local58_0_48*>(&p3->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        Unk_119b270_Local58_20* p4 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = 0xcbf29ce484222645;
        l0.field_18 = 0;
        l0.field_10 = "";
        if (p4 != nullptr) {
            reinterpret_cast<Unk_119b270_Local58_20_48*>(&p4->field_48)->vf3();
            l0.field_20 = nullptr;
        }
        Unk_1132280(r0, Unk_1132310_Key{reinterpret_cast<u64>(p2)});
        return;
    }
    Unk_119b270_Local58_20* p5 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_10 = "";
    if (p5 != nullptr) {
        reinterpret_cast<Unk_119b270_Local58_20_48*>(&p5->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    Unk_1132280(r0, Unk_1132310_Key{reinterpret_cast<u64>(p2)});
}
