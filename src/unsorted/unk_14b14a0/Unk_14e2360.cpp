// Scope: common
//
// Members of the UI node with two names of its own (vtable 0x71024446d0,
// Unk_24446c0 in src/unsorted/unk_14b14a0/Unk_2444570.h, which declares its
// fields past the node's as bytes): placeholder free functions over a view
// of it, named after their addresses. Its slots hand the work to the node's
// worker (+0x98), naming what to work on by a hash of the node's. Its
// constructor (0x71014e2360) isn't written: the class needs one declared.
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

// The node's worker, with the slots these call: each takes a hash of the
// node's. Slots 8 and 9 are its destructors (the implicit one, overriding
// its +0x48 interface's).
class Unk_24446c0_Worker : public Unk_2444570_98 {
public:
    virtual void vf10(u64* name, bool value);
    virtual bool vf11(u64* name);
    virtual void vf12(u64* name);
    virtual void vf13(u64* name);
    virtual bool vf14(u64* name);
    virtual void vf15();
    virtual void vf16(u64* name, f32 value);
    virtual void vf17(u64* name);
};

// What vf23 and vf24 test against the node's mask (+0xf8).
struct Unk_24446c0_Input {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24446c0_Input, field_8, 0x8);

// The node, with its fields: a state (+0xa0), the hashes it names its work
// by, a mask, two names (as its constructor makes them, by 0x71005cfad0)
// and flags (stored together by the constructor as 0x10000).
class Unk_24446c0_View : public Unk_2444570 {
public:
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();

    Unk_24446c0_Worker* Worker() { return static_cast<Unk_24446c0_Worker*>(field_98.m_ptr); }

    u32 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    bool field_f0;
    u64 field_f8;
    Unk_5cfaf0_Name field_100;
    Unk_5cfaf0_Name field_120;
    bool field_140;
    bool field_141;
    bool field_142;
    bool field_143;
};
static_assert(sizeof(Unk_24446c0_View) == 0x148, "Unk_24446c0_View");
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24446c0_View, field_143, 0x143);

// The node's setter of its byte +0x81 (src/unsorted/leaf), declared there
// on a struct of its own.
struct Unk_14e1b60;
void Unk_14e1b60_set(Unk_14e1b60* self, bool value);

// Tells the node's ancestors (Unk_14e19a0.cpp).
void Unk_14e1a60(Unk_2444570* node, u32 arg);

bool Unk_1502120(const Unk_5cfaf0_Name& name);

// Whether a hash names something: neither cleared nor the empty string's
// (0xcbf29ce484222645, the 64-bit FNV-1a basis).
static bool Unk_IsSet(u64 hash) {
    return hash != 0xcbf29ce484222645 && hash != 0;
}

// 0x71014e2410
void Unk_14e2410(Unk_24446c0_View* self) {
    self->field_f0 = true;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
}

// 0x71014e29b0 (vf24)
bool Unk_14e29b0(Unk_24446c0_View* self, const Unk_24446c0_Input* input) {
    return self->field_f8 != 0 && (input->field_8 & self->field_f8) != 0;
}

// 0x71014e2780 (vf19)
void Unk_14e2780(Unk_24446c0_View* self, bool value) {
    if (Unk_IsSet(self->field_88))
        self->Worker()->vf10(&self->field_88, value);
}

// 0x71014e2420 (vf12)
void Unk_14e2420(Unk_24446c0_View* self) {
    if (Unk_IsSet(self->field_88))
        self->field_83 = self->Worker()->vf11(&self->field_88);
    if (Unk_IsSet(self->field_e8))
        self->Worker()->vf12(&self->field_e8);
    if (Unk_IsSet(self->field_e0))
        self->Worker()->vf12(&self->field_e0);
}

// 0x71014e2900 (vf23)
bool Unk_14e2900(Unk_24446c0_View* self, const Unk_24446c0_Input* input) {
    if (self->field_82 && self->field_83 && self->field_142) {
        if ((self->field_f8 & input->field_8) != 0) {
            if (self->field_a0 == 0) {
                self->field_f0 = true;
                if (!self->field_141)
                    Unk_1502120(self->field_120);
                Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
                return false;
            }
        } else if ((input->field_8 & (1ull << 48)) != 0) {
            if (self->field_a0 == 0) {
                self->field_f0 = true;
                if (!self->field_141)
                    Unk_1502120(self->field_100);
                Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
                return false;
            }
        }
    }
    return self->field_81 == 0;
}

// 0x71014e29d0 (vf29)
void Unk_14e29d0(Unk_24446c0_View* self) {
    if (Unk_IsSet(self->field_d8)) {
        self->Worker()->vf12(&self->field_d8);
        self->Worker()->vf16(&self->field_d8, 0.0f);
        self->Worker()->vf13(&self->field_d8);
    }
    if (Unk_IsSet(self->field_e0)) {
        self->Worker()->vf12(&self->field_e0);
        self->Worker()->vf17(&self->field_e0);
    }
    self->field_80 = false;
}

// 0x71014e24d0 (vf15): steps the state.
void Unk_14e24d0(Unk_24446c0_View* self) {
    switch (self->field_a0) {
        case 0:
            if (self->field_f0) {
                self->field_f0 = false;
                self->field_a0 = 1;
            }
            break;
        case 1:
            self->vf30();
            Unk_14e1a60(self, 0);
            if (Unk_IsSet(self->field_c0) && !self->field_140) {
                self->Worker()->vf12(&self->field_c0);
                self->field_a0 = 2;
                break;
            }
            self->field_a0 = 3;
            break;
        case 2:
            if (self->Worker()->vf14(&self->field_c0))
                self->field_a0 = 3;
            break;
        case 3:
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
            self->vf31();
            self->field_a0 = 0;
            break;
    }
}

// 0x71014e27c0 (vf20)
void Unk_14e27c0(Unk_24446c0_View* self, bool value) {
    if (self->field_82) {
        if (value) {
            if (Unk_IsSet(self->field_e0)) {
                self->Worker()->vf16(&self->field_e0, 0.0f);
                self->Worker()->vf13(&self->field_e0);
            }
            if (Unk_IsSet(self->field_d8)) {
                self->Worker()->vf12(&self->field_d8);
                if (self->field_143)
                    self->Worker()->vf17(&self->field_d8);
            }
        } else {
            if (Unk_IsSet(self->field_d8)) {
                self->Worker()->vf16(&self->field_d8, 0.0f);
                self->Worker()->vf13(&self->field_d8);
            }
            if (Unk_IsSet(self->field_e0)) {
                self->Worker()->vf12(&self->field_e0);
                if (self->field_143)
                    self->Worker()->vf17(&self->field_e0);
            }
        }
    }
    self->field_143 = false;
}

// 0x71014e25f0 (vf18)
void Unk_14e25f0(Unk_24446c0_View* self, bool value) {
    if (value) {
        if (Unk_IsSet(self->field_c8))
            self->Worker()->vf12(&self->field_c8);
        if (self->field_80) {
            if (Unk_IsSet(self->field_e0))
                self->Worker()->vf13(&self->field_e0);
            if (Unk_IsSet(self->field_d8))
                self->Worker()->vf12(&self->field_d8);
        } else {
            if (Unk_IsSet(self->field_d8))
                self->Worker()->vf13(&self->field_d8);
            if (Unk_IsSet(self->field_e0)) {
                self->Worker()->vf12(&self->field_e0);
                self->Worker()->vf17(&self->field_e0);
            }
        }
    } else {
        if (Unk_IsSet(self->field_e0)) {
            self->Worker()->vf12(&self->field_e0);
            self->Worker()->vf17(&self->field_e0);
        }
        if (Unk_IsSet(self->field_d0))
            self->Worker()->vf12(&self->field_d0);
    }
}
