// Scope: common
// The outer table of the battle sequence functions: runs the function of a command's hash, or, with
// the last argument set, what this class itself does for some of the commands. Placeholder names:
// rename once the classes are known.
#include <cstring>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_9fc810_Self;
struct Unk_9fca60_Self;

void Unk_9f9ae0(void* self, void* seq, void* hash);
void Unk_9f9de0(void* self, u64 seq);
void Unk_9f9ef0(void* self, u64 seq);
void Unk_9fa030(void* self, void* seq);
void Unk_9fac70(void* self, void* seq);
void Unk_9fb5d0(void* self, u64 seq);
void Unk_9fb710(void* self, void* seq);
void Unk_9fb9b0(void* self, u64 seq);
void Unk_9fbad0(void* self, void* seq);
void Unk_9fbd40(Unk_9fc810_Self* self, void* seq);
void Unk_9fbf90(void* self, void* seq);
void Unk_9fc350(void* self, void* seq);
void Unk_9fc580(Unk_9fc810_Self* self);
void Unk_9fc810(Unk_9fc810_Self* self);
void Unk_9fca60(Unk_9fca60_Self* self, void* seq, const u64* cmd);

bool Unk_95c520(Unk_23c4ef0_Owner* owner, const u64* hash);
void Unk_944940(Unk_23c4ef0_Owner* owner, u32 kind);
void Unk_962460(void* owner, void* name);
void Unk_9624c0(void* owner, void* name);
void Unk_c1e8f0(void* loader, u64 path, void* allocator, u32 kind);

// 0x71009f93a0
void Unk_23c4ef0::vf2(void* arg1, const u64* hash, bool arg3) {
    if (field_71)
        return;
    if (!Unk_95c520(field_8, hash))
        return;
    if (!arg3) {
        field_50->find(*hash)->second(arg1, field_8, hash);
        return;
    }
    const u64 seq = reinterpret_cast<u64>(arg1);
    switch (*hash) {
        case 0xa64d57d651163edd: {
            s32 kind;
            Unk_23c4ef0_ReadS32(arg1, &kind);
            u8& side = reinterpret_cast<u8*>(field_8)[0x14c0];
            side = side == 0;
            Unk_944940(field_8, kind);
            break;
        }
        case 0x3c8b429a398e3945: {
            u64 read;
            Unk_23c4ef0_ReadU64(arg1, &read);
            Unk_23c4ef0_Owner* owner = field_8;
            u64 name = read;
            Unk_9624c0(owner, &name);
            break;
        }
        case 0xd0115e953148e587: {
            char name[0x80];
            Unk_140bcf0(arg1, name, sizeof(name), 1);
            Unk_23c4ef0_Owner* owner = field_8;
            Unk_5cfaf0_Name hashed(name, strlen(name));
            Unk_962460(owner, &hashed);
            break;
        }
        case 0xdc5c83722256290e: {
            Unk_23f4660_Name path;
            Unk_140bd70(seq, &path, true);
            void* allocator = field_8->field_d8;
            Unk_c1e8f0(field_8->field_508, reinterpret_cast<u64>(&path), allocator, 0);
            break;
        }
        case 0xfb4e2cbef0444eef:
        case 0x0cbbf3e7c7811b3f:
        case 0xe154466018073471:
        case 0xc9c033552b07df9f:
        case 0xcb525a3cd9835de1:
        case 0x5b96a0c3765da92f:
            Unk_9f9ef0(this, seq);
            break;
        case 0xd955da73e8984751:
        case 0xfb933e6cd02218e1:
            Unk_9fa030(this, arg1);
            break;
        case 0x49d742edb8cdaa26:
            Unk_9fbf90(this, arg1);
            break;
        case 0x99efa49307842047:
            Unk_9fac70(this, arg1);
            break;
        case 0xa50b71aadf9f1eca:
            Unk_9fc810(reinterpret_cast<Unk_9fc810_Self*>(this));
            break;
        case 0x4c452e1b0aff246e:
            Unk_9fb710(this, arg1);
            break;
        case 0x3227eed179b9f442:
            Unk_9fbd40(reinterpret_cast<Unk_9fc810_Self*>(this), arg1);
            break;
        case 0xfadd3236d5db9955:
            Unk_9fc580(reinterpret_cast<Unk_9fc810_Self*>(this));
            break;
        case 0x707b5333e6248116:
            Unk_9fb9b0(this, seq);
            break;
        case 0x329bd8ec0db2e523:
            Unk_9f9de0(this, seq);
            break;
        case 0x33aefffc942de28e:
            Unk_9fc350(this, arg1);
            break;
        case 0x0f8db796ba735268:
            Unk_9fbad0(this, arg1);
            break;
        case 0x2c6c29889875ec3e:
            Unk_9fca60(reinterpret_cast<Unk_9fca60_Self*>(this), arg1, hash);
            break;
        case 0xebdddbf36fff639f:
            Unk_9fb5d0(this, seq);
            break;
        case 0xf04aaaaf1ee641f0:
            Unk_9f9ae0(this, arg1, const_cast<u64*>(hash));
            break;
    }
}
