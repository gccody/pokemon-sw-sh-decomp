// Scope: common
// One update of Unk_242f550 (src/unsorted/Unk_1308c50.cpp has others of its functions). Placeholder
// names: rename once the class is known.
#include <types.h>

struct Unk_67ea20;
struct Unk_67ea20_arg1;
struct Unk_67ea20_arg2;
void Unk_67ea20_set(const Unk_67ea20* self, Unk_67ea20_arg1* value, Unk_67ea20_arg2* arg2);
struct Unk_67ea10;
void Unk_67ea10_set(Unk_67ea10* self, u8 value, u8 arg2);
u32 Unk_67dcb0(void* a0);
bool Unk_ea4740(const void*, u64);

class Unk_1308b50_Source {
public:
    virtual void vf0();
    virtual void vf8();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
    virtual bool vf38(u16 id);
};

struct Unk_1308b50_Self {
    u8 _0[0x118];
    const void* field_118;
    u8 _120[0x140 - 0x120];
    bool field_140;
    u8 _141[0x179 - 0x141];
    bool field_179;
    u8 _17a;
    bool field_17b;
    u8 _17c;
    bool field_17d;
    u8 _17e[0x188 - 0x17e];
    s32 field_188;
    Unk_1308b50_Source* field_190;
    bool field_198;
    u16 field_19a;
    u16 field_19c;
};
PKMN_OFFSET_ASSERT(Unk_1308b50_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1308b50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1308b50_Self, field_179, 0x179);
PKMN_OFFSET_ASSERT(Unk_1308b50_Self, field_17d, 0x17d);
PKMN_OFFSET_ASSERT(Unk_1308b50_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1308b50_Self, field_19c, 0x19c);

// NON_MATCHING: the original sets the result to 1 a second time, before the test of the count.
// 0x7101308b50
u32 Unk_1308b50(void* a0) {
    Unk_1308b50_Self* self = static_cast<Unk_1308b50_Self*>(a0);
    if (self->field_190 != nullptr && self->field_198) {
        if (self->field_190->vf38(self->field_19a))
            return 1;
        self->field_198 = false;
    }
    if (self->field_188 == 0) {
        if (!self->field_179 && Unk_ea4740(self->field_118, 0x3000000000000) && self->field_17b &&
            self->field_17d && self->field_188 == 0 && !self->field_198) {
            u32 value;
            u32 rate;
            Unk_67ea20_set(reinterpret_cast<const Unk_67ea20*>(self),
                           reinterpret_cast<Unk_67ea20_arg1*>(&value),
                           reinterpret_cast<Unk_67ea20_arg2*>(&rate));
            if (value != 0)
                --value;
            else
                rate *= 2;
            Unk_67ea10_set(reinterpret_cast<Unk_67ea10*>(self), value, rate);
        }
        const u32 result = Unk_67dcb0(self);
        self->field_140 = false;
        return result;
    }
    --self->field_188;
    if (self->field_188 > 0 && self->field_19c == 0)
        --self->field_188;
    return 1;
}
