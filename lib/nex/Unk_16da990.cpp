// Scope: common
#include <types.h>
#include <nn/nex/String.h>
#include <nn/nex/qList.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1655190;
struct Unk_1655080 { u32 field_0; };
struct Unk_16c6860;
struct Unk_172dea0;
struct Unk_16da990_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_16da990_Self_b8 {
    u64 _0[0x2c];
    nn::nex::qList<u64> field_160;
    u8 _178[0x8];
    nn::nex::String field_180;
    u16 field_1a8;

    void Unk_SetText(const nn::nex::String& text) { field_180 = text; }
    void Unk_SetRest(u16 rest) { field_1a8 = rest; }
};
PKMN_OFFSET_ASSERT(Unk_16da990_Self_b8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_16da990_Self_b8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_16da990_Self_b8, field_1a8, 0x1a8);
struct Unk_16da990_Self_a0;
struct Unk_16da990_Self_128;
struct Unk_16da990_Self {
    u64 _0[0xb];
    void* field_58;
    Unk_16da990_Self_60* field_60[4];
    u8 _80[0x20];
    Unk_16da990_Self_a0* field_a0;
    void* field_a8;
    u8 _b0[0x8];
    Unk_16da990_Self_b8* field_b8;
    u8 _c0[0x68];
    nn::nex::qList<u64>* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    Unk_1655080* field_2c0;
    u8 _2c8[0x288];
    u32 field_550;
    u16 field_554;
    u8 _556[0x2];
    u32 field_558;
    u8 _55c[0x4];
    u64 field_560;
};
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_16da990_Self, field_560, 0x560);
struct Unk_16da990_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16da990_Self_128 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16da990_Self_128, field_8, 0x8);
struct Unk_16da990_S0 {
    u64 _0[0x9];
};
u8 Unk_172dec0(void*);
bool Unk_172dea0_call(const Unk_172dea0*);
u64 Unk_16c6860_call(const Unk_16c6860*);
void Unk_15a9930(void*, void*, void*, u64);
namespace nn { namespace util { s32 SNPrintf(char*, u64, const char*, ...); }}
bool Unk_159d3a0(void*, void*, void*, void*);
void Unk_1655190_update(Unk_1655190*);
extern void* Unk_27fc0a8;
extern void* Unk_27fb310;

// 0x71016da990
nn::pia::Unk_165e060 Unk_16da990(void* a0, void* a1) {
    Unk_16da990_Self* self = static_cast<Unk_16da990_Self*>(a0);
    Unk_1655080* context = static_cast<Unk_1655080*>(a1);
    if (context == nullptr || context->field_0 == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr || self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fc0a8 != nullptr && Unk_172dec0(Unk_27fc0a8) >= 2 && Unk_172dea0_call(static_cast<const Unk_172dea0*>(Unk_27fc0a8))) {
        u8 count = Unk_172dec0(Unk_27fc0a8);
        u32 used = 0;
        for (u32 i = 0; i < 4; ++i) {
            if (self->field_60[i] != nullptr) {
                u64 id = self->field_60[i]->vf3();
                if (id != Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310))) {
                    self->field_128->push_back(id);
                    ++used;
                }
            }
        }
        nn::nex::qList<u64>* ids = self->field_128;
        if (&self->field_b8->field_160 != ids) {
            Unk_15a9930(&self->field_b8->field_160, reinterpret_cast<void**>(ids)[1], ids, 0);
        }
        u8 rest = count - used;
        if (used == 0) {
            self->field_b8->Unk_SetRest(rest);
        }
        char text[0x48];
        s32 length = nn::util::SNPrintf(text, 0x47, "%d", rest);
        for (u32 i = 0; i < 4; ++i) {
            u64 id = self->field_60[i] != nullptr ? self->field_60[i]->vf3() : 0;
            text[length] = ' ';
            ++length;
            length += nn::util::SNPrintf(text + length, 0x47 - length, "%016llx", id);
        }
        text[length < 0x47 ? length : 0x47] = '\0';
        self->field_b8->Unk_SetText(nn::nex::String(text));
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (!Unk_159d3a0(self->field_58, self->field_140, self->field_b8, self->field_a8)) {
        return nn::pia::Unk_165e060Value<0xac5a>();
    }
    self->field_2c0 = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    Unk_16da990_Self_a0* p27 = self->field_a0;
    self->field_550 = 0;
    self->field_554 = 0x100;
    self->field_558 = 0;
    self->field_560 = 0;
    p27->vf8();
    return nn::pia::Unk_165e060Value<0>();
}
