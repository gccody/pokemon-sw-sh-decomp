#pragma once
// NEX's variables with a value per thread (lib/nex/Unk_15be1a0.cpp), as the
// code that only creates and assigns them needs them.
#include <types.h>

template <class T>
class Unk_ThreadVariable {
public:
    explicit Unk_ThreadVariable(const T& value);
    // Sets the calling thread's value.
    Unk_ThreadVariable& operator=(const T& value);

    u8 _0[0x80];
};
