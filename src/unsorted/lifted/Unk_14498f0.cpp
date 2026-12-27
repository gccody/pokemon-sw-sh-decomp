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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_14498f0_Local28_0;
struct Unk_14498f0_Self_0 {
    u64 _0[0x56];
    Unk_14498f0_Local28_0* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x108];
    u8 field_5d0[0x64];
    u16 field_634;
    u8 _636[0x8a];
    u64 field_6c0;
    u8 _6c8[0x18];
    u8 field_6e0[0x160];
    u32 field_840;
    u8 _844[0x3e];
    u16 field_882;
    u16 field_884;
};
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_882, 0x882);
PKMN_OFFSET_ASSERT(Unk_14498f0_Self_0, field_884, 0x884);
struct Unk_14498f0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14498f0_S0 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x50];
};
PKMN_OFFSET_ASSERT(Unk_14498f0_S0, field_20, 0x20);
struct Unk_14498f0_S1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14498f0_S1, field_10, 0x10);
struct Unk_14498f0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14498f0_Local28_0, field_48, 0x48);
void Unk_1443380(void*, void*, u64, bool);
void Unk_1500c40(u64);

// 0x71014498f0
void Unk_14498f0(void* a0) {
    Unk_14498f0_Self_0** self = static_cast<Unk_14498f0_Self_0**>(a0);
    Unk_14498f0_Self_0* p0 = *self;
    u16 v1 = p0->field_882;
    u16 v0 = p0->field_884;
    u16 v2 = v1;
    u64 v3;
    do {
        v3 = static_cast<u16>(static_cast<u64>(static_cast<u16>(v2 + 1) >= v0 ? 0 : v2 + 1));
        u64 v4 = static_cast<u16>(v2 + 1) >= v0 ? 0 : v2 + 1;
        p0->field_882 = v4;
        if (reinterpret_cast<Unk_ItemsAt<Unk_14498f0_S0, 0x870>*>(p0)->Unk_At(v3).field_20 ==
            0xf575eae5d87fd9a5) {
            Unk_14498f0_Local28_0* p1 = p0->field_2b0;
            void* p2 = p0->field_5d0;
            Unk_14498f0_Local28_0* l0;
            l0 = p1;
            u64 v6;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_14498f0_Local28_0_48*>(&p1->field_48)->vf2();
                u16 v5 = p0->field_882;
                v6 = v5;
            } else {
                v6 = v3;
            }
            Unk_1443380(
                p2, &l0,
                reinterpret_cast<Unk_ItemsAt<Unk_14498f0_S1, 0x8e8>*>(p0)->Unk_At(v6).field_10,
                false);
            Unk_Release(l0);
            u64 v7 = p0->field_6c0;
            p0->field_840 = 0;
            p0->field_634 = 0;
            if (v7 != 0) {
                reinterpret_cast<void (*)(void*)>(v7)(p0->field_6e0);
                break;
            }
            break;
        }
        v2 = v4;
    } while (v1 != static_cast<u32>(v3));
    u64 v8 = p0->field_4c0;
    if (v8 == 0) {
        return;
    }
    Unk_1500c40(v8);
}

// 0x7101449a10: the same towards the front.
void Unk_1449a10(void* a0) {
    Unk_14498f0_Self_0* view = *static_cast<Unk_14498f0_Self_0**>(a0);
    const u16 first = view->field_882;
    u16 at = first;
    if (at == 0)
        at = view->field_884;
    --at;
    u64 index = at;
    view->field_882 = at;
    for (;;) {
        if (reinterpret_cast<Unk_ItemsAt<Unk_14498f0_S0, 0x870>*>(view)->Unk_At(index).field_20 ==
            0xf575eae5d87fd9a5) {
            void* scroll = view->field_5d0;
            Unk_14498f0_Local28_0* parts = view->field_2b0;
            if (parts != nullptr) {
                reinterpret_cast<Unk_14498f0_Local28_0_48*>(&parts->field_48)->vf2();
                index = view->field_882;
            }
            Unk_1443380(
                scroll, &parts,
                reinterpret_cast<Unk_ItemsAt<Unk_14498f0_S1, 0x8e8>*>(view)->Unk_At(index).field_10,
                false);
            Unk_Release(parts);
            const u64 callback = view->field_6c0;
            view->field_840 = 0;
            view->field_634 = 0;
            if (callback != 0)
                reinterpret_cast<void (*)(void*)>(callback)(view->field_6e0);
            break;
        }
        if (first == view->field_882)
            break;
        if (at == 0) {
            at = view->field_884;
            view->field_882 = at;
        }
        --at;
        index = at;
        view->field_882 = at;
    }
    if (view->field_4c0 != 0)
        Unk_1500c40(view->field_4c0);
}
