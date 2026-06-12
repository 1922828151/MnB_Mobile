/*
 * func-name: sub_266B0
 * func-address: 0x266b0
 * export-type: decompile
 * callers: 0x20664, 0x267a0, 0x269cc, 0x26c50, 0x9e16c
 * callees: none
 */

int __fastcall sub_266B0(int a1, int a2)
{
  int v2; // r3
  int v4; // r5
  int v5; // r2
  unsigned int v6; // r2
  int v7; // r0
  int v8; // r1
  int v9; // r6
  int v10; // r4
  int v11; // t1
  int v12; // r0

  v2 = *(_DWORD *)(a1 + 72);
  if ( !v2 )
    return 36;
  v5 = *(_DWORD *)(a1 + 140);
  if ( a2 )
    v6 = v5 | 2;
  else
    v6 = v5 & 0xFFFFFFFD;
  *(_DWORD *)(a1 + 140) = v6;
  v7 = *(_DWORD *)(a1 + 168);
  while ( !*(_BYTE *)(v7 + 96) )
  {
    v7 = *(_DWORD *)(v7 + 36);
    if ( !v7 )
    {
      if ( !a2 )
      {
        *(_DWORD *)(a1 + 140) = v6 & 0xFFFFFFF7;
        return sub_25BC4(a1, *(float *)(a1 + 236), 1);
      }
      break;
    }
  }
  v8 = *(_DWORD *)(a1 + 68);
  *(_DWORD *)(a1 + 140) = v6 | 8;
  if ( v8 > 0 )
  {
    v9 = a1 + 72;
    v10 = 0;
    v4 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v2 + 68))(v2, 0);
    while ( *(_DWORD *)(a1 + 68) > ++v10 )
    {
      v11 = *(_DWORD *)(v9 + 4);
      v9 += 4;
      v12 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v11 + 68))(v11, 0);
      if ( !v4 )
        v4 = v12;
    }
    if ( v4 )
      return v4;
  }
  return sub_25050(a1);
}
