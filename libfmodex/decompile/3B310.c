/*
 * func-name: sub_3B310
 * func-address: 0x3b310
 * export-type: decompile
 * callers: 0x3b3b4
 * callees: none
 */

int __fastcall sub_3B310(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  bool v7; // zf
  int v9; // r6
  int v10; // r5
  int result; // r0
  bool v13; // zf

  v7 = a3 == 0;
  if ( a3 )
    v7 = a2 == 0;
  v9 = a5;
  v10 = a6;
  if ( v7 )
    goto LABEL_11;
  if ( a6 )
    goto LABEL_5;
  v13 = a5 == 0;
  if ( a5 )
    v13 = a4 == 0;
  if ( v13 )
  {
LABEL_11:
    a7 = 0;
    v10 = 0;
    v9 = 0;
    a4 = 0;
    a3 = 0;
    a2 = 0;
    *(_BYTE *)(a1 + 22304) = 0;
  }
  else
  {
LABEL_5:
    *(_BYTE *)(a1 + 22304) = 1;
  }
  *(_DWORD *)(a1 + 22312) = a2;
  result = 0;
  *(_DWORD *)(a1 + 22332) = a7;
  *(_DWORD *)(a1 + 22316) = a3;
  *(_DWORD *)(a1 + 22320) = a4;
  *(_DWORD *)(a1 + 22324) = v9;
  *(_DWORD *)(a1 + 22328) = v10;
  return result;
}
