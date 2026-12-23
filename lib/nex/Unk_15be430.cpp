// Scope: common
#include <cstdlib>
#include <map>
#include <nn/nex/InstanceTable.h>

struct Unk_15be430_Allocator_t {
};
template <class T>
class Unk_Allocator {
public:
    typedef T value_type;
    Unk_Allocator() {}
    template <class U>
    Unk_Allocator(const Unk_Allocator<U>&) {}
    T* allocate(size_t n);
    void deallocate(T* p, size_t) {
        if (p == nullptr) {
            return;
        }
        void* block = reinterpret_cast<u8*>(p) - 0x10;
        void (*release)(void*) = *static_cast<void (**)(void*)>(block);
        if (release != nullptr) {
            release(block);
        } else {
            free(block);
        }
    }
};
struct Unk_15be430_Self {
    u8 _0[0x20];
    nn::nex::CriticalSection field_20;
    u8 _28[0x40];
    std::map<u64, u64, std::less<u64>, Unk_Allocator<std::pair<const u64, u64>>> field_68;
};

// 0x71015be430
void Unk_15be430(Unk_15be430_Self* self) {
    Unk_ScopedLock lock(self->field_20);
    while (self->field_68.size() != 0) {
        self->field_68.erase(self->field_68.begin());
    }
}
