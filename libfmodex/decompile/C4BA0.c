/*
 * func-name: sub_C4BA0
 * func-address: 0xc4ba0
 * export-type: decompile
 * callers: 0xc4d04, 0xc5084
 * callees: 0xc4890, 0xc49d4, 0xc4a64
 */

int __fastcall sub_C4BA0(int a1, int *a2, int a3, int a4)
{
  int v6; // r5
  int v7; // r0
  int v8; // r2
  int v9; // r3
  int v10; // r7
  int i; // r7
  int v13; // r0
  int v14; // r2
  int v15; // r3
  unsigned int v16; // r0
  int v17; // r3
  unsigned int v18; // r1
  int v19; // r1
  int v20; // r3
  unsigned int v21; // r0
  unsigned int v22; // r1

  v6 = *(unsigned __int8 *)(a1 + 33);
  v7 = sub_C4890(a2, *(unsigned __int8 *)(a1 + 38), a3, a4);
  if ( v7 < 0 )
  {
    v10 = 0;
LABEL_7:
    v13 = sub_C4890(a2, v6, v8, v9);
    v15 = (v6 > 1) & ((unsigned int)v13 >> 31);
    while ( v15 )
    {
      v13 = sub_C4890(a2, --v6, v14, v15);
      if ( v6 > 1 )
        v15 = (unsigned int)v13 >> 31;
      else
        v15 = 0;
    }
    if ( v13 >= 0 )
    {
      v16 = sub_C4A64(v13);
      if ( *(_BYTE *)(a1 + 36) == 2 )
      {
        v20 = 2 * v10;
        v21 = HIWORD(v16);
        for ( i = v10 - 1; i + 1 < *(__int16 *)(a1 + 30); ++i )
        {
          v22 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 8) + v20);
          v20 += 2;
          if ( v21 < v22 )
            break;
        }
      }
      else
      {
        v17 = 4 * v10;
        for ( i = v10 - 1; i + 1 < *(__int16 *)(a1 + 30); ++i )
        {
          v18 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + v17);
          v17 += 4;
          if ( v16 < v18 )
            break;
        }
      }
      v19 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 12) + i);
      if ( v19 <= v6 )
      {
        sub_C49D4(a2, v19);
        return i;
      }
      sub_C49D4(a2, v6);
    }
    return -1;
  }
  v9 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 16) + 2 * v7);
  if ( (v9 & 0x8000) != 0 )
  {
    v10 = v9 & 0x7FFF;
    goto LABEL_7;
  }
  i = v9 - 1;
  sub_C49D4(a2, *(unsigned __int8 *)(*(_DWORD *)(a1 + 12) + v9 - 1));
  return i;
}
