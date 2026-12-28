#pragma once
// gflib3's sources of shaders' constants for a skeleton's drawing, and adding
// every pass of an object to what is drawn. Placeholder names: rename once
// the classes are known.
#include <new>

#include <types.h>

// What gives the constants (vtable 0x710239c7b8).
class Unk_239c7a8 {
public:
    Unk_239c7a8(u64 allocator, u32 count);
    virtual ~Unk_239c7a8() {}
    virtual void vf2();

    u64 field_8;
    u64 field_10;
    u32 field_18;

private:
    Unk_239c7a8(u64 allocator, u32 count, u64 a2)
        : field_8(allocator), field_10(a2), field_18(count) {}
};
PKMN_SIZE_ASSERT(Unk_239c7a8, 0x20);

class Unk_239cc70 : public Unk_239c7a8 {
public:
    Unk_239cc70(u64 allocator, bool a1);
    ~Unk_239cc70() override {}
    void vf2() override;
    virtual u32 vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();

    // What the constants are taken from.
    void Unk_SetSource(u64 a0, u64 a2, u64 a1, void* a3) {
        field_38 = a3;
        field_20 = a0;
        field_28 = a1;
        field_30 = a2;
    }

    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    void* field_38 = nullptr;
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_239cc70, field_40, 0x40);

// For one of the kinds of a pass.
class Unk_239d210 : public Unk_239cc70 {
public:
    Unk_239d210(u64 allocator, u32 kind);
    ~Unk_239d210() override {}
    u32 vf3() override;
    u32 vf4() override;
    void vf6() override;
    void vf7() override;
    void vf11() override;

    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_239d210, field_44, 0x44);

// A callable (src/gflib3/Unk_Callable.h), its functions for a kind of
// function object given by name: they are placeholders.
struct Unk_239cc00_Functions {
    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
};
PKMN_SIZE_ASSERT(Unk_239cc00_Functions, 0x20);
void Unk_619b70(void*, void*);
void Unk_619b80_update();
struct Unk_619b90;
struct Unk_619b90_arg1;
void Unk_619b90_set(const Unk_619b90*, Unk_619b90_arg1*);
struct Unk_619ba0;
struct Unk_619ba0_arg1;
void Unk_619ba0_set(const Unk_619ba0*, Unk_619ba0_arg1*);
struct Unk_61d660;
struct Unk_61d660_arg1;
void Unk_61d660_call(const Unk_61d660*, const Unk_61d660_arg1*)
    __attribute__((visibility("hidden")));
void Unk_61d680_update() __attribute__((visibility("hidden")));
struct Unk_61d690;
struct Unk_61d690_arg1;
void Unk_61d690_set(const Unk_61d690*, Unk_61d690_arg1*) __attribute__((visibility("hidden")));
struct Unk_61d6a0;
struct Unk_61d6a0_arg1;
void Unk_61d6a0_set(const Unk_61d6a0*, Unk_61d6a0_arg1*) __attribute__((visibility("hidden")));

using Unk_239cc00_Function = void (*)(void*);

class Unk_239cc00_Callable {
public:
    Unk_239cc00_Callable(Unk_239cc00_Function function) {
        ::new (static_cast<void*>(field_20)) Unk_239cc00_Function(function);
        field_0.field_0 = reinterpret_cast<void*>(&Unk_619b70);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_619b80_update);
        field_0.field_10 = reinterpret_cast<void*>(&Unk_619b90_set);
        field_0.field_18 = reinterpret_cast<void*>(&Unk_619ba0_set);
    }
    Unk_239cc00_Callable(bool flag) {
        ::new (static_cast<void*>(field_20)) bool(flag);
        field_0.field_0 = reinterpret_cast<void*>(&Unk_61d660_call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_61d680_update);
        field_0.field_10 = reinterpret_cast<void*>(&Unk_61d690_set);
        field_0.field_18 = reinterpret_cast<void*>(&Unk_61d6a0_set);
    }
    ~Unk_239cc00_Callable() { Clear(); }
    void Clear() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_239cc00_Functions();
            dispose(field_20);
        }
    }

private:
    Unk_239cc00_Functions field_0 = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_239cc00_Callable, 0x80);

class Unk_239cc00 : public Unk_239cc70 {
public:
    template <class F>
    Unk_239cc00(u64 allocator, bool a1, F function)
        : Unk_239cc70(allocator, a1), field_50(function) {}
    ~Unk_239cc00() override {}
    u32 vf3() override;
    u32 vf4() override;
    void vf6() override;

    Unk_239cc00_Callable field_50;
};
PKMN_OFFSET_ASSERT(Unk_239cc00, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_239cc00, 0xd0);

class Unk_239cd48 : public Unk_239cc00 {
public:
    Unk_239cd48(u64 allocator, bool a1);
    void vf2() override;

    bool field_d0;
};
PKMN_OFFSET_ASSERT(Unk_239cd48, field_d0, 0xd0);

void Unk_623bb0_call(void*);
class Unk_239d388 : public Unk_239cc00 {
public:
    explicit Unk_239d388(u64 allocator) : Unk_239cc00(allocator, true, &Unk_623bb0_call) {}
    void vf6() override;
};
void Unk_6240a0(void*);
class Unk_239d3f8 : public Unk_239cc00 {
public:
    explicit Unk_239d3f8(u64 allocator);
    void vf6() override;
};
void Unk_624b70(void*);
class Unk_239d468 : public Unk_239cc00 {
public:
    explicit Unk_239d468(u64 allocator) : Unk_239cc00(allocator, true, &Unk_624b70) {}
    void vf6() override;
};
