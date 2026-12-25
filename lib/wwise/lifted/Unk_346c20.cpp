// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_346460_Obj;
namespace nn { namespace os { struct MutexType; } }
struct Unk_24bbbb8_Data_0_c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24bbbb8_Data_0_c8_0* field_8;
    u8 _10[0x10];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0_c8_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0_c8_0, field_20, 0x20);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x15];
    u8 field_a8[0x20];
    Unk_24bbbb8_Data_0_c8_0** field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_d0, 0xd0);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_346b00(void*, Unk_346460_Obj*);
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;
extern u8 Unk_24bbc90;

// 0x7100346c20
void Unk_346c20(void* a0) {
    Unk_24bbbb8_Data_0* p0 = Unk_24bbbb8;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bbc90));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_a8));
    u32 v0 = p0->field_d0;
    if (v0 != 0) {
        Unk_24bbbb8_Data_0_c8_0** p1 = p0->field_c8;
        Unk_24bbbb8_Data_0_c8_0* p2 = *p1;
        Unk_24bbbb8_Data_0_c8_0* p3;
        u32 v1;
        if (p2 != nullptr) {
            p3 = p2;
            v1 = 0;
        } else {
            u32 v2 = 0;
            Unk_24bbbb8_Data_0_c8_0* p4;
            do {
                u32 v3 = v2 + 1;
                if (v3 >= v0) {
                    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_a8));
                    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bbc90));
                    return;
                }
                p4 = reinterpret_cast<Unk_24bbbb8_Data_0_c8_0*>(reinterpret_cast<u64*>(p1)[v3]);
                p3 = p4;
                v1 = v3;
                v2 = v3;
            } while (p4 == nullptr);
        }
        do {
            Unk_24bbbb8_Data_0_c8_0* p8;
            u32 v7;
            if (p3->field_20 != 0) {
                p3->vf2();
                if (p3->field_20 != 0) {
                    p3->field_20 = 0;
                    Unk_346b00(a0, reinterpret_cast<Unk_346460_Obj*>(p3));
                    p3->vf3();
                }
                Unk_24bbbb8_Data_0_c8_0* p5 = p3->field_8;
                Unk_24bbbb8_Data_0_c8_0* p6;
                u32 v6;
                if (p5 == nullptr) {
                    u32 v4 = p0->field_d0;
                    u32 v5 = v1 + 1;
                    Unk_24bbbb8_Data_0_c8_0* p7;
                    do {
                        if (v5 >= v4) {
                            p6 = nullptr;
                            v6 = v5;
                            break;
                        }
                        p7 = reinterpret_cast<Unk_24bbbb8_Data_0_c8_0*>(reinterpret_cast<u64*>(p0->field_c8)[v5]);
                        p6 = p7;
                        v6 = v5;
                        v5 = v5 + 1;
                    } while (p7 == nullptr);
                } else {
                    p6 = p5;
                    v6 = v1;
                }
                p3->vf3();
                p8 = p6;
                v7 = v6;
            } else {
                Unk_24bbbb8_Data_0_c8_0* p9 = p3->field_8;
                if (p9 == nullptr) {
                    u32 v8 = p0->field_d0;
                    u32 v9 = v1;
                    Unk_24bbbb8_Data_0_c8_0* p10;
                    do {
                        u32 v10 = v9 + 1;
                        if (v10 >= v8) {
                            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_a8));
                            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bbc90));
                            return;
                        }
                        p10 = reinterpret_cast<Unk_24bbbb8_Data_0_c8_0*>(reinterpret_cast<u64*>(p0->field_c8)[v10]);
                        p8 = p10;
                        v7 = v10;
                        v9 = v10;
                    } while (p10 == nullptr);
                } else {
                    p8 = p9;
                    v7 = v1;
                }
            }
            p3 = p8;
            v1 = v7;
        } while (p3 != nullptr);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_a8));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bbc90));
}
