/*
 * func-name: _ZN7Mission12tick_entriesEv
 * func-address: 0xe4b50
 * export-type: decompile
 * callers: 0xd6e20, 0xe4d28
 * callees: 0xf3b1c, 0x110204
 */

int __fastcall Mission::tick_entries(Mission *this)
{
  int v2; // r3
  int v3; // r1
  int result; // r0
  int v5; // r10
  int v6; // r8
  int v7; // r5
  int v8; // r11
  int v9; // r7
  unsigned __int32 v10; // r2
  int v11; // [sp+0h] [bp-40h]
  int *v12; // [sp+10h] [bp-30h]
  int *v13; // [sp+14h] [bp-2Ch]
  char v14; // [sp+18h] [bp-28h]

  v2 = 0;
  v3 = mission_templates + 472 * *((_DWORD *)this + 11508);
  result = *(_DWORD *)(v3 + 440);
  v13 = (int *)(v3 + 440);
  v12 = (int *)(v3 + 436);
  do
  {
    if ( result < 1 )
      break;
    v5 = 964;
    v6 = 28;
    v7 = 0;
    v11 = v2;
    v14 = 1;
    do
    {
      v8 = *v12;
      v9 = *v12 + v6;
      if ( (*(_BYTE *)(v9 - 24) & 0x10) != 0
        && (v10 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *((_DWORD *)this + 11509),
            32 * (*(_DWORD *)(v10 + v5) - *(_DWORD *)(v10 + v5 - 16))
          + ((*(_DWORD *)(v10 + v5 - 12) - *(_DWORD *)(v10 + v5 - 8)) >> 2)
          - 128
          + ((*(_DWORD *)(v10 + v5 - 20) - *(_DWORD *)(v10 + v5 - 28)) >> 2))
        || *(int *)(v9 - 4) >= 1 && !*((_BYTE *)this + v7 + 353656) )
      {
        if ( Mission::add_agent_through_entry(this, v7) == 1 )
        {
          --*(_DWORD *)(v9 - 4);
          ++*(_DWORD *)(v8 + v6);
          Mission::refresh_site_point(this, *(_DWORD *)(v9 - 28));
          v14 = 0;
        }
      }
      v5 += 124;
      v6 += 132;
      ++v7;
      result = *v13;
    }
    while ( v7 < *v13 );
    if ( v11 > 98 )
      break;
    v2 = v11 + 1;
  }
  while ( (v14 & 1) == 0 );
  return result;
}
