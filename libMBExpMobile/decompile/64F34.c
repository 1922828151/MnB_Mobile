/*
 * func-name: _ZNK5Agent11is_chargingEv
 * func-address: 0x64f34
 * export-type: decompile
 * callers: 0xf8878, 0xf8ac0, 0xfa740, 0xff188, 0x2da320
 * callees: none
 */

bool __fastcall Agent::is_charging(Agent *this)
{
  _BOOL4 v1; // r1
  _BOOL4 v2; // r2
  int v3; // r2
  int v4; // r1

  v1 = 0;
  v2 = 0;
  if ( (*((_DWORD *)this + 220) & 0xFFFFFFFE) == 0x84 )
    v2 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
  if ( *((_DWORD *)this + 220) == 476 )
    v1 = *((_DWORD *)this + 221) == 476;
  v3 = v2 || v1;
  v4 = 0;
  if ( v3 == 1 )
    return *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1;
  return v4;
}
