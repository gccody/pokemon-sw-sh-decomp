#pragma once
// Scope: common
// Short names for what nearly every battle event handler does with the event it
// is given (`self`): it reads the event's variables, sets them, looks a
// Pokemon up by its id and shows messages. The functions behind them and the
// parameter blocks are in Params.h and Blocks.h. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"
#include "unsorted/unk_82e410/Unk_890010.h"

// The event's variable `id`, and setting it.
inline u32 Unk_Value(const void* self, u32 id) {
    return Unk_819600_call(static_cast<const Unk_819600*>(self), id);
}
inline bool Unk_SetValue(const void* self, u32 id, u32 value) {
    return Unk_819640_call(static_cast<const Unk_819640*>(self), id, value);
}

// The handler's own variable `id`, and setting it.
inline u32 Unk_Work(const void* self, u32 id) {
    return Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), id);
}
inline void Unk_SetWork(const void* self, u32 id, u32 value) {
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), id, value);
}

// The number the handler belongs to (a move's, an item's ...).
inline u16 Unk_Source(const void* self) {
    return Unk_819690_call(static_cast<const Unk_819690*>(self));
}

// The Pokemon with that id, and the place of one (compared as a byte).
inline const Unk_819600_Self* Unk_Flow(const void* self) {
    return static_cast<const Unk_819600_Self*>(self);
}
inline Unk_7ee6b0* Unk_Poke(const void* self, u8 pokeId) {
    return Unk_8196d0(Unk_Flow(self), pokeId);
}
inline u8 Unk_Place(const void* self, u8 pokeId) {
    return Unk_8197a0_call(static_cast<const Unk_8197a0*>(self), pokeId);
}

// Sets a block's message and adds the values it shows.
template <class List>
inline void Unk_SetMessage(List& list, u32 kind, u16 message) {
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&list), kind, message);
}
template <class List>
inline void Unk_AddValue(List& list, u32 value) {
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&list), value);
}
