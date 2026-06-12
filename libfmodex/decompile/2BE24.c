/*
 * func-name: sub_2BE24
 * func-address: 0x2be24
 * export-type: decompile
 * callers: 0x2bed8, 0x2bee0, 0x53860, 0x56c38, 0x56e24, 0x56f14, 0x5e7e0, 0x5fa24, 0x5fb58, 0x5fc10, 0x6d35c, 0x6e970, 0x6ea78, 0x6eb30, 0x74014, 0x75e0c, 0x75f38, 0x75ff0
 * callees: 0x26edc, 0x2bd98
 */

int __fastcall sub_2BE24(int a1)
{
  int v1; // r3
  int v2; // r8
  int v4; // r10
  int v5; // r5
  int v6; // t1
  int *v7; // r4
  int v8; // r3
  int v9; // r0

  v1 = *(_DWORD *)(a1 + 804);
  v2 = 0;
  *(_BYTE *)(a1 + 2185) = 1;
  *(_BYTE *)(a1 + 2184) = 0;
  if ( v1 > 0 )
  {
    v4 = a1 + 804;
    do
    {
      v6 = *(_DWORD *)(v4 + 4);
      v4 += 4;
      v5 = v6;
      if ( v6 )
      {
        v7 = *(int **)v5;
        if ( *(_DWORD *)v5 )
        {
          while ( (int *)v5 != v7 || v5 != *(_DWORD *)(v5 + 4) )
          {
            sub_26EDC(v7 + 6, 4);
            v8 = *(_DWORD *)(a1 + 1080);
            v7[24] = 0;
            if ( v8 )
            {
              v9 = *(_DWORD *)(v8 + 4 * v7[19]);
              (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 44))(v9);
            }
            sub_2BD98(v7);
            v7 = *(int **)v5;
          }
          v1 = *(_DWORD *)(a1 + 804);
        }
      }
      ++v2;
    }
    while ( v1 > v2 );
  }
  return 0;
}
