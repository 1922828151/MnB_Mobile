/*
 * func-name: _ZNK5Party22count_members_in_stackEii
 * func-address: 0x1c1538
 * export-type: decompile
 * callers: 0x1c0890, 0x1c1764
 * callees: none
 */

int __fastcall Party::count_members_in_stack(Party *this, int a2, __int16 a3)
{
  int v3; // r12
  int result; // r0
  int v5; // lr
  int v6; // r0
  float v7; // s0
  float *v8; // r3
  int v9; // r1

  v3 = *((_DWORD *)this + 142);
  if ( (a3 & 0x20) == 0 || (result = 0, *(_DWORD *)(v3 + 32 * a2 + 4) != *(_DWORD *)(cur_game + 1756)) )
  {
    if ( (a3 & 1) == 0
      || a2
      || (result = 0,
          (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v3 + 4) + 584) & 0x10) == 0) )
    {
      if ( (a3 & 2) == 0
        || (result = 0,
            (*(_BYTE *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(v3 + 32 * a2 + 4) + 584) & 0x10) == 0) )
      {
        if ( (a3 & 4) == 0 )
          goto LABEL_24;
        v5 = *(_DWORD *)(v3 + 32 * a2 + 4);
        v6 = *(_DWORD *)(cur_game + 82132) + 4040 * v5;
        if ( (*(_BYTE *)(v6 + 584) & 0x10) == 0 )
          goto LABEL_24;
        v7 = *(float *)(v6 + 696);
        result = 0;
        v8 = &flt_451328;
        if ( *(_DWORD *)(cur_game + 1756) == v5 )
          v8 = &flt_45132C;
        if ( v7 >= *v8 )
        {
LABEL_24:
          if ( (a3 & 8) == 0
            || (result = 0,
                (*(_BYTE *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(v3 + 32 * a2 + 4) + 584) & 0x10) != 0) )
          {
            if ( (a3 & 0x10) == 0 || (result = 0, (*(_BYTE *)(v3 + 32 * a2 + 8) & 1) == 0) )
            {
              result = *(_DWORD *)(v3 + 32 * a2);
              if ( (a3 & 0x100) != 0 )
              {
                v9 = v3 + 32 * a2;
                if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v9 + 4) + 584) & 0x10) == 0 )
                  result -= *(_DWORD *)(v9 + 16);
              }
              if ( result < 0 )
                return 0;
            }
          }
        }
      }
    }
  }
  return result;
}
