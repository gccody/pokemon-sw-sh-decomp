// Scope: common
//
// Functions of Unk_239a360 (src/gflib3/Unk_5e2700_Task.h), after Unk_239a418's
// in the same TU.
#include <algorithm>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a528.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_5e2bc0.h"

namespace nn {
namespace os {
bool IsMutexLockedByCurrentThread(const MutexType* mutex);
}  // namespace os
}  // namespace nn

s64 Unk_5e3980(void* archive, u64 name);
bool Unk_5e3ad0(const Unk_239a360_Weak* weak, u64 name, void* out);
Unk_239a418_Ref<Unk_239a360> Unk_5e3bd0(const Unk_239a360_Weak* weak);
nn::Result Unk_5e6040(void* file, void* path, u32 mode);
nn::Result Unk_5e60a0(void* file, u64 data, u64 size);
extern const char* const Unk_236d888;

// What the file is looked up by in an archive (Unk_5e5840_Key::Hash): its name's hash, or the
// hash it has instead when the name is empty.
static inline u64 Unk_5e2750_Hash(const u64& hash, const u64& nameHash, u64 length) {
    return length != 0 ? nameHash : hash;
}

// What's opened: the archive for a file with a name in it.
static inline const char* const& Unk_5e2750_Path(const Unk_239a360_Self* self) {
    if (self->field_78 == 0)
        return reinterpret_cast<const char* const&>(self->field_70);
    const Unk_5e5840_Archive& name = reinterpret_cast<const Unk_5e5840_Archive&>(self->field_60);
    return name.m_ptr ? name.m_ptr->field_60 : Unk_236d888;
}

// 0x71005e2750: finds the file in its archive, or opens it.
nn::Result Unk_5e2750(Unk_239a360_Self* self) {
    Unk_239a418_Ref<Unk_239a360> archive = Unk_5e3bd0(&self->field_160);
    if (archive.m_ptr) {
        self->field_180 = Unk_5e3980(
            &self->field_160, Unk_5e2750_Hash(self->field_60, self->field_68, self->field_78));
        if (self->field_180 != 0) {
            self->field_171 = true;
            return nn::Result();
        }
        self->field_171 = false;
    }
    nn::Result result = Unk_5e6040(&self->field_90, const_cast<char*>(Unk_5e2750_Path(self)), 1);
    self->field_180 = self->field_90.field_0;
    return result;
}

// 0x71005e2850: reads the file into a buffer.
nn::Result Unk_5e2850(Unk_239a360_Self* self, void* data, s64 size) {
    Unk_239a418_Ref<Unk_239a360> archive = Unk_5e3bd0(&self->field_160);
    if (archive.m_ptr) {
        const u64 name = Unk_5e2750_Hash(self->field_60, self->field_68, self->field_78);
        if (Unk_5e3980(&self->field_160, name) != 0) {
            Unk_5e3ad0(&self->field_160, name, data);
            self->field_188 = std::min<s64>(self->field_188 + size, self->field_180);
            return nn::Result();
        }
    }
    nn::Result result = Unk_5e60a0(&self->field_90, reinterpret_cast<u64>(data), size);
    self->field_188 = self->field_90.field_8;
    return result;
}

// 0x71005e2830
void Unk_5e2830(Unk_239a360_Self* self) {
    if (!self->field_171)
        Unk_5e6090(&self->field_90);
}

// Takes a listener out of a list, if it's there.
inline void Unk_5e2d80_Remove(Unk_239a360_Listeners& listeners, Unk_239a360_Listener* listener) {
    auto it = std::find(listeners.begin(), listeners.end(), listener);
    if (it != listeners.end())
        listeners.erase(it);
}

// Takes the listeners out that were removed while the list was in use.
template <class T>
inline void Unk_5e2d80_Sweep(T* self) {
    for (Unk_239a360_Listener* removed : self->field_e0) {
        Unk_5e2d80_Remove(self->field_b0, removed);
    }
    self->field_e0.clear();
}

// 0x71005e2930: adds a listener, and tells it at once of what has happened already.
void Unk_5e2930(Unk_239a360* self, Unk_239a360_Listener* listener, u32 kind) {
    nn::os::LockMutex(&self->field_110);
    Unk_5e2d80_Sweep(self);
    if (std::find(self->field_b0.begin(), self->field_b0.end(), listener) == self->field_b0.end()) {
        self->field_b0.push_back(listener);
        auto* data = self->field_a8.m_ptr;
        if (kind == 2 && data)
            listener->vf1();
        else if (kind == 1 && self->field_170)
            listener->vf0();
        Unk_5e2d80_Sweep(self);
    }
    nn::os::UnlockMutex(&self->field_110);
}

// 0x71005e2bc0
void Unk_5e2bc0(Unk_239a360_Self* self, Unk_239a360_Listener* listener) {
    if (nn::os::IsMutexLockedByCurrentThread(&self->field_110)) {
        self->field_e0.push_back(listener);
        return;
    }
    nn::os::LockMutex(&self->field_110);
    auto it = std::find(self->field_b0.begin(), self->field_b0.end(), listener);
    if (it != self->field_b0.end())
        self->field_b0.erase(it);
    Unk_5e2d80_Sweep(self);
    nn::os::UnlockMutex(&self->field_110);
}

// 0x71005e2d80: marks it done, tells the listeners that weren't removed, and
// wakes what waits for it.
void Unk_5e2d80(Unk_239a360_Self* self) {
    nn::os::LockMutex(&self->field_110);
    nn::os::LockMutex(&self->field_130);
    self->field_170 = true;
    for (Unk_239a360_Listener* listener : self->field_b0) {
        if (std::find(self->field_e0.begin(), self->field_e0.end(), listener) ==
            self->field_e0.end())
            listener->vf0();
    }
    Unk_5e2d80_Sweep(self);
    nn::os::BroadcastConditionVariable(&self->field_150);
    nn::os::UnlockMutex(&self->field_130);
    nn::os::UnlockMutex(&self->field_110);
}
