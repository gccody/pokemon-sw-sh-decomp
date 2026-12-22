// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15106d0;
struct Unk_15106e0;
struct Unk_15180f0;
struct Unk_15180f0_arg1;
struct Unk_1518100;
struct Unk_1518100_arg1;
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
struct Unk_1517a60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1517a60_Self;
struct Unk_1517a60_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1517a60_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1517a60_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1517a60_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1517a60_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1517a60_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1517a60_Locala0, field_20, 0x20);
struct Unk_1517a60_Self_68;
struct Unk_1517a60_Self {
    u64 _0[0xd];
    Unk_1517a60_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1517a60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1517a60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1517a60_Self, field_90, 0x90);
struct Unk_1517a60_Self_68 {
    u64 _0[0xc];
    Unk_1517a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1517a60_Self_68, field_60, 0x60);
struct Unk_24471b8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_ff4640(void*);
void Unk_15180b0(void*, void*) __attribute__((visibility("hidden")));
void Unk_15180e0_update() __attribute__((visibility("hidden")));
void Unk_15180f0_set(const Unk_15180f0*, Unk_15180f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1518100_set(const Unk_1518100*, Unk_1518100_arg1*) __attribute__((visibility("hidden")));
void Unk_ff45c0(void*, void*);
u32* Unk_15106d0_getField60(const Unk_15106d0*);
void Unk_15106e0_setField6c(Unk_15106e0*, u32);

// 0x7101517a60
bool Unk_1517a60(void* a0) {
    Unk_1517a60_Self* self = static_cast<Unk_1517a60_Self*>(a0);
    Unk_ff4640(self->field_88);
    u32 v0 = self->field_90;
    if (v0 != 3) {
        if (v0 == 0) {
            void* p0 = self->field_88;
            Unk_1517a60_Locala0 l0;
            l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15180b0));
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15180e0_update));
            l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15180f0_set));
            l0.field_20 = self;
            l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1518100_set));
            Unk_ff45c0(p0, &l0);
            u64 v1 = l0.field_8;
            if (v1 != 0) {
                void* p1 = &l0.field_20;
                l0.field_10 = 0;
                l0.field_18 = 0;
                l0.field_0 = 0;
                l0.field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v1)(p1);
            }
            self->field_90 = 1;
            return false;
        }
        if (v0 != 2) {
            return false;
        }
        Unk_1517a60_Self_68* p2 = self->field_68;
        void* p4;
        if (p2 != nullptr) {
            Unk_1517a60_Self_68_60* p3 = p2->field_60;
            if (p3 != nullptr) {
                void* r0 = p3->vf0();
                Unk_239a418_Type* r1 = Unk_24471b8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<u8*>(p3) - 0x50;
                }
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
        *Unk_15106d0_getField60(static_cast<const Unk_15106d0*>(p4)) = 1;
        Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p4), 3);
        return true;
    }
    Unk_1517a60_Self_68* p5 = self->field_68;
    void* p7;
    if (p5 != nullptr) {
        Unk_1517a60_Self_68_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            void* r2 = p6->vf0();
            Unk_239a418_Type* r3 = Unk_24471b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<u8*>(p6) - 0x50;
            }
        } else {
            p7 = nullptr;
        }
    } else {
        p7 = nullptr;
    }
    *Unk_15106d0_getField60(static_cast<const Unk_15106d0*>(p7)) = 0;
    Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p7), 3);
    return true;
}
