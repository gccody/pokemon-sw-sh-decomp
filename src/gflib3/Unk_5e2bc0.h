#pragma once
#include <types.h>

class Unk_239a418;
class Unk_239a360;
class Unk_239a360_Self;
class Unk_239a360_Listener;

// Takes a listener (Unk_5e2700_Task.h) out of the object's lists, before the listener lets go of
// the object.
void Unk_5e2bc0(Unk_239a360_Self* self, Unk_239a360_Listener* listener);

// The same for the holders, which keep the object as its base class.
inline void Unk_5e2bc0(Unk_239a418* object, Unk_239a360_Listener* listener) {
    Unk_5e2bc0(reinterpret_cast<Unk_239a360_Self*>(object), listener);
}

// The same for a holder whose class isn't written as a listener yet.
inline void Unk_5e2bc0(Unk_239a418* object, void* holder) {
    Unk_5e2bc0(object, static_cast<Unk_239a360_Listener*>(holder));
}

// Adds a listener to the object's, and tells it at once of what has happened already: with 1 that
// the object is done, with 2 that it has what +0xa8 refers to.
void Unk_5e2930(Unk_239a360* self, Unk_239a360_Listener* listener, u32 kind);

inline void Unk_5e2930(Unk_239a360* object, void* holder, u32 kind) {
    Unk_5e2930(object, static_cast<Unk_239a360_Listener*>(holder), kind);
}

inline void Unk_5e2930(Unk_239a418* object, void* holder, u32 kind) {
    Unk_5e2930(reinterpret_cast<Unk_239a360*>(object), holder, kind);
}

// Waits until the object is done.
void Unk_5e26a0(Unk_239a360* self);

inline void Unk_5e26a0(Unk_239a418* object) {
    Unk_5e26a0(reinterpret_cast<Unk_239a360*>(object));
}
