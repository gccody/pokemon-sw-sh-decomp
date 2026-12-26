// Scope: common
//
// Functions of Unk_239a360 (src/gflib3/Unk_5e2700_Task.h), after Unk_239a418's
// in the same TU.
#include <algorithm>

#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_5e2bc0.h"

namespace nn {
namespace os {
bool IsMutexLockedByCurrentThread(const MutexType* mutex);
}  // namespace os
}  // namespace nn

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
    for (Unk_239a360_Listener* removed : self->field_e0) {
        Unk_5e2d80_Remove(self->field_b0, removed);
    }
    self->field_e0.clear();
    nn::os::UnlockMutex(&self->field_110);
}

// NON_MATCHING: `this` and this + 0x130 swap registers; the rest is the same.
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
    for (Unk_239a360_Listener* listener : self->field_e0) {
        Unk_5e2d80_Remove(self->field_b0, listener);
    }
    self->field_e0.clear();
    nn::os::BroadcastConditionVariable(&self->field_150);
    nn::os::UnlockMutex(&self->field_130);
    nn::os::UnlockMutex(&self->field_110);
}
