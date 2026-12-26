// Scope: common
// The files of a Pokemon's face, motions and turning in the camp (poke_face_*.bin,
// poke_motion_*.bin, poke_turning_*.bin): their paths by what tells the Pokemon's look apart: its
// form, one more value, both or neither. The ball's are src/unsorted/Unk_11ac0f0.cpp's, the
// character's src/unsorted/Unk_1243e50.cpp's.
// Placeholder names: rename once they're known.
#include "unsorted/Unk_11ac0f0.h"

inline Unk_116adb0_String Unk_1243470_0(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_%02d_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940(), pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243470_1(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_%02d_0.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243470_2(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_00_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243470_3(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_00_0.bin", pokemon.m_ptr->Unk_762930());
    return Unk_9fccc0(path.field_0);
}

// 0x7101243470
Unk_116adb0_Optional Unk_1243470(void*, const Unk_11ac0f0_Ref& pokemon, u32 kind) {
    switch (kind) {
        case 0: {
            Unk_116adb0_String path = Unk_1243470_0(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 1: {
            Unk_116adb0_String path = Unk_1243470_1(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 2: {
            Unk_116adb0_String path = Unk_1243470_2(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 3: {
            Unk_116adb0_String path = Unk_1243470_3(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
    }
    return Unk_116adb0_Optional();
}

// What a file is for: the species, the form and the other value.
struct Unk_1243750_Kind {
    u32 field_0;
    u16 field_4;
    u32 field_8;
};

inline Unk_116adb0_String Unk_1243750_0(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_%02d_%01d.bin", pokemon.field_0,
             pokemon.field_4, pokemon.field_8);
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243750_1(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_%02d_0.bin", pokemon.field_0,
             pokemon.field_4);
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243750_2(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_00_%01d.bin", pokemon.field_0,
             pokemon.field_8);
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243750_3(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/face/")> path(
        "bin/pokemon_data/pokecamp/face/");
    snprintf(path.End(), path.Rest(), "poke_face_%04d_00_0.bin", pokemon.field_0);
    return Unk_9fccc0(path.field_0);
}

// 0x7101243750
Unk_116adb0_Optional Unk_1243750(void*, const Unk_1243750_Kind& pokemon, u32 kind) {
    switch (kind) {
        case 0:
            return Unk_116adb0_Optional(Unk_1243750_0(pokemon));
        case 1:
            return Unk_116adb0_Optional(Unk_1243750_1(pokemon));
        case 2:
            return Unk_116adb0_Optional(Unk_1243750_2(pokemon));
        case 3:
            return Unk_116adb0_Optional(Unk_1243750_3(pokemon));
    }
    return Unk_116adb0_Optional();
}

inline Unk_116adb0_String Unk_1243a10_0(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/motion/")> path(
        "bin/pokemon_data/pokecamp/motion/");
    snprintf(path.End(), path.Rest(), "poke_motion_%04d_%02d_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940(), pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243a10_1(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/motion/")> path(
        "bin/pokemon_data/pokecamp/motion/");
    snprintf(path.End(), path.Rest(), "poke_motion_%04d_%02d_0.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243a10_2(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/motion/")> path(
        "bin/pokemon_data/pokecamp/motion/");
    snprintf(path.End(), path.Rest(), "poke_motion_%04d_00_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1243a10_3(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/motion/")> path(
        "bin/pokemon_data/pokecamp/motion/");
    snprintf(path.End(), path.Rest(), "poke_motion_%04d_00_0.bin", pokemon.m_ptr->Unk_762930());
    return Unk_9fccc0(path.field_0);
}

// 0x7101243a10
Unk_116adb0_Optional Unk_1243a10(void*, const Unk_11ac0f0_Ref& pokemon, u32 kind) {
    switch (kind) {
        case 0: {
            Unk_116adb0_String path = Unk_1243a10_0(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 1: {
            Unk_116adb0_String path = Unk_1243a10_1(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 2: {
            Unk_116adb0_String path = Unk_1243a10_2(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 3: {
            Unk_116adb0_String path = Unk_1243a10_3(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
    }
    return Unk_116adb0_Optional();
}

inline Unk_116adb0_String Unk_1244010_0(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_%02d_%01d.bin",
             pokemon.m_ptr->Unk_762930(), pokemon.m_ptr->Unk_762940(), pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1244010_1(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_%02d_0.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_762940());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1244010_2(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_00_%01d.bin", pokemon.m_ptr->Unk_762930(),
             pokemon.m_ptr->Unk_7670a0());
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1244010_3(Unk_11ac0f0_Ref pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_00_0.bin", pokemon.m_ptr->Unk_762930());
    return Unk_9fccc0(path.field_0);
}

// 0x7101244010
Unk_116adb0_Optional Unk_1244010(void*, const Unk_11ac0f0_Ref& pokemon, u32 kind) {
    switch (kind) {
        case 0: {
            Unk_116adb0_String path = Unk_1244010_0(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 1: {
            Unk_116adb0_String path = Unk_1244010_1(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 2: {
            Unk_116adb0_String path = Unk_1244010_2(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
        case 3: {
            Unk_116adb0_String path = Unk_1244010_3(pokemon);
            return Unk_116adb0_Optional(std::move(path));
        }
    }
    return Unk_116adb0_Optional();
}

inline Unk_116adb0_String Unk_1244380_0(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_%02d_%01d.bin", pokemon.field_0,
             pokemon.field_4, pokemon.field_8);
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1244380_1(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_%02d_0.bin", pokemon.field_0,
             pokemon.field_4);
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1244380_2(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_00_%01d.bin", pokemon.field_0,
             pokemon.field_8);
    return Unk_9fccc0(path.field_0);
}

inline Unk_116adb0_String Unk_1244380_3(const Unk_1243750_Kind& pokemon) {
    Unk_11ac0f0_Buffer<sizeof("bin/pokemon_data/pokecamp/turning/")> path(
        "bin/pokemon_data/pokecamp/turning/");
    snprintf(path.End(), path.Rest(), "poke_turning_%04d_00_0.bin", pokemon.field_0);
    return Unk_9fccc0(path.field_0);
}

// 0x7101244380
Unk_116adb0_Optional Unk_1244380(void*, const Unk_1243750_Kind& pokemon, u32 kind) {
    switch (kind) {
        case 0:
            return Unk_116adb0_Optional(Unk_1244380_0(pokemon));
        case 1:
            return Unk_116adb0_Optional(Unk_1244380_1(pokemon));
        case 2:
            return Unk_116adb0_Optional(Unk_1244380_2(pokemon));
        case 3:
            return Unk_116adb0_Optional(Unk_1244380_3(pokemon));
    }
    return Unk_116adb0_Optional();
}
