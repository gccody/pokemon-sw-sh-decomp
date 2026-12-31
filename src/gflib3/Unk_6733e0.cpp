// Scope: common
// Makes gflib3's sound engine: what stands between it and Wwise, and the three functions Wwise's
// memory comes from. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_673a80.h"
#include "unsorted/Unk_c6e010_Callable.h"

void* Unk_ad0(u64 allocator, void* memory, u64 size);

namespace {

// The four functions of a callable of two arguments that stores an F.
template <class F>
struct Functions {
    // 0x7100679bb0, 0x7100679c00, 0x7100679c50
    static auto Call(void* storage, const u64& first, const u64& second) {
        return (*static_cast<F*>(storage))(first, second);
    }
    // 0x7100679bd0, 0x7100679c20, 0x7100679c60
    static void Dispose(void* storage) { static_cast<F*>(storage)->~F(); }
    // 0x7100679be0, 0x7100679c30, 0x7100679c70
    static void Copy(const void* from, void* to) { ::new (to) F(*static_cast<const F*>(from)); }
    // 0x7100679bf0, 0x7100679c40, 0x7100679c80
    static void Move(void* from, void* to) { ::new (to) F(std::move(*static_cast<F*>(from))); }
};

template <class F>
void Hold(Unk_c6e010_Callable& callable, F object) {
    callable.Unk_Hold(Unk_c6e010_Words(&Functions<F>::Call, &Functions<F>::Dispose,
                                       &Functions<F>::Copy, &Functions<F>::Move),
                      object);
}

struct Allocate {
    void* operator()(u64 size, u64 align) const { return heap->vf2(size, align); }
    Unk_239a418_Allocator* heap;
};
struct Free {
    void operator()(u64 p, u64) const { heap->vf3(p, 0, 8); }
    Unk_239a418_Allocator* heap;
};
struct Reallocate {
    void* operator()(u64 p, u64 size) const {
        return Unk_ad0(reinterpret_cast<u64>(heap), reinterpret_cast<void*>(p), size);
    }
    Unk_239a418_Allocator* heap;
};

// Makes a T for the member, whose deleter is assigned a field at a time (the member is probably one
// of T's base class).
template <class T>
void Make(std::unique_ptr<T, Unk_23f4660_Deleter>& to, Unk_239a418_Allocator* allocator) {
    auto from = Unk_2771620_MakeUnique<T>(allocator);
    to.reset(from.release());
    to.get_deleter().field_0 = from.get_deleter().field_0;
    to.get_deleter().field_8 = from.get_deleter().field_8;
    to.get_deleter().field_10 = from.get_deleter().field_10;
}

}  // namespace

// Allocates, frees and allocates again.
struct Unk_27787c0_Hooks {
    Unk_c6e010_Callable field_0;
    Unk_c6e010_Callable field_80;
    Unk_c6e010_Callable field_100;
};
extern Unk_27787c0_Hooks Unk_27787c0 __attribute__((visibility("hidden")));

// 0x71006733e0
Unk_673a80::Unk_673a80(Unk_239a418_Allocator* allocator)
    : field_0(),
      field_20(),
      field_40(),
      field_60(),
      field_80(),
      field_a0(),
      field_c0(),
      field_e0(),
      field_100(false),
      field_101(false),
      field_102(false) {
    field_0 = Unk_2771620_MakeUnique<Unk_23a08f0>(allocator);
    field_20 = Unk_2771620_MakeUnique<Unk_6798d0_Tables>(allocator, allocator);
    Hold(Unk_27787c0.field_0, Allocate{allocator});
    Hold(Unk_27787c0.field_80, Free{allocator});
    Hold(Unk_27787c0.field_100, Reallocate{allocator});
    Make(field_40, allocator);
    Make(field_60, allocator);
    Make(field_80, allocator);
    Make(field_a0, allocator);
    Make(field_c0, allocator);
    Make(field_e0, allocator);
}
