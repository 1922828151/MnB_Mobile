/*
 * func-name: sub_B55C0
 * func-address: 0xb55c0
 * export-type: decompile
 * callers: 0xb8ce0
 * callees: 0xb1284, 0xb1298, 0xb1b1c, 0xb54ec
 */

int __fastcall sub_B55C0(int a1, int a2)
{
  int v2; // r3
  int v5; // r5
  int v6; // r2
  int v7; // r3
  int result; // r0
  int *v9; // r5
  unsigned int v10; // r0
  _DWORD v11[9]; // [sp+4h] [bp-24h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  if ( !*(_DWORD *)(v2 + 248) || !*(_QWORD *)(v2 + 304) || *(_QWORD *)(v2 + 240) < *(_QWORD *)(v2 + 304) )
  {
    if ( !sub_B1284(*(_DWORD *)(v2 + 60)) )
    {
      v9 = *(int **)(*(_DWORD *)(a2 + 4) + 60);
      v10 = sub_B1298(*(_DWORD *)(*(_DWORD *)(a2 + 4) + 60));
      if ( !sub_B1B1C(a1, v9, v11, v10) )
        return 0;
    }
    v5 = 1;
    while ( 1 )
    {
      v7 = *(_DWORD *)(a2 + 4);
      if ( *(_DWORD *)(v7 + 3520) )
      {
        v6 = *(unsigned __int8 *)(v7 + 3582);
        v11[0] = v6;
        *(_DWORD *)(v7 + 3520) = 0;
        if ( v6 != 255 )
          goto LABEL_7;
      }
      else
      {
        if ( !sub_B1B1C(a1, *(int **)(v7 + 60), v11, 8u) )
          return 0;
        if ( v11[0] != 255 )
          goto LABEL_7;
      }
      *(_BYTE *)(*(_DWORD *)(a2 + 4) + 3580) = -1;
      if ( !sub_B1B1C(a1, *(int **)(*(_DWORD *)(a2 + 4) + 60), v11, 8u) )
        return 0;
      if ( v11[0] == 255 )
      {
        *(_BYTE *)(*(_DWORD *)(a2 + 4) + 3582) = -1;
        *(_DWORD *)(*(_DWORD *)(a2 + 4) + 3520) = 1;
      }
      else if ( v11[0] >> 2 == 62 )
      {
        result = 1;
        *(_BYTE *)(*(_DWORD *)(a2 + 4) + 3581) = v11[0];
        **(_DWORD **)a2 = 3;
        return result;
      }
LABEL_7:
      if ( v5 )
      {
        sub_B54EC(a2, 0);
        v5 = 0;
      }
    }
  }
  result = 1;
  **(_DWORD **)a2 = 4;
  return result;
}
