/*
 * func-name: sub_212DC
 * func-address: 0x212dc
 * export-type: decompile
 * callers: 0x26edc
 * callees: none
 */

int __fastcall sub_212DC(_DWORD *a1)
{
  int v1; // r5
  int result; // r0
  _DWORD *v4; // r6
  int v5; // r0
  int v6; // r10
  int v7; // r8
  _DWORD *v8; // r6
  int v9; // r12
  int v10; // r8
  _DWORD *v11; // r12
  int v12; // r6
  int v13; // r1
  _DWORD *v14; // r12

  v1 = a1[16];
  if ( !v1 )
    return 37;
  v4 = (_DWORD *)a1[6];
  v5 = a1[5];
  a1[7] = 0;
  *v4 = v5;
  result = 0;
  v6 = a1[5];
  v7 = a1[9];
  a1[12] = -1;
  *(_DWORD *)(v6 + 4) = v4;
  v8 = (_DWORD *)a1[10];
  a1[5] = a1 + 5;
  a1[6] = a1 + 5;
  *v8 = v7;
  v9 = a1[9];
  v10 = a1[1];
  a1[8] = -1;
  *(_DWORD *)(v9 + 4) = v8;
  v11 = (_DWORD *)a1[2];
  a1[9] = a1 + 9;
  a1[10] = a1 + 9;
  *v11 = v10;
  v12 = a1[1];
  a1[1] = a1 + 1;
  v13 = *(_DWORD *)(v1 + 860);
  *(_DWORD *)(v12 + 4) = v11;
  a1[11] = 0;
  a1[2] = v1 + 860;
  *(_DWORD *)(v13 + 4) = a1 + 1;
  v14 = (_DWORD *)a1[2];
  a1[1] = v13;
  a1[3] = 0;
  *v14 = a1 + 1;
  return result;
}
