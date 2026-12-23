// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

struct Unk_1790b60_Texture;
struct Unk_1791080_Device;
struct Unk_1791000;
struct Unk_1790de0;
struct Unk_1790ca0_View;
extern Unk_1791080_Device Unk_2774108;
void Unk_1790c30(Unk_1790b60_Texture* self, const Unk_1791080_Device* device);
void Unk_1791000_set(Unk_1791000* self, u64 device);
void Unk_1790de0_set(Unk_1790de0* self, u64 device);
void Unk_1790c90_update(void* self);
void Unk_1790f30_update(u64 self);
void Unk_1790b50_update(u64 self);
void Unk_1790e10_update(u64 self);
void Unk_1790f00(Unk_1790ca0_View* self, const Unk_1791080_Device* device);
void Unk_1790b50(Unk_1790b60_Texture*);
struct Unk_1790b60_Texture {
    ~Unk_1790b60_Texture() { Unk_1790b50(this); }
    u64 _0[0xd8 / 8];
};
struct Unk_1790e20 {
    ~Unk_1790e20() { Unk_1790f30_update(reinterpret_cast<u64>(this)); }
    void Finalize() {
        Unk_1791000_set(reinterpret_cast<Unk_1791000*>(this), reinterpret_cast<u64>(&Unk_2774108));
    }
    u64 _0[0x48 / 8];
};
struct Unk_1790ca0 {
    ~Unk_1790ca0() { Unk_1790e10_update(reinterpret_cast<u64>(this)); }
    void Finalize() { Unk_1790f00(reinterpret_cast<Unk_1790ca0_View*>(this), &Unk_2774108); }
    u64 _0[0x48 / 8];
};
struct Unk_1790ca1 {
    ~Unk_1790ca1() { Unk_1790c90_update(this); }
    void Finalize() {
        Unk_1790de0_set(reinterpret_cast<Unk_1790de0*>(this), reinterpret_cast<u64>(&Unk_2774108));
    }
    u64 _0[0x48 / 8];
};
template <class T>
struct ArrayDeleter {
    void operator()(T* p) const {
        u64 n = field_8 / sizeof(T);
        for (u64 i = 0; i < n; ++i)
            p[i].~T();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

struct Unk_239b788_Target {
    Unk_1790b60_Texture field_0;
    std::unique_ptr<Unk_1790ca0[], ArrayDeleter<Unk_1790ca0>> field_d8;
    Unk_1790ca1 field_f8;
    Unk_239a418_Ref<Unk_239a418> field_140;
};
PKMN_SIZE_ASSERT(Unk_239b788_Target, 0x148);
class Unk_239b788 : public Unk_239b130 {
public:
    ~Unk_239b788() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void Finalize(Unk_239b788_Target& target, u64 n) {
        Unk_1790c30(&target.field_0, &Unk_2774108);
        for (u32 i = 0; i < n; ++i)
            target.field_d8[i].Finalize();
        target.field_f8.Finalize();
    }
    u64 field_58[10];
    Unk_5faec0_Block field_a8;
    Unk_239b788_Target field_c8[3];
    u32 field_4a0;
    u32 field_4a4;
};
// 0x71005fef00
Unk_239b788::~Unk_239b788() {
    u32 n = field_4a0 * field_4a4;
    for (Unk_239b788_Target& target : field_c8)
        Finalize(target, n);
}
