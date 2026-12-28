#pragma once
// nlib's threads (0x710174fd80-0x710174ff5c). Placeholder names.
#include <pthread.h>
#include <types.h>

// What a thread keeps under the key, and its place in the list.
struct Unk_174fdd0_Thread {
    u8 _0[0x18];
    pthread_t field_18;
    u8 _20[0x4];
    s32 field_24;
    Unk_174fdd0_Thread* field_28;
};
PKMN_OFFSET_ASSERT(Unk_174fdd0_Thread, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174fdd0_Thread, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_174fdd0_Thread, field_28, 0x28);

void Unk_174fd90_call() __attribute__((visibility("hidden")));
void Unk_174fdd0() noexcept;
void Unk_174fe60(void* thread);
void Unk_174fe70() __attribute__((visibility("hidden")));
// Sets the option of the thread that calls it (1: whether it may be ended).
s32 Unk_174fef0(s32 option, s32 value);
