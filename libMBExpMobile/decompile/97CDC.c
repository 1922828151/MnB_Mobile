/*
 * func-name: _ZN5Agent13handle_pushesEv
 * func-address: 0x97cdc
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x753c8
 */

int __fastcall Agent::handle_pushes(int this)
{
  int v1; // r2
  int v2; // r1
  int v3; // r3
  bool v4; // nf
  unsigned int v5; // r1
  int v6; // [sp+0h] [bp-10h] BYREF
  int v7; // [sp+4h] [bp-Ch] BYREF

  if ( *(_BYTE *)(this + 23488) )
  {
    *(_BYTE *)(this + 23488) = 0;
    if ( !*(_DWORD *)(this + 40) )
    {
      v1 = *(_DWORD *)(this + 1216);
      if ( v1 >= 0 )
      {
        v2 = this + 8 * v1;
        v3 = *(_DWORD *)(v2 + 1124);
        v4 = v3 < 0;
        if ( v3 >= 0 )
        {
          v2 = *(_DWORD *)(v2 + 1124);
          v4 = v2 < 0;
        }
        if ( !v4 )
        {
          if ( *(_DWORD *)(this + 4 * v1 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v2 + 3019) & 0x20) != 0 )
          {
            if ( v2 < -1 )
              return this;
            ++v2;
          }
          v5 = *(unsigned __int8 *)(item_kinds + 3120 * v2 + 3016) - 8;
          if ( v5 <= 9 && ((0x307u >> v5) & 1) != 0 && *(_DWORD *)(this + 23188) == 1 && !*(_DWORD *)(this + 23192) )
          {
            v7 = 1;
            v6 = 439;
            return Agent::set_action_channel((Agent *)this, &v7, &v6);
          }
        }
      }
    }
  }
  return this;
}
