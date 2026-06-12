/*
 * func-name: sub_395760
 * func-address: 0x395760
 * export-type: decompile
 * callers: 0x3957e4
 * callees: 0x51c7c
 */

size_t __fastcall sub_395760(int a1, char *s)
{
  char *v3; // r5
  size_t result; // r0
  int v5; // r1
  char *v6; // r7
  int v7; // r3
  char v8; // r6
  char v9; // t1
  int (__fastcall *v10)(int, int, int); // r3
  int v11; // r2

  v3 = s;
  result = strlen(s);
  if ( result )
  {
    v5 = *(_DWORD *)(a1 + 256);
    v6 = &v3[result];
    do
    {
      v7 = v5 + 1;
      v9 = *v3++;
      v8 = v9;
      if ( v5 == 255 )
      {
        v10 = *(int (__fastcall **)(int, int, int))(a1 + 264);
        v11 = *(_DWORD *)(a1 + 268);
        *(_BYTE *)(a1 + 255) = 0;
        result = v10(a1, 255, v11);
        v7 = 1;
        v5 = 0;
        ++*(_DWORD *)(a1 + 288);
      }
      *(_DWORD *)(a1 + 256) = v7;
      *(_BYTE *)(a1 + v5) = v8;
      v5 = v7;
      *(_BYTE *)(a1 + 260) = v8;
    }
    while ( v3 != v6 );
  }
  return result;
}
