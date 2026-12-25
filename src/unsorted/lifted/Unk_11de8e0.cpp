// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_112e3d0;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_2420fb0;
struct Unk_11de8e0_Self {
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
    u8 _8[0x3b8];
    s32 field_3c0;
    u8 _3c4[0x7c];
    void* field_440;
    void* field_448;
    void* field_450;
    void* field_458;
    u8 _460[0xa0];
    u8 field_500;
    u8 _501[0x1f];
    u64 field_520;
    u8 _528[0x18];
    u8 field_540[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_11de8e0_Self, field_540, 0x540);
struct Unk_11de8e0_S0 {
    u64 _0[0x1];
};
struct Unk_11de8e0_S1 {
    u64 _0[0x1];
};
void Unk_112e3e0(void*, bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void* Unk_11c9710(void*, void*);
bool Unk_112e3d0_getField75(const Unk_112e3d0*);

// 0x71011de8e0
void Unk_11de8e0(void* a0) {
    Unk_11de8e0_Self* self = static_cast<Unk_11de8e0_Self*>(a0);
    void* p0 = self->field_540;
    void* p1 = self->field_440;
    Unk_11de8e0_S0 l0;
    Unk_11de8e0_S1 l1;
    u64 l2;
    if (p1 != nullptr) {
        Unk_112e3e0(Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p1),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0)),
                    false);
        void* r0 = Unk_11c9710(
            reinterpret_cast<Unk_ItemsAt<void*, 0x440>*>(self)->Unk_At(self->field_3c0), &l1);
        if (self->field_3c0 == 0 && Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(r0))) {
            Unk_112e3e0(r0, false);
            u64 v0 = self->field_520;
            if (v0 != 0) {
                l2 = 0x676853732710187c;
                reinterpret_cast<void (*)(void*, void*)>(v0)(p0, &l2);
            }
        }
    }
    void* p2 = self->field_448;
    if (p2 != nullptr) {
        Unk_112e3e0(Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p2),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0)),
                    false);
        void* r1 = Unk_11c9710(
            reinterpret_cast<Unk_ItemsAt<void*, 0x440>*>(self)->Unk_At(self->field_3c0), &l1);
        if (self->field_3c0 == 1 && Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(r1))) {
            Unk_112e3e0(r1, false);
            u64 v1 = self->field_520;
            if (v1 != 0) {
                l2 = 0x676853732710187c;
                reinterpret_cast<void (*)(void*, void*)>(v1)(p0, &l2);
            }
        }
    }
    void* p3 = self->field_450;
    if (p3 != nullptr) {
        Unk_112e3e0(Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p3),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0)),
                    false);
        void* r2 = Unk_11c9710(
            reinterpret_cast<Unk_ItemsAt<void*, 0x440>*>(self)->Unk_At(self->field_3c0), &l1);
        if (self->field_3c0 == 2 && Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(r2))) {
            Unk_112e3e0(r2, false);
            u64 v2 = self->field_520;
            if (v2 != 0) {
                l2 = 0x676853732710187c;
                reinterpret_cast<void (*)(void*, void*)>(v2)(p0, &l2);
            }
        }
    }
    void* p4 = self->field_458;
    if (p4 != nullptr) {
        Unk_112e3e0(Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p4),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0)),
                    false);
        void* r3 = Unk_11c9710(
            reinterpret_cast<Unk_ItemsAt<void*, 0x440>*>(self)->Unk_At(self->field_3c0), &l1);
        if (self->field_3c0 == 3 && Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(r3))) {
            Unk_112e3e0(r3, false);
            u64 v3 = self->field_520;
            if (v3 != 0) {
                l2 = 0x676853732710187c;
                reinterpret_cast<void (*)(void*, void*)>(v3)(p0, &l2);
            }
        }
    }
    self->field_500 = 1;
    self->vf33();
}
