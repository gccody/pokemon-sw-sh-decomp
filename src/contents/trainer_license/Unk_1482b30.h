#pragma once
// What the starts of the two trainer license apps share: the player's own
// (0x7101455520) and another's (0x7101482b30).
#include "contents/common/app_start.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_c6e010_Callable.h"

void* Unk_e7c160(void* app);

// Makes a T from the app's heap: what it's made from is its argument too.
template <class T, class... Args>
inline T* Unk_MakeInApp(void* app, Args... args) {
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(Unk_e7c160(app));
    return Unk_New().Create<T>(heap, Unk_e7c160(app), args...);
}

// What the app and its views work with (constructors: 0x71014beec0,
// 0x71014cace0, 0x7101459830, 0x7101457f30).
class Unk_24431f0 : public Unk_239a418 {
public:
    Unk_24431f0(void* heap, bool a1);
    ~Unk_24431f0() override;
    u64 field_60[3];
};
class Unk_2443700 : public Unk_239a418 {
public:
    Unk_2443700(void* heap);
    ~Unk_2443700() override;
    u64 field_60[3];
};
class Unk_243cd88 : public Unk_239a418 {
public:
    Unk_243cd88(void* heap);
    ~Unk_243cd88() override;
    u64 field_60[3];
};
class Unk_243cd00 : public Unk_239a418 {
public:
    Unk_243cd00(void* heap);
    ~Unk_243cd00() override;
    u64 field_60[3];
};
class Unk_243d1c8 : public Unk_23f4660 {};
class Unk_243cff8 : public Unk_23f4660 {};
void Unk_14caf70(void* a0);
void Unk_14bfa90(void* a0, void* callable);
using Unk_1482b30_Callable = Unk_c6e010_Callable;
inline void Unk_14bfa90_Set(void* a0, Unk_1482b30_Callable done) {
    Unk_14bfa90(a0, &done);
}
struct Unk_1482b30_Data {
    u8 _0[0x60];
    Unk_239a418_Ref2<Unk_239a418> field_60;
    Unk_239a418_Ref2<Unk_239a418> field_68;

    void Unk_Set60(const Unk_239a418_Ref2<Unk_239a418>& value) { field_60 = value; }
    void Unk_Set68(const Unk_239a418_Ref2<Unk_239a418>& value) { field_68 = value; }
};
