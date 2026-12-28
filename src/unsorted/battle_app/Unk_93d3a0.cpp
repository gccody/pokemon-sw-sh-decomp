// Scope: common
//
// What a page of the battle app shows: up to three texts by an argument's bytes, and the text of
// its kind. Placeholder names: rename once the classes are known.
#include <types.h>

#include <tuple>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_e7f7e0;
struct Unk_e7ea90_Self;
struct Unk_e83430;
struct Unk_e807f0;

struct Unk_93d3a0_Arg {
    void* field_0;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 field_e;
};
PKMN_SIZE_ASSERT(Unk_93d3a0_Arg, 0x10);

struct Unk_93d3a0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    u64 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_93d3a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_93d3a0_Self, field_5d0, 0x5d0);

struct Unk_93d3a0_Part : Unk_239a418 {
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_93d3a0_Part, field_60, 0x60);

struct Unk_93d3a0_Request {
    void* field_0;
    u8 field_8 = 0;
    void* field_10;
    u64 field_18 = 0;
    Unk_239a418* field_20 = nullptr;
    u64 field_28 = 0;
    u32 field_30 = 0;
};
PKMN_SIZE_ASSERT(Unk_93d3a0_Request, 0x38);

// A kind and its text.
using Unk_93d3a0_Row = std::tuple<u32, u64>;
PKMN_SIZE_ASSERT(Unk_93d3a0_Row, 0x10);

extern Unk_5cfad0_Literal Unk_23c0548 __attribute__((visibility("hidden")));

void* Unk_e7f7e0_get(const Unk_e7f7e0*);
Unk_239a418_Ref<Unk_93d3a0_Part> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void Unk_e83430_call(const Unk_e83430* panes, void* name);
void Unk_8ebfe0(void*);
void Unk_eb6230(Unk_e807f0*, u32);

// 0x7101f1b908
static constexpr Unk_93d3a0_Row kUnk_1f1b908[] = {
    {14, 0xaf86872113ebf86a}, {15, 0xaf86882113ebfa1d}, {22, 0xaf82fb2113e8d4af},
    {28, 0xaf83052113e8e5ad}, {31, 0xaf7f782113e5c03f}, {32, 0xaf7f792113e5c1f2},
    {33, 0xaf7f7a2113e5c3a5}, {41, 0xaf7c702113e37cd0}, {42, 0xaf7c732113e381e9},
    {43, 0xaf7c722113e38036}, {44, 0xaf7c752113e3854f}, {45, 0xaf7c742113e3839c},
    {46, 0xaf7c772113e388b5}, {47, 0xaf7c762113e38702}, {48, 0xaf7c792113e38c1b},
    {49, 0xaf7c782113e38a68}, {50, 0xaf790b2113e09b5a}, {51, 0xaf790c2113e09d0d},
    {52, 0xaf79092113e097f4}, {53, 0xaf790a2113e099a7}, {54, 0xaf79072113e0948e},
    {55, 0xaf79082113e09641}, {56, 0xaf79052113e09128}, {57, 0xaf79062113e092db},
    {58, 0xaf79032113e08dc2}, {59, 0xaf79042113e08f75}, {60, 0xaf75852113dd81d1},
};
// 0x7101f1bab8
static const u64 kUnk_1f1bab8 = 0x3b8f5513c2470901;

inline Unk_239a418_Ref<Unk_239a418> Unk_93d3a0_GetPart(void* page, const Unk_5cfaf0_Name& name) {
    Unk_239a418_Ref<Unk_93d3a0_Part> part = Unk_e7ea90(
        static_cast<Unk_e7ea90_Self*>(Unk_e7f7e0_get(static_cast<Unk_e7f7e0*>(page))), name, 10);
    return Unk_239a418_Ref<Unk_239a418>(part.Get()->field_60);
}

// 0x710093d3a0
void Unk_93d3a0(void* a0, void* a1) {
    Unk_93d3a0_Self* self = static_cast<Unk_93d3a0_Self*>(a0);
    Unk_93d3a0_Arg* arg = static_cast<Unk_93d3a0_Arg*>(a1);
    Unk_93d3a0_Request request;
    request.field_10 = self->field_100;
    request.field_0 = arg->field_0;
    request.field_20 = Unk_93d3a0_GetPart(self, Unk_23c0548.Unk_5cfad0()).Get();
    request.field_28 = 0xc8e9c2e05cb54a73;
    request.field_30 = 0;
    if (arg->field_c <= 4) {
        request.field_18 = 0x23d1c0d47b5f6cfd;
        request.field_8 = arg->field_c;
        Unk_8ebfe0(&request);
    }
    if (arg->field_d <= 4) {
        request.field_18 = 0x4fe05004075d9216;
        request.field_8 = arg->field_d;
        Unk_8ebfe0(&request);
    }
    if (arg->field_e <= 4) {
        request.field_18 = 0x4fe05104075d93c9;
        request.field_8 = arg->field_e;
        Unk_8ebfe0(&request);
    }
    for (const Unk_93d3a0_Row& row : kUnk_1f1b908) {
        if (std::get<0>(row) == arg->field_8) {
            self->field_5d0 = std::get<1>(row);
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &self->field_5d0);
            break;
        }
    }
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    const_cast<u64*>(&kUnk_1f1bab8));
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
}
