// Scope: common
//
// A value of a Pokemon by its number, for the script commands of src/unsorted/unk_133d350/
// Unk_13e8120.cpp. Placeholder names: rename once the classes are known.
#include <memory>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

struct Unk_12ffd80;
struct Unk_762930;
struct Unk_762d70;
struct Unk_762fd0;
struct Unk_763020;
struct Unk_765a90;
struct Unk_765ae0;
struct Unk_765dd0;
struct Unk_7670b0;
struct Unk_767160;
struct Unk_767540;
struct Unk_767720;
struct Unk_767d90;
struct Unk_769040;
struct Unk_7690c0;
struct Unk_7690e0;
struct Unk_769240;
struct Unk_769260;
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762930*);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_762fd0_call(const Unk_762fd0*);
u32 Unk_762fe0_call(const Unk_765dd0*);
u8 Unk_763020_call(const Unk_763020*);
u32 Unk_763380(void*, u32);
u32 Unk_763630(void*, u32);
bool Unk_763690(void*, u32);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_764c30(u64, u32);
u32 Unk_764d30(void*);
u32 Unk_765180(u64, u32);
u32 Unk_7651c0(void*);
u32 Unk_765520(void*);
bool Unk_765a90_call(const Unk_765a90*);
u32 Unk_765ae0_call(const Unk_765ae0*, u8);
u32 Unk_765b70(u64, u8);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
u8 Unk_765de0(void*);
u32 Unk_7670a0_call(const Unk_762930*);
u32 Unk_7670b0_call(const Unk_7670b0*);
u32 Unk_767160_call(const Unk_767160*);
bool Unk_767540_call(const Unk_767540*);
bool Unk_767600(void*);
u32 Unk_767720_call(const Unk_767720*);
bool Unk_767950(void*, u32);
u32 Unk_767d90_call(const Unk_767d90*);
bool Unk_768dd0(void*);
u8 Unk_768f00(void*);
u8 Unk_768fa0(void*);
bool Unk_769040_call(const Unk_769040*, u32);
bool Unk_7690c0_call(const Unk_7690c0*);
bool Unk_7690e0_call(const Unk_7690e0*);
bool Unk_769100(void*);
bool Unk_769240_call(const Unk_769240*);
bool Unk_769260_call(const Unk_769260*);
u32 Unk_76bc80(u32);
void Unk_76bc60(u32 species, u16 form);
void Unk_12fa1e0(const void* pokemon, u32* value);
u32 Unk_12ffd80_getField8(const Unk_12ffd80* self);

// 0x428 bytes, made of a Pokemon (0x71012ff5f0, src/unsorted/lifted/Unk_12fef00.cpp).
class Unk_242ee98 {
public:
    Unk_242ee98(void* allocator, void* pokemon);
    virtual ~Unk_242ee98();

    u8 _8[0x420];
};
PKMN_SIZE_ASSERT(Unk_242ee98, 0x428);

struct Unk_13ea840_Global {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13ea840_Global, field_68, 0x68);
extern Unk_13ea840_Global* Unk_24ba560;

namespace {

template <class T>
inline std::unique_ptr<T, Unk_23f4660_Deleter> Unk_Make(Unk_239a418_Allocator* allocator,
                                                        void* pokemon) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(allocator, pokemon), Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

}  // namespace

// 0x71013ea840
s32 Unk_13ea840(void* pokemon, u16 kind, u16 arg) {
    Unk_76bc60(Unk_762930_call(static_cast<const Unk_762930*>(pokemon)),
               Unk_762940_call(static_cast<const Unk_762930*>(pokemon)));
    switch (kind) {
        case 0:
            if (Unk_767950(pokemon, 2))
                return 0x37b;
            return Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
        case 1:
            return Unk_762940_call(static_cast<const Unk_762930*>(pokemon));
        case 2:
            return Unk_765520(pokemon);
        case 3:
            return Unk_7651c0(pokemon);
        case 4:
            return Unk_765ae0_call(static_cast<const Unk_765ae0*>(pokemon), arg);
        case 5:
            return Unk_765b70(reinterpret_cast<u64>(pokemon), arg);
        case 6:
            return Unk_768f00(pokemon);
        case 7:
            return Unk_768fa0(pokemon);
        case 8:
            return Unk_767950(pokemon, 2);
        case 9:
            return Unk_767950(pokemon, 0);
        case 10:
        case 0x31:
            return Unk_767720_call(static_cast<const Unk_767720*>(pokemon));
        case 11:
            return Unk_764d30(pokemon);
        case 12:
            return Unk_762d70_call(static_cast<const Unk_762d70*>(pokemon));
        case 13:
            return Unk_769040_call(static_cast<const Unk_769040*>(pokemon), arg);
        case 14:
            return Unk_764b40(static_cast<Unk_239a418*>(pokemon));
        case 15:
            return Unk_763380(pokemon, 9);
        case 16:
            return Unk_763630(pokemon, 0);
        case 17:
            return Unk_763630(pokemon, 1);
        case 18:
            return Unk_763630(pokemon, 2);
        case 19:
            return Unk_763630(pokemon, 3);
        case 20:
            return Unk_763630(pokemon, 4);
        case 21:
            return Unk_763630(pokemon, 5);
        case 22:
            return Unk_7670b0_call(static_cast<const Unk_7670b0*>(pokemon));
        case 23:
            return Unk_767160_call(static_cast<const Unk_767160*>(pokemon));
        case 24:
            return Unk_764c30(reinterpret_cast<u64>(pokemon), 0);
        case 25:
            return Unk_764c30(reinterpret_cast<u64>(pokemon), 1);
        case 26:
            return Unk_764c30(reinterpret_cast<u64>(pokemon), 2);
        case 27:
            return Unk_764c30(reinterpret_cast<u64>(pokemon), 3);
        case 28:
            return Unk_764c30(reinterpret_cast<u64>(pokemon), 4);
        case 29:
            return Unk_764c30(reinterpret_cast<u64>(pokemon), 5);
        case 30:
            if (Unk_767950(pokemon, 2))
                return 2;
            return Unk_7670a0_call(static_cast<const Unk_762930*>(pokemon));
        case 31:
            return Unk_765180(reinterpret_cast<u64>(pokemon), 0);
        case 32:
            return Unk_765180(reinterpret_cast<u64>(pokemon), 1);
        case 33:
            return Unk_765180(reinterpret_cast<u64>(pokemon), 2);
        case 34:
            return Unk_765180(reinterpret_cast<u64>(pokemon), 3);
        case 35:
            return Unk_765180(reinterpret_cast<u64>(pokemon), 4);
        case 36:
            return Unk_765180(reinterpret_cast<u64>(pokemon), 5);
        case 43:
            return Unk_76bc80(0x21);
        case 44:
            return Unk_76bc80(0x22);
        case 45:
            return Unk_769240_call(static_cast<const Unk_769240*>(pokemon));
        case 46:
            return Unk_765a90_call(static_cast<const Unk_765a90*>(pokemon));
        case 50:
            return Unk_763020_call(static_cast<const Unk_763020*>(pokemon));
        case 51:
            return Unk_768dd0(pokemon);
        case 52:
            return Unk_767540_call(static_cast<const Unk_767540*>(pokemon));
        case 53:
            return Unk_767600(pokemon);
        case 54:
            return Unk_76bc80(0x15);
        case 55:
            return Unk_762fe0_call(static_cast<const Unk_765dd0*>(pokemon));
        case 57: {
            u32 value = 0;
            Unk_12fa1e0(pokemon, &value);
            return value;
        }
        case 60:
            return Unk_763690(pokemon, 0);
        case 61:
            return Unk_763690(pokemon, 1);
        case 62:
            return Unk_763690(pokemon, 2);
        case 63:
            return Unk_763690(pokemon, 3);
        case 64:
            return Unk_763690(pokemon, 4);
        case 65:
            return Unk_763690(pokemon, 5);
        case 66:
            return Unk_765de0(pokemon);
        case 67:
            return Unk_765dd0_call(static_cast<const Unk_765dd0*>(pokemon), arg);
        case 68:
            return Unk_12ffd80_getField8(reinterpret_cast<const Unk_12ffd80*>(
                Unk_Make<Unk_242ee98>(Unk_24ba560->field_68, pokemon).get()));
        case 69:
            return Unk_762fd0_call(static_cast<const Unk_762fd0*>(pokemon));
        case 70:
            return Unk_767d90_call(static_cast<const Unk_767d90*>(pokemon));
        case 71:
            return Unk_769260_call(static_cast<const Unk_769260*>(pokemon));
        case 72:
            return Unk_7690c0_call(static_cast<const Unk_7690c0*>(pokemon));
        case 73:
            return Unk_7690e0_call(static_cast<const Unk_7690e0*>(pokemon));
        case 74:
            return Unk_769100(pokemon);
        default:
            return 0;
    }
}
