// Scope: common
// NEX 4.6.8: nn::nex::Ticket: its constructors and how a server reads one.
#include <new>

#include <nn/nex/Unk_StringMove.h>

#include "Unk_163bcc0.h"
#include "Unk_244f8c0.h"

// 0x71016314c0: the key made of the server's and the ticket's.
nn::nex::Key Unk_16314c0(void* a0, void* a1);
// 0x71015bb6c0: assigns a text.
void Unk_15bb6c0(nn::nex::String* self, const char* text);

// 0x71016312b0
bool Unk_16310f0::Unk_16312b0(const nn::nex::Buffer& in, nn::nex::Buffer* out,
                              const nn::nex::Key& key) {
    nn::nex::HMACChecksum checksum;
    if (!checksum.Unk_15c63b0(key)) {
        return false;
    }
    nn::nex::Buffer data(in);
    if (!checksum.Unk_15c47c0(&data)) {
        return false;
    }
    nn::nex::RC4Encryption encryption;
    if (!encryption.Unk_15c6bc0(key)) {
        return false;
    }
    return encryption.vf4(data, out) == 0;
}

// 0x7101636d60
nn::nex::Ticket::Ticket(const Buffer& data, u64 server) {
    new (field_10) Buffer(data);
    field_50 = server;
    new (field_58) Key();
    new (&field_80) Unk_163b710_Time();
    field_88 = 1;
    field_8c = 1;
    new (&field_90) String();
    field_8 = false;
}

// 0x7101636dd0
nn::nex::Ticket::Ticket(const Buffer& data, u64 id, u64 server, const Key& key,
                        Unk_163b710_Time time, u32 a5, u32 a6, const String& text) {
    new (field_10) Buffer(data);
    field_48 = id;
    field_50 = server;
    new (field_58) Unk_244fb08(const_cast<Key*>(&key));
    new (&field_80) Unk_163b710_Time(time);
    field_88 = a5;
    field_8c = a6;
    new (&field_90) String(text);
    field_8 = true;
}

// 0x7101636f40
void nn::nex::Ticket::Unk_1636f40(Unk_16310f0* keys, const Key& key) {
    Key serverKey = Unk_16314c0(&keys->m_key, const_cast<Key*>(&key));
    Unk_244f8c0 stream;
    if (!keys->Unk_16312b0(*reinterpret_cast<const Buffer*>(field_10), stream.field_10,
                           serverKey)) {
        return;
    }
    field_8 = true;
    Unk_15c7560_set(reinterpret_cast<Unk_15c7560*>(&stream));
    u64 date;
    stream.Unk_Read(&date);
    *reinterpret_cast<Unk_163b710_Time*>(&field_80) = Unk_163b710_Time(date);
    stream.Unk_Read(&field_48);
    Unk_15c7970(&stream, reinterpret_cast<Unk_244fb08*>(field_58)->Unk_15ce610(0x20), 0x20 * 8);
    stream.Unk_Read(&field_88);
    stream.Unk_Read(&field_8c);
    Unk_15bb6c0(&field_90, "");
    if (stream.Unk_HasMore()) {
        Buffer rest;
        Unk_15c7c40(&stream, &rest);
        if (rest.m_size != 0) {
            char* last = reinterpret_cast<char*>(rest.GetData());
            last[rest.m_size - 1] = '\0';
            Unk_Move(String(last), field_90);
        }
    }
}

// 0x7101637270
bool nn::nex::Ticket::Unk_1637270() const {
    return field_8;
}
