// Scope: common
// The ring of Pia's packets (lib/pia/Unk_173bb10.h): the start, a new packet
// and the next one to send.
#include <pia/Unk_173bb10.h>

struct Unk_173bd40;
struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
Unk_165d9b0_arg0* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
void Unk_165da20(Unk_165d9b0_arg0*, s64);
extern Unk_165d8e0_arg0* Unk_27fb008;

// 0x710173b870
Unk_16aa1b0_Ring::Pool::Pool() : field_0(0), field_8(nullptr), field_10(this), field_28(this), field_40(0) {}

// 0x710173bb10
void Unk_173bb10(void* a0) {
    auto* pool = static_cast<Unk_16aa1b0_Ring::Pool*>(a0);
    pool->field_10.field_0 = -1;
    pool->field_10.field_4 = -1;
    pool->field_10.field_8 = 0;
    pool->field_28.field_0 = -1;
    pool->field_28.field_4 = -1;
    pool->field_28.field_8 = 0;
}

inline s32 Unk_173bb80_Free(const Unk_16aa1b0_Ring* ring) {
    const s32 first = ring->field_0->field_28.field_0;
    const s32 next = ring->field_c;
    s32 count = first - next - 1;
    if (first <= next) count += ring->field_0->field_0;
    return count;
}

// 0x710173bb80
void* Unk_173bb80(Unk_173bd40* a0) {
    auto* ring = reinterpret_cast<Unk_16aa1b0_Ring*>(a0);
    if (Unk_173bb80_Free(ring) < 1) return nullptr;
    const s32 index = ring->field_c;
    const s32 after = ring->field_c + 1;
    const s32 count = ring->field_0->field_0;
    ring->field_c = after >= count ? 0 : after;
    ++ring->field_10;
    const s32 first = ring->field_0->field_28.field_0;
    const s32 next = ring->field_c;
    const s32 used = count - (first - next - 1 + (first > next ? 0 : count));
    const Unk_16aa1b0_Ring::Pool* pool = ring->field_0;
    u32 size = count;
    if (Unk_27fb008 != nullptr) {
        Unk_165da20(Unk_165d8e0(Unk_27fb008, pool->field_40), used);
        pool = ring->field_0;
        size = pool->field_0;
    }
    return size > static_cast<u32>(index) ? &pool->field_8[index] : nullptr;
}

// 0x710173bc90
void* Unk_173bc90(Unk_173bd40* a0) {
    auto* ring = reinterpret_cast<Unk_16aa1b0_Ring*>(a0);
    const Unk_16aa1b0_Ring::Pool* pool = ring->field_0;
    const s32 last = pool->field_10.field_0;
    if (ring->field_c == last) return nullptr;
    const s32 index = ring->field_c;
    ring->field_c = ring->field_c + 1;
    const s32 next = ring->field_c;
    const u32 count = pool->field_0;
    if (next >= static_cast<s32>(count)) ring->field_c = 0;
    ++ring->field_10;
    return count > static_cast<u32>(index) ? &pool->field_8[index] : nullptr;
}
