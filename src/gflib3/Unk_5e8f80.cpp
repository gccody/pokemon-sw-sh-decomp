// Scope: common
// The graphics system (src/gflib3/Unk_5e8f80.h): its constructor and
// destructor, its start, and the memory functions it gives the graphics
// driver. Placeholder names.
#include <stdlib.h>
#include <string.h>

#include <utility>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239aa40.h"
#include "gflib3/Unk_5e8f80.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/registry/Unk_236d0b8.h"

// The graphics driver's own memory: the pool its allocator is, or the C
// library's when the driver's memory comes from there.
static struct {
    Unk_236d0b8* field_0;
    void* field_8;
} Unk_27740e0;

// The table of Unk_239a898's objects, and its lock.
using Unk_2773768_Table = Unk_PointerTable<Unk_239a898>;
PKMN_SIZE_ASSERT(Unk_2773768_Table, 0x808);
extern Unk_2773768_Table Unk_2773768;
static inline Unk_2778770& Unk_2773768_Lock() {
    static Unk_2778770 lock;
    return lock;
}

// What the driver's allocator is recorded in.
struct Unk_2773fe8_Record {
    u64 field_0;
    Unk_7be720_Entry field_8;
};
PKMN_OFFSET_ASSERT(Unk_2773fe8_Record, field_8, 0x8);
extern Unk_2773fe8_Record* Unk_2773fe8;

// The nn::gfx device.
extern Unk_1791080_Device Unk_2774108;

namespace nv {
void InitializeGraphics(void* memory, size_t size);
void FinalizeGraphics();
void SetGraphicsAllocator(void* (*allocate)(size_t, size_t, void*),
                          void (*free)(void*, void*),
                          void* (*reallocate)(void*, size_t, void*),
                          void* arg);
void SetGraphicsDevtoolsAllocator(void* (*allocate)(size_t, size_t, void*),
                                  void (*free)(void*, void*),
                                  void* (*reallocate)(void*, size_t, void*),
                                  void* arg);
}  // namespace nv

// nn::gfx's sync objects.
struct Unk_17908d0_Sync;
void Unk_17908d0(Unk_17908d0_Sync* self, Unk_1791080_Device* device, void* info);
void Unk_1790910(Unk_17908d0_Sync* self, Unk_1791080_Device* device);
void Unk_17875f0_update(void* info);

// The other singletons it makes: each has the families' interface at +0x48.
class Unk_239b1a8 : public Unk_236d378, public Unk_7c20_Interface {
public:
    Unk_239b1a8();
    ~Unk_239b1a8() override;

    u8 _50[0x170];
};
PKMN_SIZE_ASSERT(Unk_239b1a8, 0x1c0);
class Unk_239b548 : public Unk_236d378, public Unk_7c20_Interface {
public:
    explicit Unk_239b548(u32 count);  // 0x71005fd060
    ~Unk_239b548() override;

    u8 _50[0xe0];
};
PKMN_SIZE_ASSERT(Unk_239b548, 0x130);
class Unk_239b0e0 : public Unk_236d378, public Unk_7c20_Interface {
public:
    ~Unk_239b0e0() override;

    u8 _50[0x3e8];
};
PKMN_SIZE_ASSERT(Unk_239b0e0, 0x438);
class Unk_239a8c0 : public Unk_236d378, public Unk_7c20_Interface {
public:
    ~Unk_239a8c0() override;

    // Keeps a node of its own, for when there's no screen.
    void Unk_SetNode(Unk_2399590* node) { field_50 = Unk_239a418_Ref<Unk_2399590>(node); }

    Unk_239a418_Ref<Unk_2399590> field_50;
};
PKMN_OFFSET_ASSERT(Unk_239a8c0, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_239a8c0, 0x58);

// 0x71005eb970, 0x71005eba50, 0x71005ec050, 0x71005ecb70, 0x71005ecfa0:
// out-of-line instances.
template <>
Unk_239b1a8* Unk_New::Create<Unk_239b1a8>(Unk_239a418_Allocator* allocator);
template <>
Unk_239b0e0* Unk_New::Create<Unk_239b0e0>(Unk_239a418_Allocator* allocator);
template <>
Unk_239a8c0* Unk_New::Create<Unk_239a8c0>(Unk_239a418_Allocator* allocator);
template <>
Unk_2399590* Unk_New::Create<Unk_2399590>(Unk_239a418_Allocator* allocator);
template <>
Unk_239aab0* Unk_New::Create<Unk_239aab0>(Unk_239a418_Allocator* allocator);

// What a singleton's global does with what it holds: destroys it and hands
// its allocation back to the allocator it keeps.
struct Unk_5650_Deleter {
    template <class T>
    void operator()(T* p) const {
        Unk_239a418_Allocator* allocator = p->field_8;
        u64 arg1 = p->field_10;
        u64 arg2 = p->field_18;
        u64 arg3 = p->field_20;
        p->~T();
        allocator->vf3(arg1, arg2, arg3);
    }
};
extern std::unique_ptr<Unk_239b1a8, Unk_5650_Deleter> Unk_24ba110;
extern std::unique_ptr<Unk_239b548, Unk_5650_Deleter> Unk_2773fb8;
extern std::unique_ptr<Unk_239b0e0, Unk_5650_Deleter> Unk_24ba120;
extern std::unique_ptr<Unk_239a8c0, Unk_5650_Deleter> Unk_2773fc8;

// Records a singleton to be destroyed at shutdown.
void Unk_5cf9c0(Unk_7c20_Interface* object);

// 0x71005d1b50: sets a node's flag 0x10 (+0x130).
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* node);
void* Unk_5ec350(void* self, u32 index, void* arg);

// The lists of listeners for the applet's messages, and what adds one.
struct Unk_5d7c40_Self;
extern Unk_5d7c40_Self* Unk_2773fd8;
void Unk_5d7c40(Unk_5d7c40_Self* self, s32 index, Unk_5edec0* listener);

// Reallocates from an allocator.
void* Unk_ad0(u64 allocator, void* memory, u64 size);

void Unk_1791010_update();
void Unk_1791020();
void Unk_5f3440();
void Unk_5f3490();
struct Unk_5ea6e0_Self;
Unk_5f23c0* Unk_5ea6e0(Unk_5ea6e0_Self* self, u32 index);

// 0x71005e8ef0
Unk_5e8ef0_Desc::Unk_5e8ef0_Desc() {
    field_0 = {{{0x4000000, 0, 0x22}, {0x8000000, 1, 0xa1}}};
}

// 0x71005eb570
inline Unk_239a898::Unk_239a898() {
    Unk_2778770& lock = Unk_2773768_Lock();
    lock.Lock();
    Unk_2773768.Add(this);
    lock.Unlock();
}

// 0x71005eb700
inline Unk_239a898::~Unk_239a898() {
    Unk_2778770& lock = Unk_2773768_Lock();
    lock.Lock();
    Unk_2773768.Remove(this);
    lock.Unlock();
}

inline Unk_239a870::Unk_239a870(Unk_239a418_Allocator* allocator) : field_8(allocator) {
    Unk_2773ff0 = this;
}
// The original inlines this one into its owner's destructor, though it's over
// the compiler's limit.
__attribute__((always_inline)) inline Unk_239a870::~Unk_239a870() {
    Unk_2773ff0 = nullptr;
    if (field_10[0])
        field_10[0]->Unk_Finalize();
    if (field_10[1])
        field_10[1]->Unk_Finalize();
}

inline void Unk_239a870::Unk_MakePool(u32 index,
                                      Unk_239a4c0_Ref<Unk_239ad28> Unk_5f23c0::* pool,
                                      Unk_239a418_Allocator* allocator,
                                      const Unk_5e8ef0_Desc::Pool& desc) {
    Unk_5f23c0* pools = field_10[index].get();
    pools->*pool = Unk_239a4c0_Ref<Unk_239ad28>(
        Unk_New().Create<Unk_239ac50>(field_8, allocator, desc.field_0, desc.field_c));
}

inline void Unk_239a870::Unk_MakePoolIn(u32 index,
                                        Unk_239a418_Allocator* allocator,
                                        Unk_239ad28* from,
                                        const u64& size) {
    Unk_5f23c0* pools = field_10[index].get();
    pools->field_0 = Unk_239a4c0_Ref<Unk_239ad28>(
        Unk_New().Create<Unk_239ae00>(field_8, allocator, from, size, 4));
}

// 0x71005e8f80
Unk_239a7d0::Unk_239a7d0() {}

// 0x71005e9220
Unk_239a7d0::~Unk_239a7d0() {
    Unk_2773ff0->field_10[1].reset();
    Unk_2773ff0->field_10[0].reset();
    Unk_5f3490();
    Unk_1791020();
}

// Holds the object of a weak reference's handle, if it still is.
template <class T>
class Unk_5e95a0_Locked {
public:
    explicit Unk_5e95a0_Locked(Unk_239a418_Handle* handle)
        : m_ref(handle != nullptr ? Unk_Lock<T>(handle) : Unk_239a418_Ref<T>()) {}

    explicit operator bool() const { return m_ref.m_ptr != nullptr; }
    T* operator->() const { return m_ref.m_ptr; }

private:
    Unk_239a418_Ref<T> m_ref;
};

// 0x71005e95a0
Unk_239a820::~Unk_239a820() {
    Unk_5e95a0_Locked<Unk_239ab90_Interfaces> list(field_90.m_ptr);
    if (list)
        list->vf7(this);
    field_90.Reset();
}

// 0x71005e9700
void Unk_5e9700(void*) {
    nv::FinalizeGraphics();
    if (Unk_27740e0.field_0 != nullptr) {
        Unk_27740e0.field_0->field_b8 = true;
        Unk_7be720_Entry& record = Unk_2773fe8->field_8;
        record.field_0->~Unk_239f910();
        record.field_0 = nullptr;
        record.field_8->vf3(record.field_10, record.field_18, 8);
        record.field_10 = nullptr;
        record.field_18 = 0;
        record.field_8 = nullptr;
    }
    free(Unk_27740e0.field_8);
    Unk_27740e0.field_8 = nullptr;
}

// 0x71005e9780, its thunk from +0x48 0x71005e9830
void Unk_239a7d0::vf2() {
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(&field_4218[0]), &Unk_2774108);
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(&field_4218[1]), &Unk_2774108);
    field_160.Reset();
    nvnQueueFinalize(field_1f0);
    field_1e8.Reset();
    field_168.Reset();
}

void Unk_5e9ee0(Unk_239a7d0* self);
void Unk_5ea320(Unk_239a7d0* self);

// 0x71005e98e0: starts it: the driver, the memory, the queue, the singletons
// that need them, and the screen.
void Unk_5e98e0(Unk_239a7d0* self, const Unk_5e8ef0_Desc* desc) {
    self->field_50 = *desc;
    self->field_85a8 = self->field_50.field_20;
    self->field_85b8 = self->field_85bc = self->field_50.field_20 != 0;
    self->field_1b8 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick());
    Unk_5e9ee0(self);
    Unk_24ba110.reset(Unk_New().Create<Unk_239b1a8>(self->field_8));
    Unk_5cf9c0(Unk_24ba110.get());
    Unk_2773fb8.reset(Unk_New().Create<Unk_239b548>(self->field_8, self->field_50.field_58));
    Unk_5cf9c0(Unk_2773fb8.get());
    Unk_24ba120.reset(Unk_New().Create<Unk_239b0e0>(self->field_8));
    Unk_5cf9c0(Unk_24ba120.get());
    Unk_2773fc8.reset(Unk_New().Create<Unk_239a8c0>(self->field_8));
    Unk_5cf9c0(Unk_2773fc8.get());
    Unk_5ea320(self);
    {
        u64 info[2] = {};
        Unk_17875f0_update(info);
        Unk_17908d0(reinterpret_cast<Unk_17908d0_Sync*>(&self->field_4218[0]), &Unk_2774108, info);
        Unk_17908d0(reinterpret_cast<Unk_17908d0_Sync*>(&self->field_4218[1]), &Unk_2774108, info);
    }
    if (desc->field_5c) {
        self->field_168 = Unk_239a4c0_Ref<Unk_239aed8>(
            Unk_New().Create<Unk_239aed8>(self->field_8, const_cast<u64*>(&desc->field_60)));
        Unk_239aed8* screen = self->field_168.Get();
        screen->field_98[0] = 0.0f;
        screen->field_98[1] = 0.3f;
        screen->field_98[2] = 1.0f;
        screen->field_98[3] = 1.0f;
        Unk_239a7d0* arg = self;
        Unk_5ec350(Unk_2773fc8.get(), 0, &arg);
    } else {
        Unk_239a8c0* nodes = Unk_2773fc8.get();
        Unk_2399590* node = Unk_New().Create<Unk_2399590>(nodes->field_8);
        Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
        Unk_239a418_Ref<Unk_2399590> ref(node);
        node->field_130 |= 0x20;
        nodes->field_50 = std::move(ref);
    }
    self->field_1e8 = Unk_239a4c0_Ref<Unk_239a9d0>(
        Unk_New().Create<Unk_239a9d0>(self->field_8, 0x10, 2, Unk_2773ff0->field_10[0].get()));
    self->field_85a0 = Unk_239a418_Ref<Unk_239aab0>(Unk_New().Create<Unk_239aab0>(self->field_8));
    Unk_5edec0* listener = &self->field_8500;
    // 0x71005ee080, 0x71005ee0c0, 0x71005ee0d0, 0x71005ee0e0
    self->field_8500.field_10 = [self]() { self->Unk_UpdateMode(); };
    Unk_5d7c40(Unk_2773fd8, 3, listener);
    self->field_85b0 = Unk_239a418_Ref<Unk_239aab0>(Unk_New().Create<Unk_239aab0>(self->field_8));
}

// 0x71005ea570: allocates, as the graphics driver asks.
static void* Unk_5ea570(size_t size, size_t alignment, void* arg) {
    if (Unk_27740e0.field_8 != nullptr)
        return aligned_alloc(alignment, size);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(arg);
    void* p = allocator->vf2(size, alignment);
    if (p != nullptr)
        return p;
    allocator->vf23();
    return nullptr;
}

// 0x71005ea5f0: frees.
static void Unk_5ea5f0(void* memory, void* arg) {
    if (Unk_27740e0.field_8 != nullptr) {
        free(memory);
        return;
    }
    static_cast<Unk_239a418_Allocator*>(arg)->vf3(reinterpret_cast<u64>(memory), 0, 0);
}

// 0x71005ea630: reallocates.
static void* Unk_5ea630(void* memory, size_t size, void* arg) {
    void* result;
    if (Unk_27740e0.field_8 != nullptr) {
        if (size != 0) {
            result = aligned_alloc(0x1000, size);
            if (memory != nullptr)
                memcpy(result, memory, size);
        } else {
            result = nullptr;
        }
        free(memory);
        return result;
    }
    result = Unk_ad0(reinterpret_cast<u64>(arg), memory, size);
    if (size != 0 && result == nullptr)
        static_cast<Unk_239a418_Allocator*>(arg)->vf23();
    return result;
}

// 0x71005e9ee0: starts the graphics driver and nn::gfx, and makes the graphics
// memory.
void Unk_5e9ee0(Unk_239a7d0* self) {
    if (Unk_27740e0.field_8 == nullptr) {
        if (self->field_50.field_5d) {
            Unk_27740e0.field_8 = aligned_alloc(0x1000, self->field_50.field_28);
            nv::InitializeGraphics(Unk_27740e0.field_8, self->field_50.field_28);
            nv::SetGraphicsAllocator(Unk_5ea570, Unk_5ea5f0, Unk_5ea630, nullptr);
            nv::SetGraphicsDevtoolsAllocator(Unk_5ea570, Unk_5ea5f0, Unk_5ea630, nullptr);
        } else {
            Unk_239a418_Allocator* allocator = self->field_8;
            u64 size = self->field_50.field_28;
            self->field_140 = std::unique_ptr<void, Unk_5faec0_Deleter>(
                allocator->vf2(size, 0x1000), Unk_5faec0_Deleter{allocator, size, 0x1000});
            nv::InitializeGraphics(self->field_140.get(), self->field_50.field_28);
            Unk_236d0b8* pool =
                Unk_14249d0_Make(Unk_2773fe8->field_8, self->field_50.field_30,
                                 reinterpret_cast<Unk_239f910_Base*>(self->field_8));
            Unk_27740e0.field_0 = pool;
            nv::SetGraphicsAllocator(Unk_5ea570, Unk_5ea5f0, Unk_5ea630, pool);
        }
    }
    Unk_1791010_update();
    Unk_5f3440();
    Unk_5ea6e0(reinterpret_cast<Unk_5ea6e0_Self*>(Unk_2773ff0), 0);
    Unk_2773ff0->Unk_MakePool(0, &Unk_5f23c0::field_8, self->field_8, self->field_50.field_0[1]);
    Unk_2773ff0->Unk_MakePool(0, &Unk_5f23c0::field_0, self->field_8, self->field_50.field_0[0]);
    Unk_5ea6e0(reinterpret_cast<Unk_5ea6e0_Self*>(Unk_2773ff0), 1);
    Unk_2773ff0->Unk_MakePoolIn(1, self->field_8, Unk_2773ff0->field_10[0]->field_0.Get(),
                                self->field_50.field_40);
}

struct Unk_1787710_Info;
void Unk_1787710(Unk_1787710_Info* info, void* queue, void* device);

// 0x71005ea320: makes the queue and the first command buffer.
void Unk_5ea320(Unk_239a7d0* self) {
    void* device = Unk_2774108.field_0;
    int minimum = 0;
    nvnDeviceGetInteger(device, 0x51, &minimum);
    if (self->field_50.field_48 < static_cast<u64>(minimum))
        self->field_50.field_48 = minimum;
    int granularity = 0;
    nvnDeviceGetInteger(device, 0x50, &granularity);
    if (self->field_50.field_48 % granularity != 0)
        self->field_50.field_48 =
            (self->field_50.field_48 + granularity - 1) / granularity * granularity;
    int threshold = 0;
    nvnDeviceGetInteger(device, 0x56, &threshold);
    if (self->field_50.field_50 < static_cast<u64>(threshold))
        self->field_50.field_50 = threshold;
    alignas(8) u8 builder[0x40];
    nvnQueueBuilderSetDevice(builder, device);
    nvnQueueBuilderSetDefaults(builder);
    nvnQueueBuilderSetCommandMemorySize(builder, self->field_50.field_48);
    nvnQueueBuilderSetCommandFlushThreshold(builder, self->field_50.field_50);
    nvnQueueInitialize(self->field_1f0, builder);
    Unk_1787710(reinterpret_cast<Unk_1787710_Info*>(&self->field_21f0), self->field_1f0,
                &Unk_2774108);
    self->field_160 = Unk_239a4c0_Ref<Unk_239b070>(Unk_New().Create<Unk_239b070>(
        self->field_8, 0, 7, 0,
        reinterpret_cast<Unk_5f2480_Self*>(Unk_2773ff0->field_10[1].get())));
}
