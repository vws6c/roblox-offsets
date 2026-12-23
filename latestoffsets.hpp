#pragma once

/*
  Zela Dumper 
   Made by king_okr, vws6c & pibbly
   File: c1f9d027352b4852
   Time taken: 62.84s
   Offsets found: 182
   Date: 2026-12-22 23:14:33
   disclaimer this dumper is being rebuilt and some offsets may be wrong as i add new oens, get rid of irrelevant ones, and fix the wrong ones.
*/

#include <cstdint>
#include <Windows.h>

struct lua_State;
struct YieldState;
struct YieldingLuaThread;
struct DataModel;
struct TaskScheduler;

#define REBASE(Address) (Address + reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr)))

namespace Offsets
{
    const uintptr_t Print = REBASE(0x1DA7660);
    const uintptr_t OpcodeLookupTable = REBASE(0x77EBE1C);
    const uintptr_t ScriptContextResume = REBASE(0x20EA0B0);
    const uintptr_t GetLuaStateForInstance = REBASE(0x2018BE0);
        const uintptr_t GetTLSPointer = REBASE(0x8840);

    namespace Luau
    {
        // Luau_Execute Not found
        const uintptr_t luauloaddtcc = REBASE(0x2104AE0);
        const uintptr_t LuaO_NilObject = REBASE(0x6C1B2B8);
        const uintptr_t LuaH_DummyNode = REBASE(0x6C1B170);
        // luaT_Eventnames Not found
        const uintptr_t luaf_newproto = REBASE(0x2492EA1);
        const uintptr_t freeobj = REBASE(0x24E03E0);
        const uintptr_t luaF_freeproto = REBASE(0x25527C0);
        const uintptr_t PushInstance = REBASE(0x1FFD5A0);
        const uintptr_t loadsafe = REBASE(0x24E5380);
        const uintptr_t ConnectionDisconnect = REBASE(0x1FD8140);
        // luaM_toobig Not found
        const uintptr_t luaL_typerrorL = REBASE(0x24CFAE0);
        const uintptr_t luaL_argerrorL = REBASE(0x24CFA60);
    }

    namespace RemoteEvent // (credits ravage)
    {
        const uintptr_t FireClient = REBASE(0x3FE3170);
        const uintptr_t FireServer = REBASE(0x3FE2FE0);
        const uintptr_t InvokeServer = REBASE(0x405A6E0);
        const uintptr_t InvokeClient = REBASE(0x405A9D0);
        const uintptr_t FireAllClients = REBASE(0x3FE3390);
    }

    namespace LuaLib
    {
        const uintptr_t print = REBASE(0x25119C0);
        const uintptr_t assert = REBASE(0x2516B00);
        const uintptr_t error = REBASE(0x2511E10);
        const uintptr_t gcinfo = REBASE(0x2514AE0);
        const uintptr_t getfenv = REBASE(0x2513920);
        const uintptr_t getmetatable = REBASE(0x2512D50);
        const uintptr_t next = REBASE(0x2516060);
        const uintptr_t newproxy = REBASE(0x2517700);
        const uintptr_t rawequal = REBASE(0x2513C10);
        const uintptr_t rawget = REBASE(0x2513D20);
        const uintptr_t rawset = REBASE(0x25142A0);
        const uintptr_t rawlen = REBASE(0x2514A40);
        const uintptr_t select = REBASE(0x2516BB0);
        const uintptr_t setfenv = REBASE(0x25139E0);
        const uintptr_t setmetatable = REBASE(0x2512EE0);
        const uintptr_t tonumber = REBASE(0x2511A80);
        const uintptr_t tostring = REBASE(0x25176A0);
        const uintptr_t type = REBASE(0x2514B00);
        const uintptr_t typeof = REBASE(0x25155B0);
        // pcall Not found
    }

    namespace StringLib
    {
        const uintptr_t byte = REBASE(0x2524FD0);
        const uintptr_t find = REBASE(0x2527800);
        const uintptr_t format = REBASE(0x2529FF0);
        const uintptr_t gmatch = REBASE(0x2527BF0);
        const uintptr_t gsub = REBASE(0x2529620);
        const uintptr_t len = REBASE(0x2522FA0);
        const uintptr_t lower = REBASE(0x25243F0);
        const uintptr_t match = REBASE(0x2527810);
        const uintptr_t pack = REBASE(0x252DBF0);
        const uintptr_t packsize = REBASE(0x252E550);
        const uintptr_t rep = REBASE(0x2524690);
        const uintptr_t reverse = REBASE(0x25242A0);
        const uintptr_t split = REBASE(0x252A580);
        const uintptr_t sub = REBASE(0x2523050);
        const uintptr_t unpack = REBASE(0x252E8C0);
        const uintptr_t upper = REBASE(0x2524540);
        const uintptr_t char_ = REBASE(0x2525260);
    }

    namespace TableLib
    {
        const uintptr_t clear = REBASE(0x24F57E0);
        const uintptr_t clone = REBASE(0x24F5A30);
        const uintptr_t concat = REBASE(0x24F2080);
        const uintptr_t create = REBASE(0x24F47E0);
        const uintptr_t foreach = REBASE(0x24EE910);
        const uintptr_t foreachi = REBASE(0x24EDB90);
        const uintptr_t freeze = REBASE(0x24F5830);
        const uintptr_t getn = REBASE(0x24EFD40);
        const uintptr_t insert = REBASE(0x24F0F20);
        const uintptr_t isfrozen = REBASE(0x24F5980);
        const uintptr_t maxn = REBASE(0x24EFA80);
        const uintptr_t move = REBASE(0x24F1490);
        const uintptr_t remove = REBASE(0x24F1120);
        const uintptr_t sort = REBASE(0x24F4660);
        const uintptr_t pack = REBASE(0x24F23A0);
        const uintptr_t unpack = REBASE(0x24F2FE0);
        const uintptr_t find = REBASE(0x24F4FC0);
    }

    namespace Bit32Lib
    {
        const uintptr_t arshift = REBASE(0x2548C40);
        const uintptr_t band = REBASE(0x2548660);
        const uintptr_t bnot = REBASE(0x2548910);
        const uintptr_t bor = REBASE(0x2548710);
        const uintptr_t btest = REBASE(0x2548690);
        const uintptr_t bxor = REBASE(0x2548810);
        const uintptr_t byteswap = REBASE(0x2549500);
        const uintptr_t countlz = REBASE(0x2549260);
        const uintptr_t countrz = REBASE(0x25493B0);
        const uintptr_t extract = REBASE(0x2549060);
        const uintptr_t lrotate = REBASE(0x2548E50);
        const uintptr_t lshift = REBASE(0x2548A30);
        const uintptr_t replace = REBASE(0x2549120);
        const uintptr_t rrotate = REBASE(0x2548ED0);
        const uintptr_t rshift = REBASE(0x2548B30);
    }

    namespace Utf8Lib
    {
        const uintptr_t codepoint = REBASE(0x251D090);
        const uintptr_t codes = REBASE(0x251E5A0);
        const uintptr_t offset = REBASE(0x251E050);
        const uintptr_t char_ = REBASE(0x251D430);
        const uintptr_t len = REBASE(0x251CDB0);
    }

    namespace CoroutineLib
    {
        // close_ Not found
        const uintptr_t isyieldable = REBASE(0x2543690);
        const uintptr_t running = REBASE(0x2543620);
        const uintptr_t status = REBASE(0x2541A80);
        const uintptr_t wrap = REBASE(0x2543350);
        const uintptr_t yield = REBASE(0x25435C0);
        const uintptr_t create = REBASE(0x2542DE0);
        // resume Not found
    }

    namespace BufferLib
    {
        const uintptr_t fromstring = REBASE(0x253BA70);
        const uintptr_t readbits = REBASE(0x253D950);
        const uintptr_t readf32 = REBASE(0x253E720);
        const uintptr_t readf64 = REBASE(0x253E890);
        const uintptr_t readi16 = REBASE(0x253E1A0);
        const uintptr_t readi32 = REBASE(0x253E460);
        const uintptr_t readi8 = REBASE(0x253DEE0);
        // readinteger Not found
        const uintptr_t readstring = REBASE(0x253C540);
        const uintptr_t readu16 = REBASE(0x253E300);
        const uintptr_t readu32 = REBASE(0x253E5C0);
        const uintptr_t readu8 = REBASE(0x253E040);
        const uintptr_t writebits = REBASE(0x253DB90);
        const uintptr_t writef32 = REBASE(0x253EE70);
        const uintptr_t writef64 = REBASE(0x253F000);
        const uintptr_t writei16 = REBASE(0x253EB70);
        const uintptr_t writei32 = REBASE(0x253ECF0);
        const uintptr_t writei8 = REBASE(0x253E9F0);
        // writeinteger Not found
        const uintptr_t writestring = REBASE(0x253D0C0);
        const uintptr_t writeu16 = REBASE(0x253EB70);
        const uintptr_t writeu32 = REBASE(0x253ECF0);
        const uintptr_t writeu8 = REBASE(0x253E9F0);
        const uintptr_t copy = REBASE(0x253D410);
        const uintptr_t fill = REBASE(0x253D700);
        const uintptr_t len = REBASE(0x253D360);
        const uintptr_t tostring = REBASE(0x253BB40);
        const uintptr_t create = REBASE(0x253B9C0);
    }

    namespace Task
    {
        const uintptr_t spawn = REBASE(0x21AC380);
        const uintptr_t defer = REBASE(0x21ABEA0);
        const uintptr_t delay = REBASE(0x21A2BD0);
        const uintptr_t wait = REBASE(0x21A5FD0);
        const uintptr_t cancel = REBASE(0x21ACE20);
        // synchronize Not found
        // desynchronize Not found
    }

    namespace ExtraSpace
    {
        const uintptr_t RequireBypass = 0xB58;
        const uintptr_t IsRobloxScript = 0x130;
        const uintptr_t LockViolationInstanceCrash = REBASE(0x870BC88);
    }

    namespace Globals
    {
        const uintptr_t IdentityPtr = REBASE(0x8A92708);
    }

    namespace TaskScheduler
    {
        // TaskSchedulerTargetFps Not found insert :sob:
        // TaskSchedulerPointer Not found insert :sob:
        const uintptr_t JobStart = 0xC8;
        const uintptr_t JobName = 0x18;
    }

    namespace TaskScheduler
    {
        const uintptr_t SetFFlag = REBASE(0x4FD0190);
        const uintptr_t GetFFlag = REBASE(0x4FCC760);
    }

    namespace Raknet
    {
        const uintptr_t RaknetSend = REBASE(0x32347F0);
        const uintptr_t RaknetReceive = REBASE(0x32314C0);
        const uintptr_t DeallocatePacket = REBASE(0x3251BD0);
        const uintptr_t vtable = REBASE(0x75B0990);
    }

    namespace Misc
    {
        const uintptr_t GetCurrentThreadId = REBASE(0x8B00);
    }

    namespace Allocation
    {
        const uintptr_t RobloxAllocate = REBASE(0x4F93B50);
        const uintptr_t RobloxDeallocate = REBASE(0x4F935D0);
    }
}

namespace Roblox
{
    inline auto Print = (uintptr_t(*)(int, const char*, ...))Offsets::Print;
    inline auto Luau_Execute = (void(__fastcall*)(lua_State*))Offsets::Luau::Luau_Execute;
    inline auto GetLuaStateForInstance = (lua_State*(__fastcall*)(uint64_t, uint64_t*, uint64_t*))Offsets::GetLuaStateForInstance;
    inline auto ScriptContextResume = (uint64_t(__fastcall*)(uint64_t, YieldState*, YieldingLuaThread**, uint32_t, uint8_t, uint64_t))Offsets::ScriptContextResume;
}
