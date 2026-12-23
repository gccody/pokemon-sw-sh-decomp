// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/Unk_15bbd10.h>

struct Unk_15bbd10;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct Message; } }
struct nn::nex::ByteStream {
    virtual void vf0();
    virtual void vf1();
    ByteStream();
    ByteStream(nn::nex::Buffer*);
    u8 _8[0x8];
};
struct Unk_15de0e0_Self_10;
struct nn::nex::Message : nn::nex::ByteStream {
    void vf0();
    Message();
    Unk_15de0e0_Self_10* field_10;
    u64 field_18;
    u8 field_20[0x18];
    u64 field_38;
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u8 _60[0x4];
    u32 field_64;
    u16 field_68;
};
PKMN_OFFSET_ASSERT(nn::nex::Message, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::nex::Message, field_68, 0x68);
struct Unk_15de0e0_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15de0e0_Self_10, field_18, 0x18);
struct Unk_15de230_Self_10;
struct Unk_2450ce0 : nn::nex::ByteStream {
    void vf0();
    Unk_2450ce0(void*);
    Unk_15de230_Self_10* field_10;
    u64 field_18;
    u8 field_20[0x18];
    u64 field_38;
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    bool field_60;
    u8 _61[0x3];
    u32 field_64;
    u16 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_68, 0x68);
struct Unk_15de230_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15de230_Self_10, field_18, 0x18);
struct Unk_15ea560_Local90 {
    u64 _0[0x3];
};
struct Unk_15ea560_Self_20;
struct Unk_15ea560_Self_38;
struct Unk_15ea560_Self {
    u64 _0[0x4];
    Unk_15ea560_Self_20* field_20;
    u8 _28[0x10];
    Unk_15ea560_Self_38* field_38;
    u8 _40[0x28];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15ea560_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ea560_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15ea560_Self, field_68, 0x68);
struct Unk_15ea560_Self_38 {
    u64 _0[0x4];
    u8 field_20[0x40];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15ea560_Self_38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ea560_Self_38, field_60, 0x60);
struct Unk_15ea560_Self_20 {
    u64 _0[0x4];
    u8 field_20[0x28];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15ea560_Self_20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ea560_Self_20, field_48, 0x48);
struct Unk_15ea870_Self {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ea870_Self, field_30, 0x30);
struct Unk_16132b0_Result {
    u64 _0[0x9];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16132b0_Result, field_48, 0x48);
struct Unk_15ea870_S0 {
    u64 _0[0x1];
};
void Unk_15bbbe0(Unk_15bbc10*);
void Unk_15de180(void*);
void Unk_15bbd10_set(Unk_15bbd10*, Unk_15bbd10_arg1);
void Unk_15e9b40(void*);
bool Unk_15bc650(void*, void*);
extern "C" unsigned long strtoull(const char*, char**, int);
Unk_15ea560_Local90 Unk_15ea440(void*, u64, u64);
Unk_16132b0_Result* Unk_16132b0(void*, void*, void*, void*, void*);
extern u8 Unk_1f3c134 __attribute__((visibility("hidden")));
extern u8 Unk_1f3cb7a __attribute__((visibility("hidden")));

// 0x71015de0e0
nn::nex::Message::Message() : nn::nex::ByteStream() {
    Unk_15bbbe0(reinterpret_cast<Unk_15bbc10*>(field_20));
    field_50 = 0;
    field_68 = 0;
    field_64 = 0;
    field_48 = 0;
    field_58 = 0;
    field_38 = 0;
    field_40 = 0;
    Unk_15de180(this);
    Unk_15bbd10_set(reinterpret_cast<Unk_15bbd10*>(reinterpret_cast<Unk_15bbc10*>(field_20)), Unk_15bbd10_arg1(0x10001));
    if (field_10->field_18 < 4) {
        return;
    }
    field_18 = 4;
}

// 0x71015de230
Unk_2450ce0::Unk_2450ce0(void* a0) : nn::nex::ByteStream(static_cast<nn::nex::Buffer*>(a0)) {
    Unk_15bbbe0(reinterpret_cast<Unk_15bbc10*>(field_20));
    field_50 = 0;
    field_68 = 0;
    field_64 = 0;
    field_38 = 0;
    field_40 = 0;
    field_48 = 0;
    field_58 = 0;
    field_60 = false;
    Unk_15bbd10_set(reinterpret_cast<Unk_15bbd10*>(reinterpret_cast<Unk_15bbc10*>(field_20)), Unk_15bbd10_arg1(0x10001));
    if (field_10->field_18 < 4) {
        return;
    }
    field_18 = 4;
}

// 0x71015ea560
u64 Unk_15ea560(void* a0, u64 a1, u64 a2) {
    Unk_15ea560_Self* self = static_cast<Unk_15ea560_Self*>(a0);
    if (self->field_68 == 0) {
        Unk_15e9b40(self);
    }
    u64 v1;
    {
        nn::nex::String l0(reinterpret_cast<const char*>(a1));
        Unk_15ea560_Self_20* p0 = self->field_20;
        if (p0 != nullptr) {
            Unk_15ea560_Self_20* p1 = p0;
            Unk_15ea560_Self_20* p2 = reinterpret_cast<Unk_15ea560_Self_20*>(&self->field_20);
            do {
                bool r0 = Unk_15bc650(p1->field_20, &l0);
                Unk_15ea560_Self_20* p3 = r0 ? p2 : p1;
                Unk_15ea560_Self_20* p4 = reinterpret_cast<Unk_15ea560_Self_20*>(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + (r0 ? 8 : 0)));
                p1 = p4;
                p2 = p3;
            } while (p1 != nullptr);
            if (p2 != reinterpret_cast<Unk_15ea560_Self_20*>(&self->field_20) && !Unk_15bc650(&l0, p2->field_20)) {
                u64 v0 = p2->field_48;
                v1 = v0;
                return v1;
            }
        }
        Unk_15ea560_Self_38* p5 = self->field_38;
        if (p5 != nullptr) {
            Unk_15ea560_Self_38* p6 = p5;
            Unk_15ea560_Self_38* p7 = reinterpret_cast<Unk_15ea560_Self_38*>(&self->field_38);
            do {
                bool r1 = Unk_15bc650(p6->field_20, &l0);
                Unk_15ea560_Self_38* p8 = r1 ? p7 : p6;
                Unk_15ea560_Self_38* p9 = reinterpret_cast<Unk_15ea560_Self_38*>(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) + (r1 ? 8 : 0)));
                p6 = p9;
                p7 = p8;
            } while (p6 != nullptr);
            if (p7 != reinterpret_cast<Unk_15ea560_Self_38*>(&self->field_38) && !Unk_15bc650(&l0, p7->field_20)) {
                u64 r2 = strtoull(static_cast<const char*>(p7->field_60), nullptr, 0xa);
                {
                    Unk_15ea560_Local90 l1 = Unk_15ea440(self, a1, r2);
                }
                v1 = r2;
            } else {
                v1 = a2;
            }
        } else {
            v1 = a2;
        }
    }
    return v1;
}

// 0x71015ea870
void Unk_15ea870(void* a0, void* a1) {
    Unk_15ea870_Self* self = static_cast<Unk_15ea870_Self*>(a0);
    nn::nex::String* l1;
    Unk_15ea870_S0 l2;
    nn::nex::String l0(reinterpret_cast<const char*>(&Unk_1f3c134));
    void* p0 = self->field_30;
    l1 = &l0;
    *reinterpret_cast<nn::nex::String*>(Unk_16132b0(p0, &l0, &Unk_1f3cb7a, &l1, &l2)->field_48) = *static_cast<nn::nex::String*>(a1);
}
