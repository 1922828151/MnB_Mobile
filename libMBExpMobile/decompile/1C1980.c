/*
 * func-name: _ZN5Party23add_experience_to_stackEii
 * func-address: 0x1c1980
 * export-type: decompile
 * callers: 0x1555e0, 0x1a8df0, 0x1a950c, 0x2e18e4, 0x2eb778, 0x32cb18
 * callees: 0x1c17cc
 */

int __fastcall Party::add_experience_to_stack(Party *this, int a2, int a3)
{
  int result; // r0
  int v6; // r1
  float i; // s0
  int v8; // s0
  int v9; // r0
  float v10; // s16
  int upgrade_xp; // r0
  int v12; // r2
  float v13; // s0
  int v14; // r1

  result = *((_DWORD *)this + 142) + 32 * a2;
  v6 = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(result + 4);
  if ( (*(_BYTE *)(v6 + 584) & 0x10) != 0 )
  {
    result = *(_DWORD *)(v6 + 692) + a3;
    *(_DWORD *)(v6 + 692) = result;
  }
  else if ( *(_DWORD *)(v6 + 616) )
  {
    for ( i = (float)a3 + *(float *)(result + 24); ; i = *(float *)(result + 24) - (float)v8 )
    {
      *(float *)(result + 24) = i;
      v9 = *((_DWORD *)this + 142) + 32 * a2;
      v10 = *(float *)(v9 + 24);
      upgrade_xp = Party::troop_get_upgrade_xp((Party *)v9, *(_DWORD *)(v9 + 4));
      v12 = *((_DWORD *)this + 142);
      v13 = (float)upgrade_xp;
      result = v12 + 32 * a2;
      v14 = *(_DWORD *)(result + 20);
      if ( v10 < v13 )
        break;
      if ( v14 >= *(_DWORD *)result )
      {
        result = v12 + 32 * a2;
        break;
      }
      *(_DWORD *)(v12 + 32 * a2 + 20) = v14 + 1;
      v8 = Party::troop_get_upgrade_xp(
             (Party *)(*((_DWORD *)this + 142) + 32 * a2),
             *(_DWORD *)(*((_DWORD *)this + 142) + 32 * a2 + 4));
      result = *((_DWORD *)this + 142) + 32 * a2;
    }
    if ( (float)v14 >= (float)*(int *)result )
      *(_DWORD *)(result + 24) = 0;
  }
  return result;
}
