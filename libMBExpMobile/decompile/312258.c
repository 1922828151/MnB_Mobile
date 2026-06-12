/*
 * func-name: _ZN11rglManifold40find_accessible_regions_for_joker_regionERKiS1_PiRi
 * func-address: 0x312258
 * export-type: decompile
 * callers: 0x311c08, 0x312258
 * callees: 0x312258
 */

int __fastcall rglManifold::find_accessible_regions_for_joker_region(
        rglManifold *this,
        const int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  int v7; // r1
  int result; // r0
  int i; // r5
  int v12; // r2
  int v13; // r1
  int v14; // r11
  int v16; // r1
  int v17; // r3
  _DWORD *v18; // r3
  int v19; // r6
  int v20; // t1
  int v21[10]; // [sp+8h] [bp-28h] BYREF

  v7 = *a3;
  result = *((_DWORD *)this + 3);
  if ( *(int *)(result + 136 * *a3) >= 1 )
  {
    for ( i = 0; i < *(_DWORD *)(result + 136 * *a3); ++i )
    {
      v12 = 0;
      v13 = *(_DWORD *)(result + 136 * v7 + 4 * i + 40);
      v21[0] = v13;
      v14 = *a5;
      if ( *a5 < 0 )
      {
LABEL_6:
        if ( v13 >= 0 )
        {
          v16 = *(_DWORD *)(result + 136 * v13 + 72);
          if ( v16 == 99999999 )
          {
            *a5 = v14 + 1;
            a4[v14 + 1] = *a3;
            rglManifold::find_accessible_regions_for_joker_region(this, a2, v21, a4, a5);
            *a5 = v14;
            result = *((_DWORD *)this + 3);
            if ( *(_DWORD *)(result + 136 * *a2 + 80) != -1 )
              return result;
          }
          else
          {
            v17 = result + 136 * *a2;
            v20 = *(_DWORD *)(v17 + 76);
            v18 = (_DWORD *)(v17 + 76);
            v19 = v20;
            if ( v20 == -1 )
            {
              *v18 = v16;
              result = *((_DWORD *)this + 3);
            }
            else if ( v19 != v16 )
            {
              *(_DWORD *)(result + 136 * *a2 + 80) = v16;
              return result;
            }
          }
        }
      }
      else
      {
        while ( v13 != a4[v12] )
        {
          if ( v12++ >= v14 )
            goto LABEL_6;
        }
      }
      v7 = *a3;
    }
  }
  return result;
}
