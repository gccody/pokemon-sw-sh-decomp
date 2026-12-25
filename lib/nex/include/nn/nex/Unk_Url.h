#pragma once
// NEX 4.6.8: a URL in its parts (0x71015d5c80 to 0x71015d6600; the names are placeholders).
#include <nn/nex/String.h>

struct Unk_15d65c0;
struct Unk_15d65d0;
struct Unk_15d65e0;
void Unk_15d5c80(void* self, void* url);
void Unk_15d6280(void* self);
const nn::nex::String* Unk_15d65c0_get(const Unk_15d65c0* self);
const nn::nex::String* Unk_15d65d0_get(const Unk_15d65d0* self);
u16 Unk_15d65e0_get(const Unk_15d65e0* self);
void Unk_15d65f0(void* self, void* scheme);
// The host and the port.
void Unk_15d6600(void* self, void* host, u32 port);

class Unk_15d5c80_Url {
public:
    explicit Unk_15d5c80_Url(const nn::nex::String& url) {
        Unk_15d5c80(this, const_cast<nn::nex::String*>(&url));
    }
    ~Unk_15d5c80_Url() { Unk_15d6280(this); }
    const nn::nex::String& Unk_GetScheme() const {
        return *Unk_15d65c0_get(reinterpret_cast<const Unk_15d65c0*>(this));
    }
    const nn::nex::String& Unk_GetHost() const {
        return *Unk_15d65d0_get(reinterpret_cast<const Unk_15d65d0*>(this));
    }
    u16 Unk_GetPort() const {
        return Unk_15d65e0_get(reinterpret_cast<const Unk_15d65e0*>(this));
    }
    void Unk_SetScheme(const nn::nex::String& scheme) {
        Unk_15d65f0(this, const_cast<nn::nex::String*>(&scheme));
    }
    void Unk_SetHost(const nn::nex::String& host, u16 port) {
        Unk_15d6600(this, const_cast<nn::nex::String*>(&host), port);
    }
    // 0x71015d6310: the whole text.
    nn::nex::String Unk_15d6310() const;

    u64 _0[0x150 / 8];
};
