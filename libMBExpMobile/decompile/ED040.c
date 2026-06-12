/*
 * func-name: _ZN7Mission26set_use_only_blunt_weaponsERKiS1_S1_
 * func-address: 0xed040
 * export-type: decompile
 * callers: 0xec2bc
 * callees: 0x59350
 */

int __fastcall Mission::set_use_only_blunt_weapons(Mission *this, const int *a2, const int *a3, int *a4)
{
  int v5; // r1
  int v6; // r0
  int v7; // r3
  int v8; // r2
  int result; // r0
  int v10; // r1
  unsigned int i; // r4
  int v12; // r2
  int v13; // r7
  unsigned int v14; // r0

  v5 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
  v6 = *a4;
  v7 = 3;
  if ( v6 )
    v7 = 2;
  v8 = *(_DWORD *)(v5 + 12);
  *(_DWORD *)(v5 + 12) = v7;
  result = v6 != 0;
  if ( result != (v8 == 2) )
  {
    result = (int)off_7B8FDC;
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v10 = *((_DWORD *)this + 1);
      i = 0;
      if ( v10 >= 1 )
      {
        for ( i = 0; (int)i < v10; ++i )
        {
          result = *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4);
          if ( result )
            break;
        }
      }
      if ( (int)i < v10 )
      {
LABEL_10:
        v12 = (i >> 2) & 0x3FFFFFFC;
        v13 = 24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v12);
        if ( *(_DWORD *)(v13 + 48) == 1 )
        {
          v14 = *(_DWORD *)(v13 + 1092);
          if ( off_7B8FDC )
          {
            if ( v14 > 0xFA )
              v14 = 250;
          }
          else if ( v14 > 7 )
          {
            v14 = 7;
          }
          if ( v14 == *a2
            && Agent::get_class((Agent *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v12))) == *a3
            && *(_DWORD *)(v13 + 8) != *(_DWORD *)(cur_mission + 120)
            && *(_DWORD *)(v13 + 608) == 1 )
          {
            *(_DWORD *)(v13 + 23612) = 0;
            *(_BYTE *)(v13 + 23140) = 1;
            *(_DWORD *)(v13 + 1392) = 0;
          }
        }
        result = *((_DWORD *)this + 1);
        while ( (int)++i < result )
        {
          if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            goto LABEL_10;
        }
      }
    }
  }
  return result;
}
