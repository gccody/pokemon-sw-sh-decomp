// Scope: common
//
// The vibration of one controller: its devices (a target per motor, each connected to the mixer of
// its side) and the vibrations played on it (src/gflib3/Unk_658d20.cpp). All of them share a
// mutex, and a thread that updates the vibration nodes while there's a controller. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <cstdlib>
#include <memory>

#include <types.h>

#include <nn/hid.h>
#include <nn/os.h>

#include "contents/btl_spot/source/state/Unk_Timeouts.h"
#include "gflib3/Unk_23994d8.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6b8610.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

namespace nn {
namespace hid {
struct VibrationDeviceHandle {
    u32 field_0;
};
struct VibrationDeviceInfo {
    u32 field_0;
    u32 field_4;  // the side: 1 for the left
};

int GetVibrationDeviceHandles(VibrationDeviceHandle* handles,
                              int count,
                              const u32& id,
                              nn::util::BitFlagSet<32, NpadStyleTag> style);
void InitializeVibrationDevice(const VibrationDeviceHandle& handle);

class VibrationNode {
public:
    VibrationNode();
    virtual ~VibrationNode();
    static void Update();

    static const nn::TimeSpan DefaultVibrationSampleInterval;

    u64 field_8[3];
};

class VibrationMixer : public VibrationNode {
public:
    VibrationMixer();
    ~VibrationMixer() override;

    u64 field_20[4];
};

class VibrationTarget : public VibrationNode {
public:
    explicit VibrationTarget(const VibrationDeviceHandle& handle);
    ~VibrationTarget() override;
    void SetVibrationDeviceHandle(const VibrationDeviceHandle& handle);
    void UnsetVibrationDeviceHandle();
    void GetVibrationDeviceInfo(VibrationDeviceInfo* info) const;

    u64 field_20[5];
};

class VibrationNodeConnection {
public:
    VibrationNodeConnection(VibrationNode* source, VibrationNode* destination);
    virtual ~VibrationNodeConnection();
    void Disconnect();

    u64 field_8[6];
};
}  // namespace hid
}  // namespace nn
PKMN_SIZE_ASSERT(nn::hid::VibrationMixer, 0x40);
PKMN_SIZE_ASSERT(nn::hid::VibrationTarget, 0x48);
PKMN_SIZE_ASSERT(nn::hid::VibrationNodeConnection, 0x38);

// A vibration (src/gflib3/Unk_658d20.cpp).
class Unk_239f5e8 : public Unk_239a418 {
public:
    Unk_239f5e8(u32 a1, u32 a2, nn::hid::VibrationNode* left, nn::hid::VibrationNode* right);
    ~Unk_239f5e8() override;

    u64 field_60[44];
};
PKMN_SIZE_ASSERT(Unk_239f5e8, 0x1c0);

struct Unk_658df0;
u32 Unk_658df0_getField60(const Unk_658df0* self);

struct Unk_65ad00_Element;
void Unk_65ad00(void* a0, void* a1, u64 a2, Unk_65ad00_Element* a3, u64 a4, void* a5);
Unk_239a418_Ref2<Unk_239a418>& Unk_65a3c0(void* a0, const Unk_239a418_Ref2<Unk_239a418>& a1);

// The thread that updates the vibration nodes (vtable 0x710239f820).
class Unk_239f820 : public Unk_23994d8 {
public:
    Unk_239f820(const u64& stackSize, const nn::TimeSpan& interval) : Unk_23994d8(stackSize) {
        nn::os::InitializeTimerEvent(&field_300, nn::os::EventClearMode_1);
        nn::os::StartPeriodicTimerEvent(&field_300, interval, interval);
    }
    ~Unk_239f820() override;
    void vf8() override;

    nn::os::TimerEventType field_300;
};
PKMN_OFFSET_ASSERT(Unk_239f820, field_300, 0x300);
PKMN_SIZE_ASSERT(Unk_239f820, 0x340);

// The size of the thread's stack.
static const u64 Unk_1f07a88 = 0x1000;

const Unk_239a418_Type* Unk_65b030();
void Unk_5d0f90(void* thread, const void* name, s32 core, s32 priority);

// What holds the thread, shared by the controllers (vtable 0x710239f770).
class Unk_239f770 : public Unk_239a418 {
public:
    Unk_239f770()
        : field_60(std::move(Unk_239a4c0_Ref<Unk_239f820>(Unk_New().Create<Unk_239f820>(
              field_8,
              Unk_1f07a88,
              nn::hid::VibrationNode::DefaultVibrationSampleInterval)))) {
        Unk_5d0f90(field_60.m_ptr, "VibrationThread", -1, 16);
    }
    ~Unk_239f770() override;
    const Unk_239a418_Type* vf_type() override;
    static const Unk_239a418_Type* Unk_GetType() { return Unk_65b030(); }

    Unk_239a4c0_Ref<Unk_239f820> field_60;
};
PKMN_OFFSET_ASSERT(Unk_239f770, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_239f770, 0x68);

template <class T>
using Unk_6595c0_Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;

// A device: its target and what connects that to the mixer.
struct Unk_6595c0_Device {
    Unk_6595c0_Ptr<nn::hid::VibrationTarget> field_0;
    Unk_6595c0_Ptr<nn::hid::VibrationNodeConnection> field_20;
};
PKMN_OFFSET_ASSERT(Unk_6595c0_Device, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_6595c0_Device, 0x40);

// Two devices at most, stored inline.
class Unk_6595c0_Devices {
public:
    Unk_6595c0_Devices() : m_size(0) {}
    ~Unk_6595c0_Devices() { Unk_Destroy(); }

    Unk_6595c0_Device* begin() { return reinterpret_cast<Unk_6595c0_Device*>(m_data); }
    Unk_6595c0_Device* end() { return begin() + m_size; }
    void push_back(Unk_6595c0_Device&& device) {
        if (m_size >= 2)
            abort();
        ::new (static_cast<void*>(end())) Unk_6595c0_Device(std::move(device));
        ++m_size;
    }
    void clear() {
        Unk_Destroy();
        m_size = 0;
    }

private:
    void Unk_Destroy() {
        Unk_6595c0_Device* p = begin();
        u64 n = m_size;
        while (n--) {
            p->~Unk_6595c0_Device();
            ++p;
        }
    }

    std::aligned_storage<sizeof(Unk_6595c0_Device), 8>::type m_data[2];
    u64 m_size;
};
PKMN_SIZE_ASSERT(Unk_6595c0_Devices, 0x88);

// The vibrations: gflib3's array (src/unsorted/Unk_6b8610.h, src/gflib3/Unk_5ca410.h).
class Unk_6595c0_Array {
public:
    using Element = Unk_239a418_Ref2<Unk_239a418>;

    using Iterator = Unk_6b8610_Iter<Element>;

    Unk_6595c0_Array(u64 count, Unk_239a418_Allocator* allocator)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {
        reserve(count);
    }

    ~Unk_6595c0_Array() {
        Unk_Destroy();
        if (m_capacity != 0) {
            u64 size = m_capacity * sizeof(Element);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(Element));
        }
    }

    Iterator begin() { return Iterator(m_data); }
    Iterator end() { return Iterator(m_data + m_size); }
    Element& back() { return m_data[m_size - 1]; }
    u64 size() const { return m_size; }
    void clear() {
        Unk_Destroy();
        m_size = 0;
    }
    void reserve(u64 count) {
        if (count <= m_capacity)
            return;
        if (count > m_allocator.field_8)
            abort();
        Unk_65ad00(this, m_allocator.allocate(count), count,
                   reinterpret_cast<Unk_65ad00_Element*>(m_data + m_size), 0, nullptr);
    }

private:
    void Unk_Destroy() {
        Element* p = m_data;
        u64 n = m_size;
        while (n--) {
            p->~Element();
            ++p;
        }
    }

    Unk_bb0bd0_Allocator<Element> m_allocator;
    Element* m_data;
    u64 m_size;
    u64 m_capacity;
};
PKMN_SIZE_ASSERT(Unk_6595c0_Array, 0x60);

// vtable 0x710239f6c0
class Unk_239f6c0 : public Unk_239a418 {
public:
    Unk_239f6c0(const u32& id, const s32& max);
    ~Unk_239f6c0() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_659980();
    void Unk_659f20();
    void Unk_65a0c0(const u32& id);
    void Unk_65a510();
    void Unk_65a580();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a0d0(const s32& id);
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a190(const s32& id, u32 mode);

    // The vibration of that id, or the end (the beginning when there are none).
    Unk_6595c0_Array::Iterator Unk_Find(u32 id) {
        Unk_6595c0_Array::Iterator it = field_150.begin();
        Unk_6595c0_Array::Iterator end = field_150.end();
        if (it == end)
            return it;
        for (; it != end; ++it) {
            const Unk_239a418_Ref2<Unk_239a418>& vibration = *it;
            if (vibration.m_ptr != nullptr &&
                Unk_658df0_getField60(reinterpret_cast<const Unk_658df0*>(vibration.m_ptr)) == id)
                return it;
        }
        return end;
    }

    u32 field_60;
    nn::util::BitFlagSet<32, nn::hid::NpadStyleTag> field_64;
    s32 field_68;
    bool field_6c;
    nn::hid::VibrationDeviceHandle field_70[2];
    Unk_6595c0_Ptr<nn::hid::VibrationMixer> field_78;
    Unk_6595c0_Ptr<nn::hid::VibrationMixer> field_98;
    Unk_6595c0_Devices field_b8;
    s32 field_140;
    Unk_6595c0_Array field_150;
    Unk_239a418_Ref<Unk_239f770> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239f6c0, field_1b0, 0x1b0);

static nn::os::Mutex Unk_2777870(false);

// The shared thread, weakly held. Its destructor is one of its own in the original: other files'
// weak references have theirs.
struct Unk_2777810_Weak : Unk_239a418_Ref<Unk_239a418_Handle> {
    ~Unk_2777810_Weak() { Clear(); }
    using Unk_239a418_Ref::operator=;
};
Unk_2777810_Weak Unk_2777810;

struct Unk_6595c0_LockGuard {
    Unk_6595c0_LockGuard() { Unk_2777870.Lock(); }
    ~Unk_6595c0_LockGuard() { Unk_2777870.Unlock(); }
};

// What a weak reference to an object holds.
static Unk_239a418_Ref<Unk_239a418_Handle> Unk_6595c0_Weak(Unk_239a418* object) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = object->m_handle;
    return std::move(handle);
}

// 0x71006595c0
Unk_239f6c0::Unk_239f6c0(const u32& id, const s32& max)
    : field_60(id), field_68(0), field_6c(true), field_140(max), field_150(max, field_8) {
    field_64.field_0 = 0;
    {
        Unk_6595c0_LockGuard lock;
        field_78 = Unk_2771620_MakeUnique<nn::hid::VibrationMixer>(field_8);
        field_98 = Unk_2771620_MakeUnique<nn::hid::VibrationMixer>(field_8);
    }
    Unk_659980();
    if (Unk_2777810.m_ptr != nullptr && Unk_2777810.m_ptr->field_54.load() != 0) {
        field_1b0 = Unk_2777810.m_ptr != nullptr ? Unk_Lock<Unk_239f770>(Unk_2777810.m_ptr)
                                                 : Unk_239a418_Ref<Unk_239f770>();
    } else {
        field_1b0 = Unk_239a418_Ref<Unk_239f770>(Unk_New().Create<Unk_239f770>(field_8));
        Unk_2777810 = Unk_6595c0_Weak(field_1b0.m_ptr);
    }
}

// 0x7100659980
void Unk_239f6c0::Unk_659980() {
    nn::util::BitFlagSet<32, nn::hid::NpadStyleTag> style = nn::hid::GetNpadStyleSet(field_60);
    if (style.field_0 == 0 || field_64.field_0 == style.field_0)
        return;
    field_64 = style;
    Unk_659f20();
    field_68 = nn::hid::GetVibrationDeviceHandles(field_70, 2, field_60, field_64);
    for (s32 i = 0; i < field_68; ++i)
        nn::hid::InitializeVibrationDevice(field_70[i]);
    for (s32 i = 0; i < field_68; ++i) {
        Unk_6595c0_LockGuard lock;
        Unk_6595c0_Device device;
        device.field_0 = Unk_2771620_MakeUnique<nn::hid::VibrationTarget>(field_8, field_70[i]);
        nn::hid::VibrationDeviceInfo info;
        device.field_0->GetVibrationDeviceInfo(&info);
        device.field_20 = Unk_2771620_MakeUnique<nn::hid::VibrationNodeConnection>(
            field_8, (info.field_4 == 1 ? field_78 : field_98).get(), device.field_0.get());
        if (!field_6c)
            device.field_0->UnsetVibrationDeviceHandle();
        field_b8.push_back(std::move(device));
    }
}

// 0x7100659be0
Unk_239f6c0::~Unk_239f6c0() {
    {
        Unk_6595c0_LockGuard lock;
        for (Unk_239a418_Ref2<Unk_239a418>& vibration : field_150)
            vibration.Clear();
        field_150.clear();
    }
    Unk_659f20();
    {
        Unk_6595c0_LockGuard lock;
        field_78.reset();
        field_98.reset();
    }
    field_1b0.Clear();
    Unk_2777810.Reset();
}

// 0x7100659f20
void Unk_239f6c0::Unk_659f20() {
    Unk_6595c0_LockGuard lock;
    for (Unk_6595c0_Device& device : field_b8) {
        device.field_20->Disconnect();
        device.field_20.reset();
        device.field_0.reset();
    }
    field_b8.clear();
}

// 0x710065a0c0
void Unk_239f6c0::Unk_65a0c0(const u32& id) {
    field_60 = id;
    Unk_659980();
}

// 0x710065a0d0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_239f6c0::Unk_65a0d0(const s32& id) {
    Unk_6595c0_Array::Iterator it = Unk_Find(id);
    if (it != field_150.end())
        return Unk_6595c0_Weak(it->m_ptr);
    return Unk_239a418_Ref<Unk_239a418_Handle>();
}

// Whether the object of a weak reference is still there.
static bool Unk_6595c0_IsAlive(Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0;
}

// 0x710065a190
Unk_239a418_Ref<Unk_239a418_Handle> Unk_239f6c0::Unk_65a190(const s32& id, u32 mode) {
    if (field_140 <= field_150.size() || Unk_6595c0_IsAlive(Unk_65a0d0(id)))
        return Unk_239a418_Ref<Unk_239a418_Handle>();
    Unk_6595c0_LockGuard lock;
    Unk_239a418_Ref2<Unk_239a418> vibration(
        Unk_New().Create<Unk_239f5e8>(field_8, id, mode, field_78.get(), field_98.get()));
    Unk_65a3c0(&field_150, vibration);
    return Unk_6595c0_Weak(field_150.back().m_ptr);
}

// 0x710065a510
void Unk_239f6c0::Unk_65a510() {
    if (field_6c)
        return;
    for (Unk_6595c0_Device& device : field_b8)
        device.field_0->SetVibrationDeviceHandle(field_70[&device - field_b8.begin()]);
    field_6c = true;
}

// 0x710065a580
void Unk_239f6c0::Unk_65a580() {
    if (!field_6c)
        return;
    for (Unk_6595c0_Device& device : field_b8)
        device.field_0->UnsetVibrationDeviceHandle();
    field_6c = false;
}

// 0x710065a610
void Unk_239f820::vf8() {
    nn::os::WaitTimerEvent(&field_300);
    {
        Unk_6595c0_LockGuard lock;
        nn::hid::VibrationNode::Update();
    }
    if (field_2f8.load())
        nn::os::StopTimerEvent(&field_300);
}
