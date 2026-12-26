// Scope: common
//
// The report's app: its start (0x710133d490) and what's asked until its files
// are read (0x710133d9a0).
#include "contents/common/app_start.h"
#include "contents/common/framework.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

#include <arm_neon.h>

// The holders of the report's files and what's made of them (0x480 bytes).
class Unk_23c1480 : public Unk_236d3d8 {};
class Unk_23c1440 : public Unk_236d3d8 {};
class Unk_23983c0 : public Unk_236d3d8 {};
struct alignas(16) Unk_1340a40_Files {
    explicit Unk_1340a40_Files(Unk_239a418_Allocator* allocator)
        : field_440(allocator),
          field_448(0),
          field_450(0),
          field_458(0),
          field_460(0),
          field_468(0),
          field_470(false) {}

    Unk_23c1480 field_0[2];
    Unk_23c1440 field_220;
    Unk_23983c0 field_330;
    Unk_239a418_Allocator* field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    bool field_470;
};
PKMN_SIZE_ASSERT(Unk_1340a40_Files, 0x480);
PKMN_OFFSET_ASSERT(Unk_1340a40_Files, field_440, 0x440);

// Destroys them (0x710133e930) and loads them (0x7101340a40).
void Unk_133e930(void* files);
void Unk_1340a40(void* files, void* heap);
template <>
inline void Unk_23f4660_Deleter::operator()(Unk_1340a40_Files* files) const {
    Unk_133e930(files);
    field_0->vf3(reinterpret_cast<u64>(files), field_8, field_10);
}

class Unk_2431618 : public Unk_23f4660 {
public:
    void Unk_SetField620(Unk_Ref ref) { field_620 = ref; }

    u8 _5d0[0x620 - 0x5d0];
    Unk_Ref field_620;
};
PKMN_OFFSET_ASSERT(Unk_2431618, field_620, 0x620);

struct Unk_133d490_700 {
    void* field_0;
    Unk_Ref field_8;
};
struct Unk_133d490_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_133d490_700* field_700;
    Unk_Ref field_708;
    Unk_239a418_Ref<Unk_2431618> field_710;
    std::unique_ptr<Unk_1340a40_Files, Unk_23f4660_Deleter> field_718;
};
PKMN_OFFSET_ASSERT(Unk_133d490_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_133d490_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_133d490_Self, field_718, 0x718);

void Unk_133d7f0(void* app);
Unk_239a418_Allocator* Unk_e7c160(void* app);

// 0x710133d490
void Unk_133d490(Unk_133d490_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0xc00000);
    Unk_133d7f0(self);
    static_cast<void>(Unk_Ref(self->field_2b8.m_ptr));
    Unk_78f240(self);
    Unk_78f150(self);
    self->field_710 = Unk_AddView<Unk_2431618>(self, "ViewReport");
    UNK_CHECK(self->field_710.m_ptr != nullptr);
    self->field_710.m_ptr->Unk_SetField620(self->field_708);
    self->field_718 = Unk_2771620_MakeUnique<Unk_1340a40_Files>(Unk_e7c160(self), Unk_e7c160(self));
    Unk_1340a40(self->field_718.get(), Unk_e7c160(self));
    Unk_LoadMessages(self, Unk_5cfad0_Literal("common/report.dat").Unk_5cfad0());
}

// A temporary's address, for a function that takes it untyped.
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

struct Unk_24ba5a8_Data {
    u8 _0[0x88];
    Unk_Ref field_88;
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// The app's two at +0x70 and +0x78, as Unk_1340e50 takes them.
struct Unk_1340e50_Pair {
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
struct Unk_133d9a0_App {
    Unk_Ref Unk_Get70() const { return field_70; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Get78() const { return field_78; }
    Unk_1340e50_Pair Unk_GetPair() const { return {Unk_Get70().m_ptr, Unk_Get78().m_ptr}; }

    u8 _0[0x70];
    Unk_Ref field_70;
    Unk_239a418_Ref2<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_133d9a0_App, field_78, 0x78);

struct Unk_1340e10;
struct Unk_ee72b0_Owner;
bool Unk_e7ea20(void*);
bool Unk_1340e10_check(const Unk_1340e10*);
void Unk_1343ce0(void* view, u32 a1);
void Unk_1343380(void* view, Unk_Ref ref);
Unk_Ref Unk_ee78c0(const Unk_ee72b0_Owner* owner);
void Unk_1340e50(void* files, void* pair, Unk_Ref ref);
u32 Unk_e921d0(Unk_239a418* owner);
void Unk_13412b0(void* files, u8 a1);
void Unk_1341210(void* files, float32x4_t pos);
void Unk_1341250(void* files, float32x4_t pos);
void Unk_1341260(void* files, float32x4_t rot);

inline bool Unk_133d9a0_IsRead(Unk_133d490_Self* self) {
    bool read = self->field_b8 != nullptr ? Unk_e7ea20(self->field_b8) : true;
    bool allRead = Unk_1340e10_check(reinterpret_cast<Unk_1340e10*>(self->field_718.get()));
    return read && allRead;
}

// 0x710133d9a0
bool Unk_133d9a0(Unk_133d490_Self* self) {
    bool read = Unk_133d9a0_IsRead(self);
    if (read) {
        Unk_2431618* view = reinterpret_cast<Unk_a7bb80_Views*>(self->field_548)
                                ->Unk_a7bb80<Unk_2431618>("ViewReport");
        Unk_1343ce0(view, 0);
        Unk_1343380(view, self->field_700->field_8);
        Unk_Ref owner = Unk_24ba5a8->field_88;
        Unk_1340e50(self->field_718.get(),
                    Unk_AddressOf(reinterpret_cast<const Unk_133d9a0_App*>(self)->Unk_GetPair()),
                    Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr)));
        Unk_13412b0(self->field_718.get(),
                    Unk_e921d0(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba5a8->field_90.m_ptr).m_ptr));
        Unk_1341210(self->field_718.get(), float32x4_t{-9.0f, 0.0f, 0.0f, 0.0f});
        Unk_1341260(self->field_718.get(), float32x4_t{0.0f, 0.0f, 0.0f, 0.0f});
        Unk_1341250(self->field_718.get(), float32x4_t{0.0f, 0.0f, 550.0f, 0.0f});
    }
    return read;
}
