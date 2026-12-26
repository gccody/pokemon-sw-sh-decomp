// Scope: common
// Unk_239b070's constructor, destructor and virtual functions
// (src/gflib3/Unk_239b070.h). Its destructor is its key function.
#include "gflib3/Unk_239b070.h"
#include "unsorted/Unk_2771620.h"

struct Unk_1787d90_CommandBuffer;
void Unk_1787f70(Unk_1787d90_CommandBuffer* buffer);
void Unk_1787fd0(Unk_1787d90_CommandBuffer* buffer);
void Unk_1789270(Unk_1787d90_CommandBuffer* buffer, s32 point);

// 0x71005f3d40: starts a buffer again.
void Unk_5f3d40(void* buffer);
// 0x71005f71c0: the base's vf2 (its name takes void*).
void Unk_5f71c0(void* object);

// Allocates `count` Ts from `allocator` and constructs them with the
// allocator current.
template <class T, class... Args>
static inline std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>
Unk_MakeArray(Unk_239a418_Allocator* allocator, u64 count, const Args&... args) {
    T* items = static_cast<T*>(allocator->vf2(count * sizeof(T), alignof(T)));
    {
        Unk_2771620_Scope scope(allocator);
        for (u64 i = 0; i < count; ++i)
            ::new (static_cast<void*>(&items[i])) T(args...);
    }
    return std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>(
        items, Unk_23c9470_ArrayDeleter{allocator, count * sizeof(T), alignof(T)});
}

// 0x71005f34e0
Unk_239b070::Unk_239b070(u8 a1, u16 a2, u32 a3, Unk_5f2480_Self* memory) : field_100(a3) {
    Unk_239a418_Allocator* allocator = field_8;
    field_58 = Unk_MakeArray<Unk_239b070_Buffer>(allocator, 2, allocator, memory, a1, a2, a3);
}

// 0x71005f3860, 0x71005f3930 (D0), thunks 0x71005f3a00 and 0x71005f3ae0 (+0x48)
Unk_239b070::~Unk_239b070() {}

// 0x71005f36f0
void Unk_239b070::vf2() {
    field_80 = Unk_239b070_Callable();
    Unk_5f71c0(this);
}

// 0x71005f3790: records the frame's buffer again, if there's a callable that
// does and it isn't recorded once for all frames.
void Unk_239b070::vf5(void*) {
    if (field_80.field_0.field_0 == nullptr || field_104 == Unk_2777120)
        return;
    field_109 = false;
    Unk_5f3d40(Unk_Current());
    Unk_239b070_Buffer* current = Unk_Current();
    Unk_1787d90_CommandBuffer* buffer = reinterpret_cast<Unk_1787d90_CommandBuffer*>(current);
    Unk_1787f70(buffer);
    field_80.field_0.field_0(field_80.field_20);
    if (current->field_168 != 0) {
        Unk_1789270(buffer, current->field_168);
        current->field_168 = 0;
    }
    Unk_1787fd0(buffer);
    field_80.Unk_Reset();
    field_109 = true;
}
