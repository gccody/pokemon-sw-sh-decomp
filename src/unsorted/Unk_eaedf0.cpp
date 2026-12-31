// Scope: common
// What a new day does to the save data (0x7100eae400 is called by 0x7100eadf50 with the number of
// days that have passed), and to the flags of the player's birthday. Placeholder names: rename once
// the classes are known.
#include <algorithm>

#include <time.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1362080;
struct Unk_2432200 {
    void Unk_1363cf0();
};
struct Unk_2432608 {
    void Unk_136c8a0(const u16& value);
};
struct Unk_2432938 {
    void Unk_1373f30(s32 count);
};
struct Unk_2432ae0 {
    void Unk_137a060();
};
bool Unk_1362080_check(const Unk_1362080*);
void Unk_136b4e0(void*);
void Unk_785900(void*, u32);
void Unk_136d010();
void Unk_e91da0(void*);
void Unk_e8d6f0(void*, bool);
void Unk_12fb100(void*);
void Unk_135aaa0(void*);
u32 Unk_135a760(void*, u64);
void Unk_135a4b0(void*, u64, u32);
void Unk_135a2d0(void* work, u64 flag);
void Unk_135a3c0(void* work, u64 flag);
struct Unk_eadcf0;
u64 Unk_eadcf0_getField50(const Unk_eadcf0* clock);
tm Unk_eadb10(u64 time);
bool Unk_eadb60(u32 year);
extern void* Unk_24ba588;
void Unk_137a1a0(void*);
void Unk_137a330(void*, u32);

using Unk_eae400_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_eae400_Ref field_1b8;
    u8 _1c0[0x28];
    Unk_eae400_Ref field_1e8;
    u8 _1f0[0x8];
    Unk_eae400_Ref field_1f8;
    Unk_eae400_Ref field_200;
    u8 _208[0x30];
    Unk_eae400_Ref field_238;
    u8 _240[0x8];
    Unk_eae400_Ref field_248;
    u8 _250[0x18];
    Unk_eae400_Ref field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_268, 0x268);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_eae400_Ref field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba560_Type {
    u8 _0[0x68];
    void* field_68;
};
extern Unk_24ba560_Type* Unk_24ba560;
extern u64 Unk_27e0a78;

struct Unk_eae400_Jobs {
    u8 _0[0x53120];
    bool field_53120;
};
struct Unk_eae400_Player {
    u8 _0[0x48];
    Unk_239a4f8 field_48;
    u8 _50[0x8];
    Unk_eae400_Ref field_58;
};

static inline bool Unk_eaedf0_Is(u32 a, u32 b, u32 month, u32 day) {
    return a == month && b == day;
}

// Whether a date is the one the save data has, and whether that is the 29 February the date stands
// in for.
// NON_MATCHING: only the order of one orr's operands and what follows from it.
// 0x7100eaedf0
u32 Unk_eaedf0(void* self, Unk_eae400_Ref player, u32 month, u32 day) {
    Unk_239a418_Ref<Unk_239a418> global(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_239a418> work(Unk_24ba4e0->field_1b8);
    const u32 itsMonth = Unk_135a760(work.m_ptr, 0x4a053a780d987d50);
    const u32 itsDay = Unk_135a760(work.m_ptr, 0x8e8a2466355c8314);
    const tm now = Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    bool is;
    u32 kind = 1;
    if (!Unk_eadb60(now.tm_year + 1900) && Unk_eaedf0_Is(month, day, 2, 28)) {
        const bool leapDay = Unk_eaedf0_Is(itsMonth, itsDay, 2, 29);
        is = (itsMonth == 2) & (leapDay | (itsDay == 28));
        kind = leapDay ? 2 : 1;
    } else {
        is = Unk_eaedf0_Is(itsMonth, itsDay, month, day);
    }
    return is ? kind : 0;
}

// 0x7100eaef70
void Unk_eaef70(void* self, Unk_eae400_Ref player) {
    const tm now = Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    const u32 day = now.tm_mday;
    const u32 month = now.tm_mon;
    const u32 is = Unk_eaedf0(self, player, month + 1, day);
    Unk_eae400_Ref work(Unk_24ba4e0->field_1b8);
    if (is != 0) {
        Unk_135a2d0(work.m_ptr, 0x67f239d261a2c946);
        if (is == 2)
            Unk_135a2d0(work.m_ptr, 0xcf2478287df6c2aa);
    } else {
        Unk_135a3c0(work.m_ptr, 0x67f239d261a2c946);
        Unk_135a3c0(work.m_ptr, 0xcf2478287df6c2aa);
    }
}

// 0x7100eae400
void Unk_eae400(u64 self, void* a1, u64 days, u32, u32) {
    const Unk_eae400_Ref& player = *static_cast<const Unk_eae400_Ref*>(a1);
    const bool check = Unk_1362080_check(
        reinterpret_cast<const Unk_1362080*>(Unk_eae400_Ref(Unk_24ba4e0->field_200.m_ptr).m_ptr));
    Unk_eaef70(reinterpret_cast<void*>(self), player);
    Unk_136b4e0(Unk_eae400_Ref(Unk_24ba4e0->field_1e8.m_ptr).m_ptr);
    Unk_785900(
        Unk_eae400_Ref(reinterpret_cast<Unk_eae400_Player*>(player.m_ptr)->field_58.m_ptr).m_ptr,
        static_cast<u32>(days));
    Unk_136d010();
    if (check) {
        reinterpret_cast<Unk_2432608*>(Unk_eae400_Ref(Unk_24ba4e0->field_248.m_ptr).m_ptr)
            ->Unk_136c8a0(0);
        return;
    }
    Unk_e91da0(Unk_eae400_Ref(Unk_24ba5a8->field_90.m_ptr).m_ptr);
    reinterpret_cast<Unk_2432200*>(Unk_eae400_Ref(Unk_24ba4e0->field_238.m_ptr).m_ptr)
        ->Unk_1363cf0();
    Unk_e8d6f0(Unk_eae400_Ref(Unk_24ba5a8->field_90.m_ptr).m_ptr, true);
    if (reinterpret_cast<Unk_eae400_Jobs*>(Unk_eae400_Ref(Unk_24ba4e0->field_268.m_ptr).m_ptr)
            ->field_53120) {
        const s64 count = std::min<s64>(std::max<s64>(static_cast<s64>(days), 0), 0xffffffff);
        reinterpret_cast<Unk_2432938*>(Unk_eae400_Ref(Unk_24ba4e0->field_268.m_ptr).m_ptr)
            ->Unk_1373f30(static_cast<s32>(count));
    }
    Unk_12fb100(Unk_24ba560->field_68);
    Unk_135aaa0(Unk_eae400_Ref(Unk_24ba4e0->field_1b8.m_ptr).m_ptr);
    {
        Unk_eae400_Ref record(Unk_24ba4e0->field_1b8.m_ptr);
        if (record.m_ptr != nullptr) {
            const u32 count = Unk_135a760(record.m_ptr, Unk_27e0a78);
            Unk_135a4b0(record.m_ptr, Unk_27e0a78, count + static_cast<u32>(days));
        }
    }
    void* den = Unk_eae400_Ref(Unk_24ba4e0->field_1f8.m_ptr).m_ptr;
    Unk_137a1a0(den);
    static_cast<Unk_2432ae0*>(den)->Unk_137a060();
    Unk_137a330(den, 0);
    {
        Unk_eae400_Ref record(Unk_24ba4e0->field_1b8.m_ptr);
        const u32 next = Unk_135a760(record.m_ptr, 0x5651041a4cdfe1b5) + 1;
        Unk_135a4b0(record.m_ptr, 0x5651041a4cdfe1b5, next >= 50 ? 0 : next);
    }
}
