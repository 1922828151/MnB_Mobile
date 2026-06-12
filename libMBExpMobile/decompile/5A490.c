/*
 * func-name: _ZNK5Agent9is_friendERKS_
 * func-address: 0x5a490
 * export-type: decompile
 * callers: 0x5a1f4, 0x5a654, 0x5bfb0, 0x65324, 0x80eb4, 0x81a44, 0x97dec, 0xa2378, 0xf6120, 0xfa230, 0xfa740, 0xff0e0, 0x1555e0, 0x2dd700, 0x2e4338
 * callees: none
 */

int __fastcall Agent::is_friend(Agent *this, const Agent *a2)
{
  unsigned int v2; // r12
  int v3; // r3
  int v4; // r0
  int v5; // lr
  int v6; // r4
  int v7; // r5
  int v8; // r8
  int v9; // r0
  int v10; // r1
  bool v11; // cc
  int v12; // r2
  int v13; // r2
  int v14; // r6
  int v15; // r4
  int v16; // r6
  int v17; // r5
  int result; // r0

  v2 = *((_DWORD *)this + 2);
  v3 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)this + 10) == 1 )
  {
    v4 = *((_DWORD *)this + 69);
    v5 = -1;
    if ( v4 >= 0 && *(_DWORD *)(cur_mission + 8) > v4 )
    {
      v6 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v4 >> 2) & 0x3FFFFFFC));
      v7 = 24240 * (v4 & 0xF) + v6;
      if ( *(_DWORD *)(v7 + 4) )
      {
        if ( *(_DWORD *)(v7 + 48) == 1 )
        {
          v2 = v4;
          v5 = *(_DWORD *)(24240 * (v4 & 0xF) + v6 + 1088);
        }
      }
    }
  }
  else
  {
    v5 = *((_DWORD *)this + 272);
  }
  if ( *((_DWORD *)a2 + 10) != 1 )
  {
    v8 = *((_DWORD *)a2 + 272);
    v10 = cur_mission;
LABEL_15:
    v9 = v3;
    goto LABEL_16;
  }
  v8 = -1;
  v9 = *((_DWORD *)a2 + 69);
  v10 = cur_mission;
  v11 = v9 <= 0;
  if ( v9 >= 0 )
    v11 = *(_DWORD *)(cur_mission + 8) <= v9;
  if ( v11 )
    goto LABEL_15;
  v12 = 24240 * (v9 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v9 >> 2) & 0x3FFFFFFC));
  if ( !*(_DWORD *)(v12 + 4) )
    goto LABEL_15;
  v8 = *(_DWORD *)(v12 + 1088);
LABEL_16:
  v13 = *(_DWORD *)(*(_DWORD *)(v10 + 24) + ((v2 >> 2) & 0x3FFFFFFC));
  v14 = 24240 * (v2 & 0xF) + v13;
  if ( !*(_BYTE *)(v14 + 348) || (v15 = *(_DWORD *)(v14 + 352), v16 = *(_DWORD *)(v14 + 356), v16 == v15) )
  {
LABEL_21:
    result = 0;
    if ( (v8 | (unsigned int)v5) > 7 )
      return result;
    result = *(_DWORD *)(v10 + 48 * v5 + 4 * v8 + 45636);
  }
  else
  {
    v17 = 0;
    while ( *(_DWORD *)(v15 + 4 * v17) != v9 )
    {
      if ( ++v17 >= (unsigned int)((v16 - v15) >> 2) )
        goto LABEL_21;
    }
    result = *(_DWORD *)(*(_DWORD *)(24240 * (v2 & 0xF) + v13 + 364) + 4 * v17);
  }
  if ( result != 1 )
    return 0;
  return result;
}
