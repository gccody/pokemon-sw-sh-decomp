// Scope: common
// The files of the camp's ball and face of a Pokemon (poke_ball_*.bin, poke_face_*.bin): their
// paths by what tells the Pokemon's look apart: its form, one more value, both or neither.
// Placeholder names: rename once they're known.
#include <cstdio>
#include <cstring>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e20.h"

struct Unk_762930;
struct Unk_762940;
struct Unk_7670a0;
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_7670a0_call(const Unk_7670a0*);

Unk_5e20_Path Unk_9fccc0(const char* path);

// The Pokemon's species, form and the other value.
class Unk_11ac0f0_Pokemon : public Unk_239a418 {
public:
    u32 Unk_762930() const {
        return Unk_762930_call(reinterpret_cast<const struct Unk_762930*>(this));
    }
    u16 Unk_762940() const {
        return Unk_762940_call(reinterpret_cast<const struct Unk_762940*>(this));
    }
    u32 Unk_7670a0() const {
        return Unk_7670a0_call(reinterpret_cast<const struct Unk_7670a0*>(this));
    }
};
using Unk_11ac0f0_Ref = Unk_239a418_Ref<Unk_11ac0f0_Pokemon>;

// A path's characters, made from the directory; the file's name goes after it.
template <size_t N>
struct Unk_11ac0f0_Buffer {
    explicit Unk_11ac0f0_Buffer(const char (&directory)[N]) {
        memcpy(field_0, directory, N);
        memset(field_0 + N, 0, Rest());
    }
    char* End() { return field_0 + N - 1; }
    size_t Rest() const { return sizeof(field_0) - N; }

    char field_0[0x80];
};

// A path, or none.
class Unk_11ac0f0_Optional {
public:
    Unk_11ac0f0_Optional() : has(false) {}
    explicit Unk_11ac0f0_Optional(Unk_5e20_Path&& other) : has(false) { Set(other); }
    Unk_11ac0f0_Optional(Unk_11ac0f0_Optional&& other) : has(false) {
        if (other.has)
            Set(other.value.path);
    }
    ~Unk_11ac0f0_Optional() {}

private:
    void Set(Unk_5e20_Path& other) {
        Unk_5e20_Path& path = value.path;
        path.field_0.m_ptr = nullptr;
        path.field_8.field_0 = other.field_8.field_0;
        path.field_8.field_8 = other.field_8.field_8;
        path.field_8.field_10 = other.field_8.field_10;
        path.field_8.field_18.m_ptr = other.field_8.field_18.m_ptr;
        other.field_8.field_18.m_ptr = nullptr;
        path.field_28 = other.field_28;
        // The string's move assignment: nothing to drop or hold if it has the object already.
        Unk_2399470* ptr = other.field_0.m_ptr;
        other.field_0.m_ptr = nullptr;
        if (path.field_0.m_ptr != ptr) {
            path.field_0.Release();
            path.field_0.m_ptr = ptr;
        }
        has = true;
    }

    bool has;
    union Unk_Value {
        Unk_Value() {}
        ~Unk_Value() {}
        Unk_5e20_Path path;
    } value;
};

inline Unk_5e20_Path Unk_11ac0f0_0(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_%02d_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940(), pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_5e20_Path Unk_11ac0f0_1(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_%02d_0.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940());
    return Unk_9fccc0(path.field_0);
}

inline Unk_5e20_Path Unk_11ac0f0_2(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_00_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_5e20_Path Unk_11ac0f0_3(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/ball/")> path(
        "bin/pokemon_data/pokecamp/ball/");
    snprintf(path.End(), path.Rest(), "poke_ball_%04d_00_0.bin", pokemon.m_ptr->Unk_762930());
    return Unk_9fccc0(path.field_0);
}

// 0x71011ac0f0
// NON_MATCHING: the path's move into the result. The original stores the string's reference without
// a test, and in blocks of its own.
Unk_11ac0f0_Optional Unk_11ac0f0(void*, const Unk_11ac0f0_Ref& pokemon, u32 kind) {
    switch (kind) {
        case 0: {
            Unk_5e20_Path path = Unk_11ac0f0_0(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
        case 1: {
            Unk_5e20_Path path = Unk_11ac0f0_1(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
        case 2: {
            Unk_5e20_Path path = Unk_11ac0f0_2(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
        case 3: {
            Unk_5e20_Path path = Unk_11ac0f0_3(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
    }
    return Unk_11ac0f0_Optional();
}

inline Unk_5e20_Path Unk_1243470_0(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_%02d_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940(), pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_5e20_Path Unk_1243470_1(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_%02d_0.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940());
    return Unk_9fccc0(path.field_0);
}

inline Unk_5e20_Path Unk_1243470_2(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_00_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_5e20_Path Unk_1243470_3(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_00_0.bin", pokemon.m_ptr->Unk_762930());
    return Unk_9fccc0(path.field_0);
}

// 0x7101243470
// NON_MATCHING: the path's move into the result. The original stores the string's reference without
// a test, and in blocks of its own.
Unk_11ac0f0_Optional Unk_1243470(void*, const Unk_11ac0f0_Ref& pokemon, u32 kind) {
    switch (kind) {
        case 0: {
            Unk_5e20_Path path = Unk_1243470_0(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
        case 1: {
            Unk_5e20_Path path = Unk_1243470_1(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
        case 2: {
            Unk_5e20_Path path = Unk_1243470_2(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
        case 3: {
            Unk_5e20_Path path = Unk_1243470_3(pokemon);
            return Unk_11ac0f0_Optional(std::move(path));
        }
    }
    return Unk_11ac0f0_Optional();
}
