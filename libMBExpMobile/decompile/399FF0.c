/*
 * func-name: sub_399FF0
 * func-address: 0x399ff0
 * export-type: decompile
 * callers: 0x3957e4
 * callees: none
 */

int __fastcall sub_399FF0(int result, unsigned int a2, int *a3)
{
  int v3; // r4
  int v4; // r3
  int v5; // r7
  int v6; // r8
  int v7; // r5
  int v8; // r1
  int v9; // r3
  char v10; // r6
  int (__fastcall *v11)(int, int, int); // r3
  int v12; // r2

  v3 = result;
  if ( *a3 == 49 )
  {
    v4 = a3[1];
    v5 = *(_DWORD *)(v4 + 8);
    v6 = *(_DWORD *)(v4 + 4);
    if ( v5 )
    {
      v7 = 0;
      v8 = *(_DWORD *)(result + 256);
      do
      {
        v9 = v8 + 1;
        v10 = *(_BYTE *)(v6 + v7);
        if ( v8 == 255 )
        {
          v11 = *(int (__fastcall **)(int, int, int))(v3 + 264);
          v12 = *(_DWORD *)(v3 + 268);
          *(_BYTE *)(v3 + 255) = 0;
          result = v11(v3, 255, v12);
          v9 = 1;
          v8 = 0;
          ++*(_DWORD *)(v3 + 288);
        }
        ++v7;
        *(_DWORD *)(v3 + 256) = v9;
        *(_BYTE *)(v3 + v8) = v10;
        v8 = v9;
        *(_BYTE *)(v3 + 260) = v10;
      }
      while ( v5 != v7 );
    }
  }
  else if ( !*(_DWORD *)(result + 280) )
  {
    return sub_3957E4(result, a2, a3);
  }
  return result;
}
