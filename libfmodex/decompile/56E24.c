/*
 * func-name: sub_56E24
 * func-address: 0x56e24
 * export-type: decompile
 * callers: 0x56f08
 * callees: 0x2be24, 0x54498, 0x56c38
 */

int __fastcall sub_56E24(int a1, int a2, unsigned int a3, int a4)
{
  int result; // r0
  unsigned int v7; // r3
  int v8; // r4
  char v9; // r6
  char v10; // r4
  int v11; // r4
  int v12; // r6
  int v13; // r3
  int v14; // t1
  int v15; // r3

  if ( a4 == 256 )
  {
    v11 = 0;
    v12 = a1 + 15556;
    sub_54498(a1, 0);
    *(_DWORD *)(a1 + 2220) = a3;
    *(_DWORD *)(a1 + 2204) = a3;
    do
    {
      v14 = *(_DWORD *)(v12 + 4);
      v12 += 4;
      v13 = v14;
      ++v11;
      if ( v14 )
      {
        v15 = *(_DWORD *)(v13 + 28);
        if ( v15 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 48))(v15);
      }
    }
    while ( v11 != 50 );
    return 0;
  }
  if ( a4 != 2 )
    return 25;
  v7 = *(_DWORD *)(a1 + 1280);
  if ( v7 == a3 )
    return 0;
  if ( a3 < v7 )
  {
    v8 = 1;
    sub_54498(a1, 0);
    v7 = *(_DWORD *)(a1 + 1280);
  }
  else
  {
    v8 = 0;
  }
  while ( a3 > v7 )
  {
    sub_56C38(a1, 1);
    v7 = *(_DWORD *)(a1 + 1280);
  }
  if ( !v8 )
    return 0;
  v9 = *(_BYTE *)(a1 + 2184);
  v10 = *(_BYTE *)(a1 + 2185);
  sub_2BE24(a1);
  result = 0;
  *(_BYTE *)(a1 + 2184) = v9;
  *(_BYTE *)(a1 + 2185) = v10;
  return result;
}
