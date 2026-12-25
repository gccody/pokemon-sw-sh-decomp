// Scope: common
#include <types.h>
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_804200_Iterator;
struct Unk_804480_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_804480_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_804480_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_804480_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_804480_Self, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_804480_Self, field_1a, 0x1a);
u64 Unk_7fc430(const Unk_7fc430_Party*, u8);
void* Unk_7ed1a0(Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
u32 Unk_7cb2c0(void*, u8);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef2b0_call(void*);

// 0x7100804480
bool Unk_804480(Unk_804200_Iterator* a0, void** a1) {
    Unk_804480_Self* self = reinterpret_cast<Unk_804480_Self*>(a0);
    u64* p1_ = reinterpret_cast<u64*>(a1);
    if (self->field_1a != 0) {
        return false;
    }
    *p1_ = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(Unk_7ed1a0(
                          static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_10))),
                          self->field_18)),
                      self->field_19);
    ++self->field_19;
    while (self->field_18 < 5) {
        void* r0 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                  static_cast<const Unk_7fe1d0*>(self->field_10))),
                              self->field_18);
        if (r0 != nullptr) {
            u8 n = Unk_7cb2c0(self->field_8, self->field_18);
            while (self->field_19 < n) {
                void* r1 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(Unk_7ed1b0(
                                          static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                              static_cast<const Unk_7fe1d0*>(self->field_10))),
                                          self->field_18)),
                                      self->field_19);
                if (r1 != nullptr && !Unk_7ef2b0_call(r1)) {
                    return true;
                }
                ++self->field_19;
            }
        }
        ++self->field_18;
        self->field_19 = 0;
    }
    self->field_1a = 1;
    return true;
}
