// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11e7550;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_2421ca8;
struct Unk_24202e0;
struct Unk_11e1e10_Self_0 {
    u64 _0[0x8d];
    void* field_468;
    u8 _470[0xb0];
    u64 field_520;
    u8 _528[0x18];
    u8 field_540[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e1e10_Self_0, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_11e1e10_Self_0, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_11e1e10_Self_0, field_540, 0x540);
struct Unk_11e1e10_S0 {
    u64 _0[0x1];
};
struct Unk_11e1e10_S1 {
    u64 _0[0x1];
};
struct Unk_11e1e10_S2 {
    u64 _0[0x1];
};
void Unk_11e7550_call(Unk_11e7550*, u32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11cc4b0(void*);
void Unk_112e3e0(void*, bool);

// 0x71011e1e10
void Unk_11e1e10(void* a0) {
    Unk_11e1e10_Self_0** self = static_cast<Unk_11e1e10_Self_0**>(a0);
    Unk_11e1e10_S0 l1;
    Unk_11e1e10_S1 l2;
    u64 l0;
    Unk_11e1e10_S2 l3;
    Unk_11e1e10_Self_0* p0;
    u64 v0;
    void* p1;
label0:;
    p0 = *self;
    v0 = p0->field_520;
    if (v0 != 0) {
    label1:;
        l0 = 0x724434375ae1c4cf;
        reinterpret_cast<void (*)(void*, void*)>(v0)(p0->field_540, &l0);
    }
label2:;
    p1 = p0->field_468;
    if (p1 != nullptr) {
    label3:;
        Unk_11e7550_call(reinterpret_cast<Unk_11e7550*>(Unk_59bee0<Unk_2421ca8>(
                             static_cast<Unk_27771c8*>(p1),
                             *reinterpret_cast<Unk_59bee0_Tag<Unk_2421ca8>*>(&l1))),
                         1);
        Unk_11cc4b0(Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(p0->field_468),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l2)));
        Unk_112e3e0(Unk_59bee0<Unk_2421ca8>(static_cast<Unk_27771c8*>(p0->field_468),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2421ca8>*>(&l3)),
                    true);
    label4:;
        return;
    }
label5:;
}
