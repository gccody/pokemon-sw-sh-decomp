// Scope: common
// Has an object's font and four parts loaded and makes the object that shows them, once; true
// when all are ready. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_f67230.h"

struct Unk_14d6820;

class Unk_2443f30 : public Unk_239a418 {
public:
    explicit Unk_2443f30(void* allocator);

    u8 _60[0x140 - 0x60];
    const Unk_14d6820* field_140;
    void* field_148;
    u8 _150[8];
};
PKMN_SIZE_ASSERT(Unk_2443f30, 0x158);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_140, 0x140);

// What loads files: the allocator it takes them from is set once.
struct Unk_ec2160_Files {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0xca0 - 0x10];
};
struct Unk_ec2160_Parts {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x198 - 0x10];
};

struct Unk_ec2160_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x120 - 0x10];
    Unk_ec2160_Files* field_120;
    u8 _128[0x5d0 - 0x128];
    Unk_ec2160_Files field_5d0;
    Unk_ec2160_Parts field_1270;
    u8 _1408[0x1428 - 0x1408];
    Unk_239a418_Ref<Unk_2443f30> field_1428;
};
PKMN_OFFSET_ASSERT(Unk_ec2160_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ec2160_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ec2160_Self, field_1270, 0x1270);
PKMN_OFFSET_ASSERT(Unk_ec2160_Self, field_1428, 0x1428);

void Unk_e7e400(void*, void*, void*);
bool Unk_e7e550(void*);
bool Unk_e7e890(void*, void*, u32);
bool Unk_e7ea20(void*);
bool Unk_1308340(void*);
bool Unk_14d6820_check(const Unk_14d6820*);
extern const char* const Unk_23f6c78 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6d80 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6d98 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6db0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6dc8 __attribute__((visibility("hidden")));

inline void Unk_ec2160_LoadFont(Unk_ec2160_Files* files, Unk_23f4660_Name&& path) {
    Unk_e7e400(files, &path, const_cast<char*>("font_fs_42_00.bffnt"));
}

inline void Unk_ec2160_Load(Unk_ec2160_Parts* parts, Unk_5cfaf0_Name&& name) {
    Unk_e7e890(parts, &name, 10);
}

// 0x7100ec2160 (Sword), 0x7100ec2190 (Shield)
bool Unk_ec2160(void* a0) {
    Unk_ec2160_Self* self = static_cast<Unk_ec2160_Self*>(a0);
    if (self->field_1428.m_ptr == nullptr) {
        Unk_239a418_Allocator* allocator = self->field_8;
        self->field_120 = &self->field_5d0;
        if (self->field_5d0.field_8 == nullptr)
            self->field_5d0.field_8 = allocator;
        if (self->field_1270.field_8 == nullptr)
            self->field_1270.field_8 = allocator;
        Unk_ec2160_LoadFont(&self->field_5d0, Unk_c46830(Unk_23f6c78));
        Unk_ec2160_Load(&self->field_1270, Unk_23f6d80.Unk_5cfad0());
        Unk_ec2160_Load(&self->field_1270, Unk_23f6d98.Unk_5cfad0());
        Unk_ec2160_Load(&self->field_1270, Unk_23f6db0.Unk_5cfad0());
        Unk_ec2160_Load(&self->field_1270, Unk_23f6dc8.Unk_5cfad0());
        self->field_1428 =
            Unk_239a418_Ref<Unk_2443f30>(Unk_New().Create<Unk_2443f30>(allocator, allocator));
    }
    bool ready = Unk_e7e550(&self->field_5d0);
    ready &= Unk_e7ea20(&self->field_1270);
    const Unk_2443f30* object = self->field_1428.m_ptr;
    const bool shown =
        Unk_1308340(object->field_148) ? Unk_14d6820_check(object->field_140) : false;
    return ready && shown;
}
