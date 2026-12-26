// Scope: common
// A battle's setup filled in for each kind of battle: the rules, the stage,
// the music and the parties of its sides. Placeholder names: rename once the
// classes are known.
#include <string.h>
#include <types.h>

#include <random>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_13630d0.h"
#include "unsorted/Unk_24ba6f8_Queue.h"

// The player's save block of its data (src/unsorted/Unk_136af10.h).
class Unk_2432540 : public Unk_239a418 {
public:
    void Unk_136b4f0(const Unk_2432540& other);

    u8 _60[0x170 - 0x60];
};
extern template Unk_2432540* Unk_New::Create<Unk_2432540>(Unk_239a418_Allocator*);

class Unk_24ba4e0_Field220 : public Unk_239a418 {};
class Unk_2432458 : public Unk_239a418 {};
class Unk_2432ba8 : public Unk_239a418 {
public:
    u8 Unk_137b970();
};
struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref2<Unk_2432458> field_1d8;
    u8 _1e0[0x8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
    Unk_239a418_Ref2<Unk_239a418> field_1f0;
    Unk_239a418_Ref2<Unk_239a418> field_1f8;
    u8 _200[0x8];
    Unk_239a418_Ref2<Unk_2432ba8> field_208;
    u8 _210[0x10];
    Unk_239a418_Ref<Unk_24ba4e0_Field220> field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_220, 0x220);
class Unk_24ba5a8_Field90 : public Unk_239a418 {};
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90;
};
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern Unk_24ba5a8_Data* Unk_24ba5a8;

void Unk_7f3e70(void* a0);
bool Unk_1367890(Unk_2432458* a0, u16 a1, u16 a2);
struct Unk_137b960;
bool Unk_137b960_get(const Unk_137b960* a0);
u8 Unk_12fa4d0(void* a0);
void Unk_7f4000(void* a0, u64 a1, void* a2);
void Unk_7f4210(void* a0, u32 a1, u32 a2, void* a3);
void Unk_7f5210(u64 a0, u32 a1, u64 a2, void* a3);
void Unk_7f57b0(void* a0, u32 a1, void* a2, u32 a3, void* a4);
void Unk_7f5900(void* a0, u8 a1);
void* Unk_e87fe0(u64 a0, void* a1);
bool Unk_1351510(u64 a0, void* a1, void* a2, void* a3);
u32 Unk_764b40(Unk_239a418* a0);

namespace {

// The trainers these battles pick from.
const u32 s_trainers[20] = {165, 166, 167, 168, 169, 170, 171, 172, 173, 174,
                            294, 295, 296, 297, 298, 299, 300, 301, 302, 303};

// What a function returns that holds one object while it reads another.
template <class T, class U>
inline Unk_239a418_Ref<T> Read(Unk_239a418_Ref<U>, const Unk_239a418_Ref<T>& member) {
    return member;
}

// No rules, no level cap, sizes as they are.
inline void Reset(Unk_24ba6f8_Queue* queue) {
    memset(queue, 0, sizeof(Unk_24ba6f8_Queue));
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(queue) + 0x2f3) = 0xa;
    queue->field_a68 = 1.0f;
}

// The object of a reference, as a pointer.
template <class T>
inline T* Get(Unk_239a418_Ref2<T> ref) {
    return ref.Get();
}

// Holds `object` in place of what was there.
inline void Hold(Unk_239a418_Ref<Unk_2432540>& place, Unk_239a418_Ref2<Unk_2432540> object) {
    Unk_2432540* old = place.m_ptr;
    place.m_ptr = object.m_ptr;
    object.m_ptr = old;
}

inline void ClearLast(u8* times, u8* choices) {
    memset(times, 0, 12);
    memset(choices, 0, 7);
    choices[7] = 1;
}

// Nobody on any side, and nothing special about the battle.
inline void Clear(Unk_24ba6f8_Queue* queue) {
    queue->field_a5e = 0xffff;
    queue->field_b28 &= 0xe4;
    queue->field_a68 = 1.0f;
    memset(&queue->field_3a4, 0, 4);
    queue->field_ad0 = 0;
    queue->field_ae8 = 0;
    queue->field_3f9 = 0;
    queue->field_a6d = 0;
    queue->field_a6e = 0;
    queue->field_a70 = 0;
    memset(queue->field_a74, 0, sizeof(queue->field_a74));
    queue->field_acc = -1;
    for (s32 i = 0; i < 5; ++i) {
        queue->field_400[i].Reset();
        queue->field_9d0[i].Reset();
        queue->field_a08[i].Reset();
        queue->field_3a8[i].field_0.Reset();
        queue->field_3a8[i].field_c = 0xffff;
        queue->field_3a8[i].field_8 = -1;
        queue->field_9f8[i] = 0;
    }
    ClearLast(queue->field_b29, queue->field_a51);
}

// `count` of the trainers, each once.
inline void Pick(u32* picked, u64 seed) {
    Unk_ead0f0_Random random;
    random.Unk_ead0f0(seed);
    u8 count = 0;
    do {
        const u32 trainer = s_trainers[std::uniform_int_distribution<u64>(0, 19)(random)];
        bool found = false;
        for (u8 i = 0; i < count; ++i) {
            if (picked[i] == trainer) {
                found = true;
                break;
            }
        }
        if (!found) {
            picked[count] = trainer;
            ++count;
        }
    } while (count < 5);
}

// The others' parties at the first party's level.
inline void SetLevels(Unk_24ba6f8_Queue* queue) {
    const u8 level = Unk_764b40(queue->field_400[0].m_ptr->vf11(0));
    if (queue->field_a08[1].m_ptr != nullptr)
        Unk_7f5900(queue->field_400[1].m_ptr, level);
    if (queue->field_a08[2].m_ptr != nullptr)
        Unk_7f5900(queue->field_400[2].m_ptr, level);
    if (queue->field_a08[3].m_ptr != nullptr)
        Unk_7f5900(queue->field_400[3].m_ptr, level);
}

}  // namespace

// 0x71007f38a0
void Unk_7f38a0(void* a0, void* a1, void* a2, void* a3) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = static_cast<Unk_24ba5a8_Data*>(a1)->field_90;
    Clear(queue);
    Unk_239a418_Ref<Unk_2432540> current = Unk_24ba4e0->field_1e8;
    Unk_239a418_Ref<Unk_2432540> block(
        Unk_New().Create<Unk_2432540>(static_cast<Unk_239a418_Allocator*>(a3)));
    block.m_ptr->Unk_136b4f0(*current.m_ptr);
    Hold(queue->field_9d0[0], block);
    Unk_24ba4e0_Type* save = Unk_24ba4e0;
    queue->field_a30 = Get(save->field_1d8);
    queue->field_a38 = Get(save->field_1f8);
    queue->field_a40 = Get(save->field_1f0);
    Unk_2432ba8* badges = Get(save->field_208);
    queue->field_a48 = Unk_1367890(queue->field_a30, 0, 1) &&
                       Unk_137b960_get(reinterpret_cast<const Unk_137b960*>(badges));
    queue->field_a59 = badges->Unk_137b970() != 8;
    queue->field_a5a = badges->Unk_137b970() * 10 + 20;
    queue->field_a5b = Unk_12fa4d0(badges);
    const u8 count = badges->Unk_137b970();
    queue->field_a5c = count > 7 ? 100 : count * 5 + 20;
    Unk_7f3e70(queue);
    memcpy(&queue->field_1b0, a2, sizeof(queue->field_1b0));
    memset(queue->field_b98, 0, sizeof(queue->field_b98));
    queue->field_ad4 = 1;
    queue->field_ad8 = 0;
    Unk_e87fe0(0x6d6abefb86e628fe, &queue->field_310);
    queue->field_cd8 = ~0ull;
}

// 0x71007f47e0
void Unk_7f47e0(void* a0,
                void* a1,
                Unk_239a418_Handle& a2,
                Unk_23a7be8* a3,
                void* a4,
                u32 a5,
                u64 a6,
                void* a7,
                void* a8) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a7);
    Reset(queue);
    Unk_7f38a0(queue, a1, a4, allocator);
    Unk_7f4000(queue, reinterpret_cast<u64>(&a2), allocator);
    Unk_e87fe0(a6, &queue->field_310);
    queue->field_400[1] =
        Unk_239a4c0_Ref<Unk_23a7be8>(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    queue->field_400[1].m_ptr->vf13(a3);
    queue->field_0 = 0;
    queue->field_4 = a5;
    if (!queue->field_400[0].m_ptr->vf12())
        return;
    bool full;
    {
        Unk_239a418_Ref<Unk_24ba4e0_Field220> boxes =
            Read(Unk_24ba5a8->field_90, Unk_24ba4e0->field_220);
        u32 l1 = 0;
        u32 l0 = 0;
        full = Unk_1351510(reinterpret_cast<u64>(boxes.m_ptr), &l1, &l0, a8);
    }
    if (!full)
        queue->field_a60 |= 8;
}

// 0x71007f4fd0
void Unk_7f4fd0(void* a0,
                void* a1,
                Unk_23a7be8* a2,
                Unk_23a7be8* a3,
                const void* a4,
                void* a5,
                u64 a6,
                void* a7,
                void*) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a0);
    Reset(queue);
    Unk_7f38a0(queue, a1, a5, a7);
    memcpy(&queue->field_8, a4, sizeof(queue->field_8));
    u32 trainers[5];
    Pick(trainers, a6);
    Unk_7f4210(queue, 1, trainers[1], a7);
    Unk_7f4210(queue, 2, trainers[2], a7);
    Unk_7f4210(queue, 3, trainers[3], a7);
    Unk_7f5210(reinterpret_cast<u64>(queue), 0, reinterpret_cast<u64>(a2), a7);
    Unk_7f5210(reinterpret_cast<u64>(queue), 4, reinterpret_cast<u64>(a3), a7);
    SetLevels(queue);
    queue->field_0 = 0;
    queue->field_4 = 2;
    queue->field_3a5 = 5;
    queue->field_a60 |= 0x200;
    Unk_e87fe0(0xa7615fa1c676645b, &queue->field_310);
}

// 0x71007f5340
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
                Unk_239a418_Allocator* a12) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a0);
    Reset(queue);
    Unk_7f38a0(queue, a1, a7, a12);
    memcpy(&queue->field_8, a8, sizeof(queue->field_8));
    u32 trainers[5];
    Pick(trainers, a11);
    Unk_7f57b0(queue, 0, a2, trainers[0], a12);
    Unk_7f57b0(queue, 1, a3, trainers[1], a12);
    Unk_7f57b0(queue, 2, a4, trainers[2], a12);
    Unk_7f57b0(queue, 3, a5, trainers[3], a12);
    Unk_7f5210(reinterpret_cast<u64>(queue), 4, a6, a12);
    SetLevels(queue);
    queue->field_4 = 2;
    const bool first = queue->field_a08[0].m_ptr != nullptr;
    const bool second = queue->field_a08[1].m_ptr != nullptr;
    const bool third = queue->field_a08[2].m_ptr != nullptr;
    const bool fourth = queue->field_a08[3].m_ptr != nullptr;
    if (!first && second && third && fourth)
        queue->field_3a5 = 5;
    else if (!first && !second && third && fourth)
        queue->field_3a5 = 6;
    else if (!first && !second && !third && fourth)
        queue->field_3a5 = 7;
    else if (!first && !second && !third && !fourth)
        queue->field_3a5 = 0;
    else
        nn::diag::detail::AbortImpl("", "", "", 0);
    queue->field_3a4 = a9;
    queue->field_3a6 = a10;
    queue->field_0 = 3;
    for (s32 i = 0; i < 5; ++i)
        queue->field_9d0[i] = Unk_239a418_Ref<Unk_2432540>(Unk_New().Create<Unk_2432540>(a12));
    queue->field_a60 |= 0x200;
    Unk_e87fe0(0xa7615fa1c676645b, &queue->field_310);
}

// 0x71007f64d0
void Unk_7f64d0(void* a0, Unk_239a418_Handle& a1, Unk_23a7be8* a2, void* a3, void* a4) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a0);
    Unk_7f47e0(queue, Unk_24ba5a8, a1, a2, a3, 0, 0x94c6db5f24278bdc, a4, a4);
    queue->field_a60 |= 0x80000;
}
