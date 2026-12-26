// Scope: common
// Placeholder names: rename once the owning class is known.
#include <types.h>

struct Unk_17de540_Self;
struct Unk_17de540_Handle;
bool Unk_17de540(Unk_17de540_Self*, Unk_17de540_Handle*, s32, s32, s32, u32, void*, bool);

// 0x71017de780
bool Unk_17de780(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u64 a5, bool a6) {
    return Unk_17de540(static_cast<Unk_17de540_Self*>(a0), static_cast<Unk_17de540_Handle*>(a1), a2,
                       a3, a4, 0, reinterpret_cast<void*>(a5), a6);
}
