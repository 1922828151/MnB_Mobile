/*
 * func-name: sub_3926BC
 * func-address: 0x3926bc
 * export-type: decompile
 * callers: 0x3957e4
 * callees: none
 */

int __fastcall sub_3926BC(int result, char a2)
{
  int v2; // r3
  int v3; // r4
  int v5; // r2
  int v6; // r1
  int v7; // r2
  int (__fastcall *v8)(int, int, int); // r3

  v2 = *(_DWORD *)(result + 256);
  v3 = result;
  if ( v2 == 255 )
  {
    v6 = *(_DWORD *)(result + 256);
    v7 = *(_DWORD *)(result + 268);
    v8 = *(int (__fastcall **)(int, int, int))(result + 264);
    *(_BYTE *)(result + 255) = 0;
    result = v8(result, v6, v7);
    v2 = 0;
    v5 = 1;
    ++*(_DWORD *)(v3 + 288);
  }
  else
  {
    v5 = v2 + 1;
  }
  *(_DWORD *)(v3 + 256) = v5;
  *(_BYTE *)(v3 + v2) = a2;
  *(_BYTE *)(v3 + 260) = a2;
  return result;
}
