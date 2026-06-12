/*
 * func-name: sub_63B80
 * func-address: 0x63b80
 * export-type: decompile
 * callers: 0x49ba4, 0x50024, 0x61140, 0x61f78
 * callees: 0x12938
 */

int __fastcall sub_63B80(int a1)
{
  int v1; // r12
  int v2; // r4
  int v3; // r5
  int v5; // r10
  int v6; // r6
  _DWORD *v7; // r3
  int v8; // r3
  _DWORD *v9; // r12

  v1 = *(_DWORD *)(a1 + 280);
  if ( v1 )
  {
    v2 = 0;
    v3 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(a1 + 304);
      v9 = (_DWORD *)(v1 + v2);
      if ( !v8 )
        v8 = 1;
      if ( v3++ >= v8 )
        break;
      v5 = v9[4654];
      v6 = v9[4653];
      memset(v9, 0, 0x492Cu);
      v1 = *(_DWORD *)(a1 + 280);
      v7 = (_DWORD *)(v1 + v2);
      v2 += 18732;
      v7[4653] = v6;
      v7[2320] = ((unsigned int)v7 + 4623) & 0xFFFFFFF0;
      v7[4654] = v5;
      v7[4656] = -1;
      v7[4647] = 1;
    }
  }
  return 0;
}
