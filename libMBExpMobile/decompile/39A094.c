/*
 * func-name: sub_39A094
 * func-address: 0x39a094
 * export-type: decompile
 * callers: 0x3957e4
 * callees: 0x3957e4
 */

unsigned int __fastcall sub_39A094(unsigned int result, unsigned int a2, int *a3)
{
  unsigned int v3; // r3
  bool v5; // cc
  int v7; // r6
  unsigned int v8; // r4
  int v9; // r3
  int v10; // r1
  int v11; // r3
  int v12; // r6
  int v13; // r1
  int v14; // r2
  int (__fastcall *v15)(unsigned int); // r3
  int v16; // r1
  int v17; // r2
  int (__fastcall *v18)(unsigned int, int, int); // r3

  v3 = *a3;
  v5 = (unsigned int)*a3 > 0x30;
  if ( *a3 != 48 )
    v5 = v3 > 1;
  v7 = !v5;
  v8 = result;
  if ( !v5 || v3 == 6 )
  {
    v12 = 1;
    if ( !*(_DWORD *)(result + 280) )
      goto LABEL_13;
LABEL_17:
    if ( v12 )
      return result;
    goto LABEL_18;
  }
  v9 = *(_DWORD *)(result + 256);
  if ( v9 == 255 )
  {
    v16 = *(_DWORD *)(result + 256);
    v17 = *(_DWORD *)(result + 268);
    v18 = *(int (__fastcall **)(unsigned int, int, int))(result + 264);
    *(_BYTE *)(result + 255) = v7;
    result = v18(result, v16, v17);
    v9 = v7;
    v10 = 1;
    ++*(_DWORD *)(v8 + 288);
  }
  else
  {
    v10 = v9 + 1;
  }
  *(_DWORD *)(v8 + 256) = v10;
  *(_BYTE *)(v8 + v9) = 40;
  v11 = *(_DWORD *)(v8 + 280);
  v12 = 0;
  *(_BYTE *)(v8 + 260) = 40;
  if ( v11 )
    goto LABEL_17;
LABEL_13:
  result = sub_3957E4(v8, a2, a3);
  if ( v12 )
    return result;
LABEL_18:
  v13 = *(_DWORD *)(v8 + 256);
  if ( v13 == 255 )
  {
    v15 = *(int (__fastcall **)(unsigned int))(v8 + 264);
    *(_BYTE *)(v8 + 255) = v12;
    result = v15(v8);
    v13 = v12;
    v14 = 1;
    ++*(_DWORD *)(v8 + 288);
  }
  else
  {
    v14 = v13 + 1;
  }
  *(_DWORD *)(v8 + 256) = v14;
  *(_BYTE *)(v8 + v13) = 41;
  *(_BYTE *)(v8 + 260) = 41;
  return result;
}
