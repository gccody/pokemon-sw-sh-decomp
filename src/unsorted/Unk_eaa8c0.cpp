// Scope: common
//
// Waiting operations of a Poke Ball Plus (Palma): the first of the list is started with nn::hid,
// and when the system event says it's done, a callable gets its key and result and the entry leaves
// the list. Unk_23f5c48 holds the queue. Placeholder names: rename once the classes are known.
#include <cstring>
#include <functional>
#include <memory>

#include <nn/hid.h>
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_6b8610.h"

namespace nn {
namespace hid {
struct PalmaConnectionHandle {
    u64 field_0;
};
struct PalmaOperationInfo {
    u32 field_0;
    u32 field_4;
    u64 field_8[0x28];
};
enum PalmaFrModeType : u32 {};
enum PalmaWaveSet : u64 {};
struct PalmaApplicationSectionAccessBuffer {
    u8 field_0[0x100];
};
struct PalmaActivityEntry {
    u32 field_0[0x8];
};
struct PalmaFeature;

Result GetPalmaOperationInfo(PalmaOperationInfo*, const PalmaConnectionHandle&);
Result PlayPalmaActivity(const PalmaConnectionHandle&, const u16&);
Result SetPalmaFrModeType(const PalmaConnectionHandle&, const PalmaFrModeType&);
Result ReadPalmaStep(const PalmaConnectionHandle&);
Result EnablePalmaStep(const PalmaConnectionHandle&, bool);
Result ResetPalmaStep(const PalmaConnectionHandle&);
Result ReadPalmaApplicationSection(const PalmaConnectionHandle&, int, size_t);
Result WritePalmaApplicationSection(const PalmaConnectionHandle&,
                                    int,
                                    size_t,
                                    const PalmaApplicationSectionAccessBuffer&);
Result ReadPalmaUniqueCode(const PalmaConnectionHandle&);
Result SetPalmaUniqueCodeInvalid(const PalmaConnectionHandle&);
Result WritePalmaActivityEntry(const PalmaConnectionHandle&, const u16&, const PalmaActivityEntry*);
Result WritePalmaRgbLedPatternEntry(const PalmaConnectionHandle&, const u16&, const void*, size_t);
Result WritePalmaWaveEntry(const PalmaConnectionHandle&,
                           const PalmaWaveSet&,
                           const u16&,
                           const void*,
                           size_t,
                           size_t);
Result GetPalmaDataBaseIdentificationVersion(const PalmaConnectionHandle&);
Result SetPalmaDataBaseIdentificationVersion(const PalmaConnectionHandle&, int);
Result SuspendPalmaFeature(const PalmaConnectionHandle&, const util::BitFlagSet<32, PalmaFeature>&);
Result ReadPalmaPlayLog(const PalmaConnectionHandle&, const u16&);
Result ResetPalmaPlayLog(const PalmaConnectionHandle&, const u16&);
}  // namespace hid
}  // namespace nn

// An operation that waits, and its values.
struct Unk_eaa8c0_Entry {
    u32 field_0;
    u32 field_4;
    union {
        u16 field_8;
        bool field_8_bool;
        s32 field_8_s32;
        nn::hid::PalmaFrModeType field_8_mode;
        struct {
            u16 field_8;
            nn::hid::PalmaActivityEntry field_c;
        } activity;
        struct {
            s32 field_8;
            u64 field_10;
            nn::hid::PalmaApplicationSectionAccessBuffer field_18;
        } section;
        struct {
            u16 field_8;
            const void* field_10;
            u64 field_18;
            u64 field_20;
            nn::hid::PalmaWaveSet field_28;
        } wave;
    };
};
static_assert(sizeof(Unk_eaa8c0_Entry) == 0x118, "Unk_eaa8c0_Entry");

struct Unk_eaa8c0_Callable {
    ~Unk_eaa8c0_Callable() {
        if (void (*dispose)(void*) = field_8) {
            memset(this, 0, 0x20);
            dispose(field_20);
        }
    }

    Unk_eaa8c0_Callable() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}
    explicit operator bool() const { return field_0 != nullptr; }
    void operator()(u64 kind, bool ready, const nn::hid::PalmaOperationInfo& info) {
        field_0(field_20, kind, ready, info);
    }

    void (*field_0)(void*, const u64&, const bool&, const nn::hid::PalmaOperationInfo&);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};

struct Unk_eaa8c0_Bytes {
    u8 field_0[sizeof(Unk_eaa8c0_Entry)];
};

// The list: the table of src/unsorted/Unk_6b8610.h, with room made for 64 at once.
struct Unk_eaa8c0_List : Unk_6b8610_Table<Unk_eaa8c0_Entry> {
    explicit Unk_eaa8c0_List(const Unk_bb0bd0_Allocator<Unk_eaa8c0_Entry>& allocator)
        : Unk_6b8610_Table<Unk_eaa8c0_Entry>{
              Unk_bb0bd0_Allocator<Unk_eaa8c0_Entry>(allocator.field_0), nullptr, 0, 0} {}
    ~Unk_eaa8c0_List() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    Unk_eaa8c0_Entry* end() { return m_data + m_size; }

    // Room for `n` elements: an insertion of none at the end.
    void reserve(u64 n) {
        if (n > m_capacity) {
            Unk_eaa8c0_Entry* start = m_allocator.allocate(n);
            Unk_eaa8c0_Entry* pos = m_data + m_size;
            Unk_eaa8c0_Entry* finish = start;
            Unk_eaa8c0_Entry* const old = m_data;
            if (old) {
                finish = Move(old, pos, finish);
                finish = Move(pos, old + m_size, finish);
                u64 size = m_capacity * sizeof(Unk_eaa8c0_Entry);
                m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, 8);
            }
            m_data = start;
            m_size = finish - start;
            m_capacity = n;
        }
    }

    // Takes an operation out.
    void Unk_Erase(Unk_eaa8c0_Entry* entry) {
        u8* end = reinterpret_cast<Unk_eaa8c0_Bytes*>(m_data)[m_size].field_0;
        u8* next = reinterpret_cast<Unk_eaa8c0_Bytes*>(entry)[1].field_0;
        if (end != next)
            memmove(entry, next, end - next);
        --m_size;
    }
};
static_assert(sizeof(Unk_eaa8c0_List) == 0x60, "Unk_eaa8c0_List");

struct Unk_eaa8c0_Queue {
    explicit Unk_eaa8c0_Queue(Unk_239a418_Allocator* allocator)
        : field_0(-1), field_90(allocator), field_d0(field_90) {
        field_d0.reserve(0x40);
        field_d0.m_size = 0;
        field_168 = 0x20;
        field_130 = {};
        field_160 = {};
    }
    ~Unk_eaa8c0_Queue();

    // Tells the callable of every operation that waits, and drops them.
    void Unk_Cancel() {
        nn::hid::PalmaOperationInfo info;
        memset(&info, 0, sizeof(info));
        if (field_10 && field_d0.m_size != 0) {
            Unk_eaa8c0_Entry* entry = field_d0.m_data;
            Unk_eaa8c0_Entry* end = entry + field_d0.m_size;
            do {
                field_10(entry->field_4, false, info);
                ++entry;
            } while (entry != end && field_10);
        }
    }

    void Unk_Reset() {
        nn::os::DestroySystemEvent(&field_130);
        Unk_Cancel();
        field_0 = -1;
        field_d0.m_size = 0;
        field_168 = 0x20;
    }

    s32 field_0;
    Unk_eaa8c0_Callable field_10;
    Unk_bb0bd0_Allocator<Unk_eaa8c0_Entry> field_90;
    Unk_eaa8c0_List field_d0;
    nn::os::SystemEventType field_130;
    nn::hid::PalmaConnectionHandle field_160;
    u32 field_168;
};
static_assert(sizeof(Unk_eaa8c0_Queue) == 0x170, "Unk_eaa8c0_Queue");
PKMN_OFFSET_ASSERT(Unk_eaa8c0_Queue, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eaa8c0_Queue, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eaa8c0_Queue, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_eaa8c0_Queue, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_eaa8c0_Queue, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_eaa8c0_Queue, field_168, 0x168);

class Unk_23f5c48 : public Unk_239a4c0 {
public:
    Unk_23f5c48();
    ~Unk_23f5c48() override;

    std::unique_ptr<Unk_eaa8c0_Queue, Unk_23f4660_Deleter> field_58;
};
static_assert(sizeof(Unk_23f5c48) == 0x78, "Unk_23f5c48");
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_58, 0x58);
bool Unk_eaaa20(void*);

extern u32 Unk_27e0a2c __attribute__((visibility("hidden")));

// 0x7100eaa8c0
Unk_eaa8c0_Queue::~Unk_eaa8c0_Queue() {
    if (field_0 != -1)
        Unk_Reset();
}

// 0x7100eaaa20
bool Unk_eaaa20(void* a0) {
    Unk_eaa8c0_Queue* self = static_cast<Unk_eaa8c0_Queue*>(a0);
    Unk_eaa8c0_Entry* entry = self->field_d0.m_data;
    nn::Result result;
    if (self->field_0 > 0) {
        if (self->field_d0.m_size == 0)
            return false;
        const nn::hid::PalmaConnectionHandle& handle = self->field_160;
        switch (entry->field_0) {
            case 14: {
                nn::util::BitFlagSet<32, nn::hid::PalmaFeature> features = {0xffffffff};
                result = nn::hid::SuspendPalmaFeature(handle, features);
                break;
            }
            case 15:
                result = nn::hid::ReadPalmaPlayLog(handle, entry->field_8);
                break;
            case 0:
                result = nn::hid::PlayPalmaActivity(handle, entry->field_8);
                break;
            case 1: {
                nn::hid::PalmaFrModeType mode = entry->field_8_mode;
                result = nn::hid::SetPalmaFrModeType(handle, mode);
                break;
            }
            case 2:
                result = nn::hid::ReadPalmaStep(handle);
                break;
            case 3:
                result = nn::hid::EnablePalmaStep(handle, entry->field_8_bool);
                break;
            case 4:
                result = nn::hid::ResetPalmaStep(handle);
                break;
            case 5:
                result = nn::hid::ReadPalmaApplicationSection(handle, entry->section.field_8,
                                                              entry->section.field_10);
                break;
            case 6:
                result = nn::hid::WritePalmaApplicationSection(handle, entry->section.field_8,
                                                               entry->section.field_10,
                                                               entry->section.field_18);
                break;
            case 7:
                result = nn::hid::ReadPalmaUniqueCode(handle);
                break;
            case 8:
                result = nn::hid::SetPalmaUniqueCodeInvalid(handle);
                break;
            case 9:
                result = nn::hid::WritePalmaActivityEntry(handle, entry->activity.field_8,
                                                          &entry->activity.field_c);
                break;
            case 10:
                result = nn::hid::WritePalmaRgbLedPatternEntry(
                    handle, entry->wave.field_8, entry->wave.field_10, entry->wave.field_18);
                break;
            case 11:
                result = nn::hid::WritePalmaWaveEntry(handle, entry->wave.field_28,
                                                      entry->wave.field_8, entry->wave.field_10,
                                                      entry->wave.field_20, entry->wave.field_18);
                break;
            case 12:
                result = nn::hid::GetPalmaDataBaseIdentificationVersion(handle);
                break;
            case 13:
                result = nn::hid::SetPalmaDataBaseIdentificationVersion(handle, entry->field_8_s32);
                break;
            case 16:
                result = nn::hid::ResetPalmaPlayLog(handle, entry->field_8);
                break;
            default:
                result.field_0 = 0;
                break;
        }
        if (result.field_0 == 0) {
            self->field_0 = 0;
            return true;
        }
    } else if (self->field_0 == -1) {
        result.field_0 = 0;
    } else {
        return false;
    }
    if (self->field_d0.end() != entry) {
        if (self->field_10) {
            nn::hid::PalmaOperationInfo info;
            memset(&info, 0, sizeof(info));
            info.field_4 = result.field_0;
            self->field_10(entry->field_4, false, info);
        }
        self->field_d0.Unk_Erase(entry);
    }
    return false;
}

// 0x7100eaacb0
u32 Unk_eaacb0(void* a0) {
    Unk_eaa8c0_Queue* self = static_cast<Unk_eaa8c0_Queue*>(a0);
    if (self->field_0 != -1 && nn::os::TryWaitSystemEvent(&self->field_130)) {
        nn::hid::PalmaOperationInfo info;
        nn::Result result = nn::hid::GetPalmaOperationInfo(&info, self->field_160);
        if ((result.field_0 & 0x3fffff) == 0x19ccca) {
            if (self->field_0 != -1)
                self->Unk_Reset();
        } else if (self->field_0 != -1) {
            nn::os::ClearSystemEvent(&self->field_130);
        }
        if (self->field_d0.m_size != 0) {
            Unk_eaa8c0_Entry* first = self->field_d0.m_data;
            Unk_eaa8c0_Entry* end = first + self->field_d0.m_size;
            if (self->field_10) {
                self->field_10(first->field_4, true, info);
                end = self->field_d0.m_data + self->field_d0.m_size;
            }
            Unk_eaa8c0_Entry* next = first + 1;
            if (end != next)
                memmove(first, next, reinterpret_cast<u8*>(end) - reinterpret_cast<u8*>(next));
            --self->field_d0.m_size;
            self->field_0 = 2;
        }
    }
    Unk_eaaa20(self);
    return self->field_d0.m_size;
}

// As Unk_2771620_MakeUnique (src/unsorted/Unk_2771620.h), the pointer made with the allocator
// still current.
// 0x7100eaafa0 is the queue's.
template <class T, class... Args>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_eaafa0_MakeUnique(Unk_239a418_Allocator* allocator,
                                                              Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// 0x7100eaae60
Unk_23f5c48::Unk_23f5c48() {
    Unk_239a418_Allocator* allocator = field_8;
    field_58 = Unk_eaafa0_MakeUnique<Unk_eaa8c0_Queue>(allocator, allocator);
}

// 0x7100eab150
// 0x7100eab1c0: thunk of D1
// 0x7100eab230: D0
// 0x7100eab2a0: thunk of D0
Unk_23f5c48::~Unk_23f5c48() {}

// NON_MATCHING: the original loads the size of an entry again for the new memory.
// 0x7100eab670: adds an operation and gives its number, all ones when there's no room.
u64 Unk_eab670(void* a0, void* a1) {
    Unk_eaa8c0_Queue* self = static_cast<Unk_eaa8c0_Queue*>(a0);
    Unk_eaa8c0_Entry* entry = static_cast<Unk_eaa8c0_Entry*>(a1);
    if (self->field_d0.m_size < 0x40) {
        entry->field_4 = Unk_27e0a2c++;
        self->field_d0.PushBack(*entry);
        return entry->field_4;
    }
    return ~0ull;
}

// NON_MATCHING: the original keeps the address of the list's count in a register.
// 0x7100eabd00: drops the operations that wait.
void Unk_eabd00(void* a0) {
    Unk_eaa8c0_Queue* self = static_cast<Unk_23f5c48*>(a0)->field_58.get();
    self->Unk_Cancel();
    self->field_d0.m_size = 0;
}
