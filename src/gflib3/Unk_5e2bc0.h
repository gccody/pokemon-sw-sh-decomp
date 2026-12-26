#pragma once

class Unk_239a418;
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
