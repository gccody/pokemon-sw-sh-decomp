// Scope: common
// A battle against a trainer of an online competition or a lobby's: the
// competition's rules made the battle's, both sides' parties, and the stage.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_76f440.h"
#include "unsorted/Unk_d77d50_Stage.h"

// A xoroshiro128+ generator.
class Unk_f99cd0_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_f99cd0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba560_Type {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_24ba560_Type* Unk_24ba560;

struct Unk_f99cd0_Pair {
    Unk_f99cd0_Pair() : field_0(0), field_4(0) {}
    Unk_f99cd0_Pair& operator=(const Unk_f99cd0_Pair& other) {
        field_0 = other.field_0;
        field_4 = other.field_4;
        return *this;
    }
    u16 field_0;
    u32 field_4;
};
// The same, as a room has them.
struct Unk_f9a560_Pair {
    u32 field_0;
    u32 field_4;
};
struct Unk_f99cd0_Times {
    Unk_f99cd0_Times() : field_0(0), field_4(0), field_5(0), field_6(0), field_7(0), field_8(0) {}
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_f99cd0_Times, 0x1c);
// A battle's rules.
struct Unk_f99cd0_Rules {
    Unk_f99cd0_Rules() : field_0(0), field_1(0), field_1a0(false), field_1a1(false) {}
    u8 field_0;
    u8 field_1;
    Unk_f99cd0_Pair field_4[48];
    Unk_f99cd0_Times field_184;
    bool field_1a0;
    bool field_1a1;
};
PKMN_SIZE_ASSERT(Unk_f99cd0_Rules, 0x1a4);

// What the lobby knows: the opponent's party and the rules.
struct Unk_f99cd0_Own {
    u32 field_0;
    u16 field_4;
    u16 field_6;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    bool field_11;
    bool field_12;
};
struct Unk_f99cd0_Data {
    u8 _0[0x68];
    Unk_23a7aa8* field_68;
    Unk_f99cd0_Pair field_70[15];
    u32 field_e8;
    u8 _ec[0x4];
    Unk_f99cd0_Own field_f0;
    u8 _104[0x378 - 0x104];
    u8 field_378;
    u8 _379;
    u8 field_37a;
    u8 _37b;
    bool field_37c;
    bool field_37d;
};
PKMN_OFFSET_ASSERT(Unk_f99cd0_Data, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f99cd0_Data, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_f99cd0_Data, field_37c, 0x37c);
// A room: its players, their Pokemon and its rules.
struct Unk_f99cd0_Player {
    u64 field_0;
    u8 field_8[0x158];
};
PKMN_SIZE_ASSERT(Unk_f99cd0_Player, 0x160);
struct Unk_f99cd0_Room {
    u8 _0[0xb8];
    u8 field_b8[0x3b0];
    std::vector<Unk_f99cd0_Player>* field_468;
    u8 _470[0x20];
    u64 field_490[4];
    u8 _4b0[0x4];
    Unk_f99cd0_Own field_4b4;
    u8 field_4c8[0x15c];
    Unk_f9a560_Pair field_624[15];
    u8 _69c[0xc];
    u64 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_f99cd0_Room, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_f99cd0_Room, field_6a8, 0x6a8);
struct Unk_f99cd0_Self {
    u8 _0[0x88];
    Unk_f99cd0_Data* field_88;
    u8 _90[0x20];
    void* field_b0;  // the room
    u8 _b8[0x2c0 - 0xb8];
    Unk_24ba6f8_Queue field_2c0;
    u8 _fa0[0xfc4 - 0xfa0];
    u32 field_fc4;
};
PKMN_OFFSET_ASSERT(Unk_f99cd0_Self, field_fc4, 0xfc4);

struct Unk_762930;
struct Unk_762940;
u32 Unk_762930_call(const Unk_762930* a0);
u32 Unk_762940_call(const Unk_762940* a0);
u8 Unk_763cc0(void* a0);
void Unk_76f7e0(void* a0, void* a1);
void Unk_7f4470(void* a0, u32 a1, u32 a2, u32 a3);
void Unk_7f4580(void* a0);
void Unk_7f4fd0(void* a0,
                void* a1,
                Unk_23a7be8* a2,
                Unk_23a7be8* a3,
                const void* a4,
                void* a5,
                u64 a6,
                void* a7,
                void* a8);
void Unk_e87fe0(u64 a0, void* a1);
void Unk_7f5340(void* a0,
                void* a1,
                void* a2,
                void* a3,
                void* a4,
                void* a5,
                u64 a6,
                void* a7,
                const void* a8,
                u8 a9,
                u8 a10,
                u64 a11,
                Unk_239a418_Allocator* a12);
u32 Unk_6ae9d0(u64 a0);
u64 Unk_1061810(u64 a0);
struct Unk_27d1048_Object;
extern Unk_27d1048_Object* Unk_27d1048;
u32 Unk_10619f0(Unk_27d1048_Object* a0);
extern u64 Unk_24ba668;
bool Unk_105c3c0_call(u64 a0);
struct Unk_1052ca0_Entry {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
struct Unk_1052ca0_Return {
    Unk_1052ca0_Return(const Unk_1052ca0_Return&);
    const Unk_1052ca0_Entry* field_0;
};
Unk_1052ca0_Return Unk_1052ca0(void* a0, u64 a1);
extern void* Unk_27f0358;
struct Unk_136b870;
struct Unk_136b8b0;
u32 Unk_136b860();
u32 Unk_136b870_call(const Unk_136b870* a0, void* a1);
void Unk_136b8b0_set(Unk_136b8b0* a0, const void* a1);
u8 Unk_7c2280();
struct Unk_7626f0;
void Unk_7626f0_call(const Unk_7626f0* a0, u32 a1);
void Unk_762890(void* a0);

namespace {

inline void SetBasics(Unk_f99cd0_Self* self, Unk_f99cd0_Rules& rules) {
    rules.field_0 = self->field_88->field_378 + 1;
    rules.field_1a0 = true;
    rules.field_1 = self->field_88->field_37a;
}

// The limits a Pokemon has.
inline void SetLimits(Unk_f99cd0_Rules& rules, Unk_23a7aa8* const& pokemon) {
    const u32 species = Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon));
    const u32 form = Unk_762940_call(reinterpret_cast<const Unk_762940*>(pokemon));
    Unk_7f4470(&rules.field_184, species, form, rules.field_0);
}

// The limits the rules have of their own.
inline void SetLimits(Unk_f99cd0_Rules& rules, const Unk_f99cd0_Own& own) {
    rules.field_184.field_0 = own.field_0;
    rules.field_184.field_4 = own.field_c;
    rules.field_184.field_5 = own.field_d;
    rules.field_184.field_6 = own.field_e;
    rules.field_184.field_7 = own.field_f;
    rules.field_184.field_8 = own.field_10;
    rules.field_184.field_9 = own.field_a;
    rules.field_184.field_c = own.field_4;
    rules.field_184.field_14 = own.field_8;
    rules.field_184.field_a = own.field_b;
    rules.field_184.field_10 = own.field_6;
    rules.field_184.field_18 = own.field_9;
}

using Buffer = std::unique_ptr<u8[], Unk_23f4660_Deleter>;
inline Buffer MakeBuffer(Unk_239a418_Allocator* heap, u32 size) {
    u8* p = static_cast<u8*>(heap->vf2(size, 1));
    {
        Unk_2771620_Scope scope(heap);
        for (u64 i = 0; i < size; ++i)
            new (p + i) u8();
    }
    return Buffer(p, Unk_23f4660_Deleter{heap, size, 1});
}

inline void Load(Unk_5cfaf0_Name name, Unk_24ba6f8_Queue& queue) {
    Unk_e87600(&name, queue.field_1b0);
}
}  // namespace

// 0x7100f99cd0
void Unk_f99cd0(Unk_f99cd0_Self* self) {
    Unk_24ba5a8_Type* data = Unk_24ba5a8;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_f99cd0_Data* lobby = self->field_88;
    Unk_f99cd0_Rules rules;
    rules.field_0 = lobby->field_378 + 1;
    rules.field_1a0 = true;
    rules.field_1 = lobby->field_37a;
    for (u32 i = 0; i < 15; ++i)
        rules.field_4[i] = lobby->field_70[i];
    SetLimits(rules, lobby->field_68);
    if (lobby->field_e8 != 0) {
        SetLimits(rules, lobby->field_f0);
        rules.field_1a0 = lobby->field_f0.field_11;
    }
    if (lobby->field_e8 == 0 && Unk_763cc0(lobby->field_68) == 2 && !self->field_88->field_37c)
        rules.field_1a1 = true;
    if (lobby->field_e8 == 0 && self->field_88->field_37c)
        rules.field_1a0 = false;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_239a4c0_Ref<Unk_23a7be8> party0(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    Unk_239a4c0_Ref<Unk_23a7aa8> pokemon(
        Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0u, 0u, nullptr));
    Unk_76f7e0(pokemon.m_ptr, static_cast<Unk_f99cd0_Room*>(self->field_b0)->field_b8);
    party0.m_ptr->vf5(pokemon.m_ptr);
    Unk_239a4c0_Ref<Unk_23a7be8> party1(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    party1.m_ptr->vf5(lobby->field_68);
    Unk_7f4580(&self->field_2c0);
    Unk_7f4fd0(&self->field_2c0, data, party0.m_ptr, party1.m_ptr, &rules, &stage,
               Unk_24ba5a8->field_98->Unk_Next(), allocator, allocator);
    Unk_e87fe0(0xa7615fa1c676645b, self->field_2c0.field_310);
    Load("a_btl37_wr03", self->field_2c0);
    self->field_fc4 = 1;
}

// NON_MATCHING: the end of the loop over the players' ids is computed from the
// room; the original computes it from the loop's first pointer.
// 0x7100f9a560
void Unk_f9a560(Unk_f99cd0_Self* self) {
    Unk_24ba5a8_Type* data = Unk_24ba5a8;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_f99cd0_Room* room = static_cast<Unk_f99cd0_Room*>(self->field_b0);
    Unk_27d1048_Object* session = Unk_27d1048;
    const u64 own = Unk_1061810(reinterpret_cast<u64>(session));
    u32 index = Unk_6ae9d0(own);
    const bool custom = self->field_88->field_37d;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_239a4c0_Ref<Unk_23a7be8> parties[5];
    if (std::vector<Unk_f99cd0_Player>* players = room->field_468) {
        u32 count = 0;
        for (u64 id : room->field_490) {
            if (id == 0)
                continue;
            auto it =
                std::find_if(players->begin(), players->end(),
                             [&](const Unk_f99cd0_Player& player) { return player.field_0 == id; });
            if (count < 4 && it != players->end()) {
                if (own == id)
                    index = count;
                parties[count] = Unk_239a4c0_Ref<Unk_23a7be8>(
                    Unk_New().Create<Unk_23a7be8>(allocator, allocator));
                Unk_239a4c0_Ref<Unk_23a7aa8> pokemon(
                    Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0u, 0u, nullptr));
                Unk_76f7e0(pokemon.m_ptr, it->field_8);
                parties[count].m_ptr->vf5(pokemon.m_ptr);
                ++count;
            }
        }
    }
    Unk_239a4c0_Ref<Unk_23a7aa8> pokemon(
        Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0u, 0u, nullptr));
    Unk_76f7e0(pokemon.m_ptr, room->field_4c8);
    parties[4] = Unk_239a4c0_Ref<Unk_23a7be8>(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    parties[4].m_ptr->vf5(pokemon.m_ptr);
    Unk_f99cd0_Rules rules;
    SetBasics(self, rules);
    for (u32 i = 0; i < 15; ++i) {
        rules.field_4[i].field_0 = room->field_624[i].field_0;
        rules.field_4[i].field_4 = room->field_624[i].field_4;
    }
    SetLimits(rules, pokemon.m_ptr);
    if (custom) {
        SetLimits(rules, room->field_4b4);
        rules.field_1a0 =
            self->field_88->field_37c ? room->field_4b4.field_11 : room->field_4b4.field_12;
    } else if (Unk_763cc0(pokemon.m_ptr) == 2 && !self->field_88->field_37c) {
        rules.field_1a1 = true;
    } else if (self->field_88->field_37c) {
        rules.field_1a0 = false;
    }
    const bool ranked = Unk_105c3c0_call(Unk_24ba668);
    Unk_7f5340(&self->field_2c0, data, parties[0].m_ptr, parties[1].m_ptr, parties[2].m_ptr,
               parties[3].m_ptr, reinterpret_cast<u64>(parties[4].m_ptr), &stage, &rules,
               ranked ? 1 : 2, index, room->field_6a8, allocator);
    u32 set = 0;
    for (u64 id : room->field_490) {
        Unk_1052ca0_Return entry = Unk_1052ca0(Unk_27f0358, id);
        if (entry.field_0 != nullptr) {
            Unk_239a418_Ref<Unk_239a418> save = entry.field_0->field_8;
            Buffer buffer = MakeBuffer(allocator, Unk_136b860());
            Unk_136b870_call(reinterpret_cast<const Unk_136b870*>(save.m_ptr), buffer.get());
            Unk_136b8b0_set(reinterpret_cast<Unk_136b8b0*>(self->field_2c0.field_9d0[set].m_ptr),
                            buffer.get());
            ++set;
        }
    }
    if (self->field_2c0.field_400[4].m_ptr != nullptr) {
        if (void* member = self->field_2c0.field_400[4].m_ptr->vf10(0)) {
            Unk_7626f0_call(static_cast<const Unk_7626f0*>(member), Unk_7c2280());
            Unk_762890(member);
        }
    }
    Unk_e87fe0(0xa7615fa1c676645b, self->field_2c0.field_310);
    Load("a_btl37_wr03", self->field_2c0);
    self->field_2c0.field_a4e = 0x2d;
    self->field_fc4 = Unk_10619f0(session);
}
