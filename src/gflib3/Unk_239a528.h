#pragma once
// What loads files (vtable 0x710239a528; Unk_24ba738 points to it): a map from
// a file's key to its handle, with a lock around it, and the two queues files
// are read on. Every kind of file has a function that gives the one with a
// key, an instance of one template each: Unk_239a528::Load.
//
// The includer declares Unk_239a360 (the files' base) first, with its type
// getter or its lock out of line: the original calls the one or the other,
// depending on the TU. Placeholder names: rename once the classes are
// known.
#include <algorithm>
#include <new>
#include <unordered_map>
#include <utility>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

class Unk_239a360;
struct Unk_239a360_Weak;

// The empty string's hash, what a string without a string object has.
extern const u64 Unk_1b14200;

// The name of the archive a file is in: a reference to a string object, as
// Unk_5e7640_String (src/unsorted/Unk_5e7640.h), whose header has a class on
// the files' base.
class Unk_5e5840_Archive {
public:
    Unk_5e5840_Archive(const Unk_5e5840_Archive& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_5e5840_Archive(Unk_5e5840_Archive&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_5e5840_Archive() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    const u64& Hash() const { return m_ptr ? m_ptr->field_58 : Unk_1b14200; }

    Unk_2399470* m_ptr;
};

struct Unk_5e5840_Hash {
    bool operator==(const Unk_5e5840_Hash& other) const { return field_0 == other.field_0; }

    u64 field_0;
};

// What a file is looked up by: its archive and its name there, or (without a
// name) a hash.
class Unk_5e5840_Key {
public:
    Unk_5e5840_Key() : field_0(Unk_5e5840_Hash{0}), field_28(0) {}
    Unk_5e5840_Key(const Unk_5e5840_Key& other) : field_8(other.field_8), field_28(other.field_28) {
        if (other.IsNamed())
            ::new (&field_0.m_archive) Unk_5e5840_Archive(other.field_0.m_archive);
        else
            field_0.m_hash = other.field_0.m_hash;
    }
    Unk_5e5840_Key(Unk_5e5840_Key&& other)
        : field_8(std::move(other.field_8)), field_28(other.field_28) {
        if (IsNamed())
            ::new (&field_0.m_archive) Unk_5e5840_Archive(std::move(other.field_0.m_archive));
        else
            field_0.m_hash = other.field_0.m_hash;
        other.Clear();
    }
    ~Unk_5e5840_Key() { Clear(); }

    void Clear() {
        if (IsNamed())
            field_0.m_archive.~Unk_5e5840_Archive();
        field_0.m_hash.field_0 = 0;
        field_8 = Unk_5b4150_Name();
        field_28 = 0;
    }

    bool IsNamed() const { return field_8.field_10 != 0; }
    // The hash of its name, or the one it has instead.
    const Unk_5e5840_Hash& Hash() const {
        return IsNamed() ? reinterpret_cast<const Unk_5e5840_Hash&>(field_8) : field_0.m_hash;
    }
    bool operator==(const Unk_5e5840_Key& other) const {
        if (field_28 != other.field_28)
            return false;
        bool same = Hash() == other.Hash();
        if (other.IsNamed() && IsNamed() && same)
            return field_0.m_archive.Hash() == other.field_0.m_archive.Hash();
        return same;
    }

    union Id {
        Id() {}
        explicit Id(Unk_5e5840_Hash hash) : m_hash(hash) {}
        ~Id() {}

        Unk_5e5840_Hash m_hash;
        Unk_5e5840_Archive m_archive;
    } field_0;
    Unk_5b4150_Name field_8;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_5e5840_Key, 0x30);
namespace std {
template <>
struct hash<Unk_5e5840_Key> {
    size_t operator()(const Unk_5e5840_Key& key) const { return key.Hash().field_0; }
};
}  // namespace std

// The allocator it was asked for with, and the file.
using Unk_5e5840_Entry = std::pair<Unk_239a418_Allocator*, Unk_239a418_Ref<Unk_239a418_Handle>>;
using Unk_5e5840_Map = std::unordered_multimap<
    Unk_5e5840_Key,
    Unk_5e5840_Entry,
    std::hash<Unk_5e5840_Key>,
    std::equal_to<Unk_5e5840_Key>,
    Unk_2771620_Allocator<std::pair<const Unk_5e5840_Key, Unk_5e5840_Entry>>>;

class Unk_239a528_Queue;
class Unk_239a360_Self;
void Unk_5e2500(Unk_239a360_Self* self, const Unk_239a360_Weak* weak);
void Unk_5e6970(Unk_239a528_Queue* queue, Unk_239a360* file, s32 priority);

// What loads the files (what Unk_24ba738 points to).
class Unk_239a528 {
public:
    // The file of the key: the one already there, or a new T. An entry whose
    // file is gone is used again. The file is queued with the priority, and
    // `weak` is what it holds on to until it's done. `args` go to T's
    // constructor after the key and the allocator. Written out in each of the
    // functions that load a kind of file (0x71005de890 is Unk_239bc48's).
    template <class T, class... Args>
    Unk_239a418_Ref<Unk_239a360> Load(u32 kind,
                                      const Unk_5e5840_Key& key,
                                      s32 priority,
                                      Unk_239a418_Allocator* allocator,
                                      const Unk_239a360_Weak* weak,
                                      Args&&... args) {
        if (allocator == nullptr)
            allocator = field_8;
        Unk_239a418_Ref<Unk_239a360> file;
        field_120.Lock();
        u64 bucket = field_70.bucket(key);
        auto it = std::find_if(field_70.begin(bucket), field_70.end(bucket),
                               [&](const Unk_5e5840_Map::value_type& entry) {
                                   return entry.first == key && entry.second.first == allocator;
                               });
        if (it == field_70.end(bucket)) {
            file = Unk_239a418_Ref<Unk_239a360>(reinterpret_cast<Unk_239a360*>(
                Unk_New().Create<T>(field_8, key, allocator, std::forward<Args>(args)...)));
            auto old = std::find_if(
                field_70.begin(bucket), field_70.end(bucket),
                [&](const Unk_5e5840_Map::value_type& entry) {
                    return entry.first == key &&
                           (!entry.second.second.m_ptr || entry.second.second.m_ptr->field_54.load(
                                                              std::memory_order_acquire) == 0);
                });
            if (old != field_70.end(bucket))
                old->second = std::make_pair(allocator, file.m_ptr->vf2());
            else
                field_70.insert(std::make_pair(key, std::make_pair(allocator, file.m_ptr->vf2())));
        } else {
            file = LockFile(it->second.second);
            if (!file.m_ptr) {
                file = Unk_239a418_Ref<Unk_239a360>(reinterpret_cast<Unk_239a360*>(
                    Unk_New().Create<T>(field_8, key, allocator, std::forward<Args>(args)...)));
                it->second.second = file.m_ptr->vf2();
            }
        }
        field_120.Unlock();
        if (field_14b)
            Unk_5e2500(reinterpret_cast<Unk_239a360_Self*>(file.m_ptr), nullptr);
        else
            Unk_5e2500(reinterpret_cast<Unk_239a360_Self*>(file.m_ptr), weak);
        if (kind <= 1)
            Unk_5e6970(field_138, file.m_ptr, priority);
        else
            Unk_5e6970(field_140, file.m_ptr, priority);
        return Unk_239a418_Ref<Unk_239a360>(file.m_ptr);
    }

    static Unk_239a418_Ref<Unk_239a360> LockFile(
        const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
        return handle.m_ptr != nullptr ? Unk_Lock<Unk_239a360>(handle.m_ptr)
                                       : Unk_239a418_Ref<Unk_239a360>();
    }

    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x60];
    Unk_5e5840_Map field_70;
    u8 _c8[0x58];
    Unk_2399590_Lock field_120;
    Unk_239a528_Queue* field_138;
    Unk_239a528_Queue* field_140;
    u8 _148[3];
    bool field_14b;
    u8 _14c[0x94];
    void* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_239a528, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a528, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a528, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a528, field_14b, 0x14b);
