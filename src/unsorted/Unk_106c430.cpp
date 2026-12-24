// Scope: common
#include <types.h>
#include <new>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block2 {
    u16 words[N / 2];
};
struct Unk_106c430_Self {
    bool field_0;
    u8 _1[0x23];
    bool field_24;
    u8 _25[0x13];
    bool field_38;
    u8 _39[0x2f];
    bool field_68;
    u8 _69[0x57];
    bool field_c0;
    u8 _c1[0xaf];
    bool field_170;
    u8 _171[0x3];
    u8 field_174[0x4c];
    bool field_1c0;
    u8 _1c1[0x7];
    struct {
        u8 field_1c8[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_106c430_Self, field_1c8, 0x1c8);
struct Unk_106c430_Local70 {
    u64 _0[0xa];
};
struct Unk_106c430_Local70_ {
    u64 _0[0xa];
};
struct Unk_106c430_Arg1_0;
struct Unk_106c430_Arg1 {
    Unk_106c430_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_106c430_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106c430_Arg1, field_8, 0x8);
struct Unk_106c430_Arg1_0 {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106c430_Arg1_0, field_28, 0x28);
Unk_106c430_Local70 Unk_106dc40(void*, u64);
Unk_106c430_Local70_ Unk_106f8b0(void*, u64);
void Unk_106d170(void*, void*);
template <class T>
struct Unk_Optional {
    Unk_Optional& operator=(const T& v) {
        if (has) {
            value = v;
        } else {
            new (&value) T(v);
            has = true;
        }
        return *this;
    }
    bool has;
    alignas(8) T value;
};

// 0x710106c430
void Unk_106c430(void* a0, void* a1) {
    Unk_106c430_Self* self = static_cast<Unk_106c430_Self*>(a0);
    Unk_106c430_Arg1* p1_ = static_cast<Unk_106c430_Arg1*>(a1);
    self->field_0 = false;
    self->field_24 = false;
    self->field_38 = false;
    self->field_68 = false;
    self->field_c0 = false;
    self->field_170 = false;
    self->field_1c0 = false;
    Unk_106c430_Arg1_0* p0 = p1_->field_0;
    if (p0 != nullptr && p1_->field_8 >= 0x28) {
        {
            Unk_106c430_Local70 l0 = Unk_106dc40(p0, 0x28);
            reinterpret_cast<Unk_Optional<Unk_Block<0x28>>&>(self->field_1c0) =
                reinterpret_cast<Unk_Block<0x28>&>(l0);
        }
        Unk_106c430_Arg1_0* p1 = p1_->field_0;
        if (p1 != nullptr && p1_->field_8 >= 0x58) {
            Unk_106c430_Local70_ l1 = Unk_106f8b0(p1->field_28, 0x30);
            if (self->field_170) {
                *reinterpret_cast<Unk_Block2<0x4a>*>(self->field_174) =
                    *reinterpret_cast<Unk_Block2<0x4a>*>(&l1);
            } else {
                *reinterpret_cast<Unk_Block<0x4c>*>(self->field_174) =
                    *reinterpret_cast<Unk_Block<0x4c>*>(&l1);
                self->field_170 = true;
            }
        }
    }
    Unk_106d170(self, p1_);
}
