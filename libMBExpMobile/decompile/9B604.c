/*
 * func-name: _ZN7Mission29reset_first_third_person_viewEv
 * func-address: 0x9b604
 * export-type: decompile
 * callers: 0x95c68, 0xa70dc, 0xa7344, 0xa8aa8, 0xeeba0, 0xf6120, 0x10198c, 0x1555e0, 0x229d28, 0x2c0464, 0x2caed8
 * callees: 0x7100c
 */

int __fastcall Mission::reset_first_third_person_view(Mission *this)
{
  int result; // r0
  unsigned int v3; // r1
  int v4; // r3
  __int16 v5; // r1
  int v6; // r0
  int v7; // r2
  int v8; // r2
  int v9; // r3
  int v10; // r2
  int v11; // r0
  int v12; // r1
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r2
  int v17; // r0
  int v18; // r1

  result = *((_DWORD *)this + 30);
  if ( result >= 0 )
  {
    Agent::update_weapon_meshes((Agent *)(24240 * (result & 0xF)
                                        + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)result >> 2) & 0x3FFFFFFC))));
    v3 = *((_DWORD *)this + 30);
    v4 = (v3 >> 2) & 0x3FFFFFFC;
    v5 = v3 & 0xF;
    v6 = *(_DWORD *)(*((_DWORD *)this + 6) + v4);
    v7 = *(_DWORD *)(24240 * v5 + v6 + 948);
    if ( *(_DWORD *)(cur_game + 82104) )
    {
      if ( v7 )
        *(_DWORD *)(v7 + 184) = 0x2000;
      v8 = 24240 * v5 + v6;
      v9 = *(_DWORD *)(v8 + 952);
      if ( v9 )
        *(_DWORD *)(v9 + 184) = 0x2000;
      v10 = *(_DWORD *)(v8 + 956);
      if ( v10 )
        *(_DWORD *)(v10 + 184) = 0x2000;
      v11 = 24240 * v5 + v6;
      v12 = *(_DWORD *)(v11 + 960);
      if ( v12 )
        *(_DWORD *)(v12 + 184) = 0x2000;
      result = *(_DWORD *)(v11 + 1032);
      if ( result )
      {
        v13 = 0x2000;
LABEL_23:
        *(_DWORD *)(result + 184) = v13;
      }
    }
    else
    {
      if ( v7 )
        *(_DWORD *)(v7 + 184) = 0xFFFF;
      v14 = 24240 * v5 + v6;
      v15 = *(_DWORD *)(v14 + 952);
      if ( v15 )
        *(_DWORD *)(v15 + 184) = 0xFFFF;
      v16 = *(_DWORD *)(v14 + 956);
      if ( v16 )
        *(_DWORD *)(v16 + 184) = 0xFFFF;
      v17 = 24240 * v5 + v6;
      v18 = *(_DWORD *)(v17 + 960);
      if ( v18 )
        *(_DWORD *)(v18 + 184) = 0xFFFF;
      result = *(_DWORD *)(v17 + 1032);
      if ( result )
      {
        v13 = 0xFFFF;
        goto LABEL_23;
      }
    }
  }
  return result;
}
