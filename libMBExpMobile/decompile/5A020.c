/*
 * func-name: _ZN5Agent14update_weaponsEv
 * func-address: 0x5a020
 * export-type: decompile
 * callers: 0x596d0, 0x70b00, 0x77998, 0x7bb98, 0x839bc, 0x85afc, 0x95c68, 0xa70dc, 0xa8aa8, 0xa941c, 0xc6864, 0xeeba0, 0xf6120, 0x1555e0, 0x229d28, 0x2b50d8, 0x2caed8
 * callees: 0x7100c, 0x71c14
 */

int __fastcall Agent::update_weapons(Agent *this)
{
  int v2; // r12
  int v3; // r2
  int v4; // r1
  int *v5; // r3
  bool v6; // nf
  int v7; // r2
  char *v8; // r3
  int v9; // r0
  bool v10; // nf
  int v11; // r1
  int result; // r0

  *((_DWORD *)this + 308) = 0;
  v2 = -1;
  v3 = *((_DWORD *)this + 304);
  v4 = -1;
  if ( v3 >= 0 )
  {
    v5 = (int *)((char *)this + 8 * v3);
    v6 = v5[281] < 0;
    v4 = -1;
    if ( v5[281] >= 0 )
    {
      v4 = v5[281];
      v6 = v4 < 0;
    }
    if ( !v6 && *((_DWORD *)this + v3 + 309) )
      v4 += (*(_DWORD *)(item_kinds + 3120 * v4 + 3016) >> 29) & 1;
  }
  v7 = *((_DWORD *)this + 305);
  if ( v7 >= 0 )
  {
    v8 = (char *)this + 8 * v7;
    v9 = *((_DWORD *)v8 + 281);
    v10 = v9 < 0;
    if ( v9 >= 0 )
    {
      v2 = *((_DWORD *)v8 + 281);
      v10 = v2 < 0;
    }
    if ( !v10 && *((_DWORD *)this + v7 + 309) )
      v2 += (*(_DWORD *)(item_kinds + 3120 * v2 + 3016) >> 29) & 1;
  }
  if ( v4 >= 0 && (*(_BYTE *)(item_kinds + 3120 * v4 + 3018) & 0x20) != 0
    || *((_DWORD *)this + 68) != -1 && v2 >= 0 && (*(_BYTE *)(item_kinds + 3120 * v2 + 3019) & 0x10) != 0 )
  {
    *((_DWORD *)this + 308) = 1;
  }
  Agent::update_weapon_meshes(this);
  Agent::update_haptic_mode(this);
  *((_DWORD *)this + 118) = -879192448;
  *((_DWORD *)this + 134) = -879192448;
  *(_QWORD *)((char *)this + 23188) = 0;
  v11 = rgl_cur_msec[2 * *((_DWORD *)this + 138)];
  *((_DWORD *)this + 141) = rgl_cur_msec[2 * *((_DWORD *)this + 138) + 1];
  *((_DWORD *)this + 140) = v11;
  result = rgl_cur_msec[2 * *((_DWORD *)this + 142) + 1];
  *((_DWORD *)this + 144) = rgl_cur_msec[2 * *((_DWORD *)this + 142)];
  *((_DWORD *)this + 145) = result;
  return result;
}
