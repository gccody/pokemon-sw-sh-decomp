// Scope: common
// 0x710143e510: vf8 of Unk_243ba30 (vtable 0x710243ba40), a six-state step:
// 0 makes the object (0x588 bytes) from the allocator, 1 to 4 drive it
// (Unk_c1b2c0, Unk_c1bcb0_call, Unk_c1bce0, Unk_c1bd10), 5 waits on the handle.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_7c2d90 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7c2d90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c2d90, field_8, 0x8);
void Unk_7c2d90_set(Unk_7c2d90* self, u64 value);
bool Unk_7c2db0(void* self, u32 value);

class Unk_c1b030 : public Unk_239a418 {};

bool Unk_c1b2c0(Unk_c1b030* object);
struct Unk_c1bcb0;
void Unk_c1bcb0_call(Unk_c1bcb0* self);
bool Unk_c1bce0(u64 object);
bool Unk_c1bd10(Unk_c1b030* object);

struct Unk_c1c360_508 {
    u8 _0[0x320];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_c1c360_508, field_320, 0x320);

struct Unk_c1c360_Object {
    u8 _0[0x508];
    Unk_c1c360_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_c1c360_Object, field_508, 0x508);

class Unk_23f5318 : public Unk_239a418 {
public:
    virtual u32 vf7();
    virtual u32 vf8();

    u64 field_60;
    u64 field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23f5318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f5318, field_78, 0x78);

class Unk_243ba30 : public Unk_23f5318 {
public:
    ~Unk_243ba30() override;
    u32 vf7() override;
    u32 vf8() override;

    u8 _88[0xb0 - 0x88];
    Unk_239a418_Allocator* field_b0;
    Unk_7c2d90 field_b8;
    u8 field_c8[0x500 - 0xc8];
    u32 field_500;
    Unk_239a418_Ref<Unk_c1b030> field_508;
    u32 field_510;
    u32* field_518;
};
PKMN_OFFSET_ASSERT(Unk_243ba30, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_518, 0x518);
PKMN_SIZE_ASSERT(Unk_243ba30, 0x520);

// 0x710143e510
u32 Unk_243ba30::vf8() {
    switch (field_510) {
        case 0: {
            Unk_239a418_Allocator* allocator = field_b0;
            Unk_239a418* first;
            Unk_239a418* second;
            {
                Unk_239a418_Ref<Unk_239a418> a = field_70;
                first = a.Get();
                {
                    Unk_239a418_Ref<Unk_239a418> b = field_78;
                    second = b.Get();
                }
            }
            Unk_7c2d90 pair = {reinterpret_cast<u64>(first), reinterpret_cast<u64>(second)};
            void* c8 = field_c8;
            Unk_c1b030* object;
            {
                Unk_2771620_Scope scope(allocator);
                void* p = allocator->vf2(0x588, 8);
                if (p == nullptr)
                    allocator->vf23();
                {
                    // The constructor: a free function named like its class.
                    void Unk_c1b030(void* object, void* a, void* b);
                    Unk_c1b030(p, c8, &pair);
                }
                object = static_cast<Unk_c1b030*>(p);
                object->field_8 = allocator;
                object->field_10 = reinterpret_cast<u64>(object);
                object->field_18 = 0x588;
                object->field_20 = 8;
            }
            field_508 = Unk_239a418_Ref<Unk_c1b030>(object);
            Unk_7c2d90_set(&pair, reinterpret_cast<u64>(field_b0));
            field_b8 = pair;
            field_510++;
        }
            [[fallthrough]];
        case 1:
            if (Unk_c1b2c0(field_508.m_ptr))
                field_510++;
            return 0;
        case 2:
            Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(field_508.m_ptr));
            field_510++;
            return 0;
        case 3:
            if (Unk_c1bce0(reinterpret_cast<u64>(field_508.m_ptr))) {
                field_500 =
                    reinterpret_cast<Unk_c1c360_Object*>(field_508.m_ptr)->field_508->field_320;
                field_510++;
            }
            return 0;
        case 4:
            if (Unk_c1bd10(field_508.m_ptr)) {
                field_508.Clear();
                field_510++;
            }
            return 0;
        case 5:
            if (Unk_7c2db0(&field_b8, 0)) {
                switch (field_500) {
                    case 3:
                        *field_518 = 2;
                        return 1;
                    case 4:
                        *field_518 = 4;
                        return 1;
                }
                field_510 = 0;
            }
            return 0;
    }
    return 0;
}
