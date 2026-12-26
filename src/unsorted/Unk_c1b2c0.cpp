// Scope: common
//
// A demo (the class of vtable 0x71023d9910): loads the list of all demos,
// takes the one it was made for from it, makes the demo's own heap and the
// object that plays it, and lets all of that go again. Placeholder names:
// rename once the classes are known.
#include <memory>
#include <new>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/registry/Unk_7be640.h"

// The object that plays the demo (0x450 bytes; its constructor is
// 0x7100bc0340).
class alignas(16) Unk_23d40f8 : public Unk_239a418 {
public:
    explicit Unk_23d40f8(void* heap);

    u8 _60[0x2c0 - sizeof(Unk_239a418)];
    u32 field_2c0;
    u8 _2c4[0x450 - 0x2c4];
};
PKMN_SIZE_ASSERT(Unk_23d40f8, 0x450);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2c0, 0x2c0);

// The registered record of the demo's heap, reached through 0x71027ec550.
class Unk_23d9978 : public Unk_236d228 {
public:
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entry;
};
PKMN_SIZE_ASSERT(Unk_23d9978, 0x28);
extern Unk_23d9978* Unk_27ec550;

// What it's made with, a copy (src/unsorted/unk_133d350/Unk_13a4f20.h): the
// demo's name, where its heap comes from, and whether what's shown stays.
struct Unk_c1b030_Params {
    Unk_11069b0_String field_0;
    Unk_239f910_Base* field_20;
    u8 _28[0x40c - 0x28];
    bool field_40c;
    u8 _40d[0x438 - 0x40d];
};
PKMN_OFFSET_ASSERT(Unk_c1b030_Params, field_40c, 0x40c);
PKMN_SIZE_ASSERT(Unk_c1b030_Params, 0x438);

class Unk_c1b030 : public Unk_239a418_Base, public Unk_239a458 {
public:
    u32 field_50;
    Unk_c1b030_Params field_58;
    Unk_11069b0_String field_490;
    Unk_11069b0_String field_4b0;
    s64 field_4d0;
    bool field_4d8;
    Unk_11069b0_String field_4e0;
    u32 field_500;
    Unk_239a418_Ref<Unk_23d40f8> field_508;
    Unk_7c2da0 field_510;
    Unk_239f910* field_520;
    Unk_23d9978 field_528;
    std::unique_ptr<Unk_236d618, Unk_23f4660_Deleter> field_550;
    void* field_570[2];
    bool field_580;
    bool field_581;
};

PKMN_OFFSET_ASSERT(Unk_c1b030, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_580, 0x580);
PKMN_SIZE_ASSERT(Unk_c1b030, 0x588);

struct Unk_1357610;
struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1f0, 0x1f0);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_ee72b0_Owner;
struct Unk_24ba5a8_Data {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_88, 0x88);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

struct Unk_ed32f0;
struct Unk_ed3380;
struct Unk_5d1b50;
struct Unk_bc5730;
Unk_23f4660_Name Unk_130dae0(const char* path);
bool Unk_1106220(void* node);
bool Unk_1357610_check(const Unk_1357610* self);
Unk_239a418_Ref<Unk_239a418> Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index);
void Unk_601140(Unk_239a418* object, bool on, u32 which);
bool Unk_ed3380_check(const Unk_ed3380* self);
void Unk_ed32f0_call(const Unk_ed32f0* self, bool on);
void Unk_5d1b50_set(Unk_5d1b50* node);
void Unk_bc0ee0(void* self, void* arg);
void Unk_bc0fa0(void* self, void* demo, void* arg);
void Unk_bc5730_set(Unk_bc5730* self);

extern template Unk_23d40f8* Unk_New::Create<Unk_23d40f8>(Unk_239a418_Allocator*, Unk_239f910*&);

namespace {

inline bool Unk_c1b2c0_Loaded(const Unk_236d618& holder) {
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    return file && file->field_170;
}

// The object of the global's owner that the demo turns off while it plays.
inline Unk_239a418_Ref<Unk_239a418> Unk_c1b2c0_Shown() {
    return Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(
                          Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_88).m_ptr),
                      0);
}

// Makes a heap of `size` bytes in a block of `resource`, and records both.
inline Unk_239f910* Unk_c1b2c0_MakeHeap(Unk_7be720_Entry& record,
                                        Unk_239f910_Base* resource,
                                        const s64& size) {
    record.field_8 = resource;
    record.field_18 = size;
    record.field_10 = resource->vf2(size, 8);
    if (!record.field_10)
        record.field_8->vf23();
    Unk_239f910* heap =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          size - sizeof(Unk_239f910), nullptr);
    record.field_0 = heap;
    return heap;
}

// Released first, then cleared (Unk_239a418_Ref::Reset clears first).
template <class T>
inline void Unk_c1bd10_Clear(Unk_239a418_Ref<T>& ref) {
    if (ref.m_ptr) {
        static_cast<Unk_239a458*>(ref.m_ptr)->vf5();
        ref.m_ptr = nullptr;
    }
}

// Destroys it and frees its block.
inline void Unk_c1b2c0_FreeHeap(Unk_7be720_Entry& record) {
    record.field_0->~Unk_239f910();
    record.field_0 = nullptr;
    record.field_8->vf3(record.field_10, record.field_18, 8);
    record.field_10 = nullptr;
    record.field_18 = 0;
    record.field_8 = nullptr;
}

inline Unk_23d40f8* Unk_c1b2c0_MakePlayer(Unk_239f910*& heap) {
    Unk_23d40f8* player =
        Unk_New().Create<Unk_23d40f8>(reinterpret_cast<Unk_239a418_Allocator*>(heap), heap);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(player));
    return player;
}

inline bool Same(const Unk_112dd40& a, const Unk_112dd40& b) {
    return a.hash == b.hash;
}

}  // namespace

void Unk_c1b890(Unk_c1b030* self, Unk_11069b0_String name);

// Hands the object that plays it the demo.
inline void Unk_c1b2c0_Start(Unk_c1b030* self) {
    Unk_bc0ee0(self->field_508.m_ptr, &self->field_570);
    Unk_bc0fa0(self->field_508.m_ptr, &self->field_490, &self->field_58);
}

// 0x7100c1b2c0: whether it's ready to play, or there's nothing to play.
bool Unk_c1b2c0(Unk_c1b030* self) {
    switch (self->field_500) {
        case 0: {
            Unk_239a418_Allocator* heap = self->field_8;
            self->field_550 = Unk_2771620_MakeUnique<Unk_236d618>(heap);
            Unk_5dd790_Request(*self->field_550, Unk_130dae0("bin/demo/demo_data.prmb"),
                               self->field_8);
            self->field_500++;
            break;
        }
        case 1: {
            if (!Unk_c1b2c0_Loaded(*self->field_550))
                break;
            Unk_c1b890(self, self->field_58.field_0);
            {
                Unk_239a418_Ref<Unk_239a418> skip = Unk_24ba4e0->field_1f0;
                if (self->field_4d8 &&
                    Unk_1357610_check(reinterpret_cast<const Unk_1357610*>(skip.m_ptr))) {
                    self->field_580 = true;
                    self->field_500 = 3;
                    return true;
                }
                if (!self->field_58.field_40c) {
                    Unk_239a418_Ref<Unk_239a418> shown = Unk_c1b2c0_Shown();
                    Unk_601140(shown.m_ptr, false, 7);
                    self->field_581 =
                        Unk_ed3380_check(reinterpret_cast<const Unk_ed3380*>(shown.m_ptr));
                    Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(shown.m_ptr), false);
                }
                Unk_239f910* heap = Unk_c1b2c0_MakeHeap(Unk_27ec550->m_entry,
                                                        self->field_58.field_20, self->field_4d0);
                self->field_520 = heap;
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(heap));
                self->field_510 = reinterpret_cast<Unk_7c2da0&>(handle);
                self->field_508 =
                    Unk_239a418_Ref<Unk_23d40f8>(Unk_c1b2c0_MakePlayer(self->field_520));
                Unk_c1b2c0_Start(self);
                self->field_500++;
            }
            break;
        }
        case 2:
            if (self->field_508.m_ptr->field_2c0 == 2)
                self->field_500 = 3;
            break;
        case 3:
            return true;
    }
    return false;
}

// 0x7100c1bd10: lets go of it once it has played; whether it's all gone.
bool Unk_c1bd10(Unk_c1b030* self) {
    switch (self->field_500) {
        case 3:
        case 4:
            if (self->field_580)
                return true;
            Unk_bc5730_set(reinterpret_cast<Unk_bc5730*>(self->field_508.m_ptr));
            self->field_500 = 5;
            break;
        case 5:
            if (self->field_508.m_ptr->field_2c0 != 6)
                break;
            if (!self->field_58.field_40c) {
                Unk_239a418_Ref<Unk_239a418> shown = Unk_c1b2c0_Shown();
                Unk_601140(shown.m_ptr, true, 7);
                Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(shown.m_ptr), self->field_581);
            }
            Unk_c1bd10_Clear(self->field_508);
            self->field_500++;
            break;
        case 6:
            if (!Unk_7c2db0(&self->field_510, 0))
                break;
            Unk_c1b2c0_FreeHeap(Unk_27ec550->m_entry);
            self->field_500++;
            break;
        case 7:
            return true;
    }
    return false;
}

// 0x7100c1b890
void Unk_c1b890(Unk_c1b030* self, Unk_11069b0_String name) {
    Unk_1106320_Node root = Unk_1106f30(Unk_5dd790_FileOf(*self->field_550)->field_190,
                                        Unk_5dd790_FileOf(*self->field_550)->field_180);
    if (!Unk_1106220(&root))
        return;
    const Unk_1106320_Node demos = root.Unk_11063e0("demoParamList");
    u32 i = 0;
    while (i < Unk_1106280(demos)) {
        const Unk_1106320_Node demo = demos.Unk_1106320(static_cast<s32>(i++));
        if (Same(name, demo.Unk_11063e0("name").Unk_11069b0(""))) {
            self->field_490 = demo.Unk_11063e0("name").Unk_11069b0("");
            self->field_4b0 = demo.Unk_11063e0("path").Unk_11069b0("");
            self->field_4d0 = demo.Unk_11063e0("memSize").Unk_11065b0(0);
            self->field_4d8 = demo.Unk_11063e0("isDemoSkipEnable").Unk_11065b0(0) != 0;
            self->field_4e0 = demo.Unk_11063e0("arcFile").Unk_11069b0("");
            break;
        }
    }
}
