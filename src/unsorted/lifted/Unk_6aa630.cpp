// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6aa630_Self_10;
struct Unk_6aa630_Self {
    u64 _0[0x2];
    Unk_6aa630_Self_10* field_10;
    Unk_6aa630_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6aa630_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aa630_Self, field_18, 0x18);
struct Unk_6aa630_Self_10;
struct Unk_23a29f0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29f0() {}
};
struct Unk_6aa730_Self_10;
struct Unk_6aa730_Self_28;
struct Unk_6aa730_Self {
    u64 _0[0x2];
    Unk_6aa730_Self_10* field_10;
    Unk_6aa730_Self_10* field_18;
    u8 _20[0x8];
    Unk_6aa730_Self_28* field_28;
    Unk_6aa730_Self_28* field_30;
};
PKMN_OFFSET_ASSERT(Unk_6aa730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aa730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6aa730_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6aa730_Self, field_30, 0x30);
struct Unk_6aa730_Self_28;
struct Unk_6aa730_Self_10;
struct Unk_23a2a30 {
    virtual ~Unk_23a2a30();
    Unk_23a2a30() {}
};
void Unk_15b9390(u64);
void Unk_15b6e10(void*);

// 0x71006aa630
void Unk_6aa630(void* a0) {
    Unk_6aa630_Self* self = static_cast<Unk_6aa630_Self*>(a0);
    Unk_6aa630_Self_10* p0 = self->field_10;
    new (self) Unk_23a29f0;
    if (p0 != nullptr) {
        Unk_6aa630_Self_10* p1 = self->field_18;
        if (p1 != p0) {
            Unk_6aa630_Self_10* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x98))(reinterpret_cast<u8*>(p2) - 0x98);
                p2 = reinterpret_cast<Unk_6aa630_Self_10*>(reinterpret_cast<u8*>(p2) - 0x98);
            } while (p0 != p2);
        }
        self->field_18 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_10));
    }
    Unk_15b6e10(self);
}

// 0x71006aa730
void Unk_6aa730(void* a0) {
    Unk_6aa730_Self* self = static_cast<Unk_6aa730_Self*>(a0);
    Unk_6aa730_Self_28* p0 = self->field_28;
    new (self) Unk_23a2a30;
    if (p0 != nullptr) {
        Unk_6aa730_Self_28* p1 = self->field_30;
        if (p1 != p0) {
            Unk_6aa730_Self_28* p2 = p1;
            Unk_6aa730_Self_28* p3 = p1;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x10) = v0;
                    Unk_15b9390(v0);
                }
                p2 = reinterpret_cast<Unk_6aa730_Self_28*>(reinterpret_cast<u8*>(p3) - 0x18);
                p3 = reinterpret_cast<Unk_6aa730_Self_28*>(reinterpret_cast<u8*>(p3) - 0x18);
            } while (p0 != p3);
        }
        self->field_30 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_28));
    }
    Unk_6aa730_Self_10* p4 = self->field_10;
    if (p4 == nullptr) {
        return;
    }
    Unk_6aa730_Self_10* p5 = self->field_18;
    if (p5 != p4) {
        Unk_6aa730_Self_10* p6 = p5;
        Unk_6aa730_Self_10* p7 = p5;
        do {
            u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7) - 0x18);
            if (v1 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x10) = v1;
                Unk_15b9390(v1);
            }
            p6 = reinterpret_cast<Unk_6aa730_Self_10*>(reinterpret_cast<u8*>(p7) - 0x18);
            p7 = reinterpret_cast<Unk_6aa730_Self_10*>(reinterpret_cast<u8*>(p7) - 0x18);
        } while (p4 != p7);
    }
    self->field_18 = p4;
    Unk_15b9390(reinterpret_cast<u64>(self->field_10));
}
