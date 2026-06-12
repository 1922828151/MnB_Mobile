/*
 * func-name: _ZN11rglManifold37find_region_with_tag_for_joker_regionERKiS1_PiRiS1_S1_S1_
 * func-address: 0x3120b8
 * export-type: decompile
 * callers: 0x311c08, 0x3120b8
 * callees: 0x3120b8
 */

int __fastcall rglManifold::find_region_with_tag_for_joker_region(
        rglManifold *this,
        int *a2,
        const int *a3,
        int *a4,
        int *a5,
        const int *a6,
        const int *a7,
        int *a8)
{
  int v9; // r2
  int v11; // r1
  int v12; // r10
  int v14; // r9
  int v15; // r3
  int v16; // r0
  int v18; // r0
  int v19; // r5
  int v20; // r3
  int result; // r0
  int v22; // r5
  int v23; // r7
  const int *v24; // r5
  int v27[10]; // [sp+18h] [bp-28h] BYREF

  v9 = *a2;
  v11 = *((_DWORD *)this + 3);
  if ( *(int *)(v11 + 136 * v9) >= 1 )
  {
    v12 = 0;
    v14 = *a5;
    do
    {
      v15 = 0;
      v16 = *(_DWORD *)(v11 + 136 * v9 + 4 * v12 + 40);
      v27[0] = v16;
      if ( v14 < 0 )
      {
LABEL_6:
        if ( v16 >= 0 )
        {
          v18 = v11 + 136 * v16;
          v19 = *a8;
          v20 = *(_DWORD *)(v18 + 36);
          result = *(_DWORD *)(v18 + 72);
          if ( result < 0 )
          {
            if ( v20 == v19 )
            {
LABEL_13:
              *a5 = v14 + 1;
              v24 = a7;
              a4[v14 + 1] = *a2;
              result = rglManifold::find_region_with_tag_for_joker_region(this, v27, a3, a4, a5, a6, a7, a8);
              a7 = v24;
              *a5 = v14;
              if ( result >= 0 )
                return result;
              v11 = *((_DWORD *)this + 3);
              v9 = *a2;
            }
          }
          else
          {
            if ( v20 == v19 )
              goto LABEL_13;
            v22 = *a6;
            v23 = *a6 & *(_DWORD *)(v11 + 136 * *a3 + 36);
            if ( v23 == *a7 )
            {
              if ( (v22 & v20) == v23 )
                return result;
            }
            else if ( (v20 & v22) != *a7 && (unsigned int)result >> 31 != 1 )
            {
              return result;
            }
          }
        }
      }
      else
      {
        while ( v16 != a4[v15] )
        {
          if ( v15++ >= v14 )
            goto LABEL_6;
        }
      }
      ++v12;
    }
    while ( v12 < *(_DWORD *)(v11 + 136 * v9) );
  }
  return -1;
}
