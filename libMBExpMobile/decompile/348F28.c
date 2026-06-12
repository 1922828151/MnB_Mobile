/*
 * func-name: sub_348F28
 * func-address: 0x348f28
 * export-type: decompile
 * callers: 0x348d80
 * callees: none
 */

void __fastcall sub_348F28(int a1, int a2, int a3, _DWORD *a4, int a5, int a6, int a7, int a8, _DWORD *a9)
{
  int v9; // r9
  int v10; // r12
  _DWORD *v11; // r3
  _DWORD *v12; // r0

  a4[1] = a2;
  a4[2] = v9;
  a4[3] = a6;
  if ( (a2 & 0x4000) != 0 )
  {
    a3 = v9 - 1;
    a4[2] = v9 - 1;
    v10 = 2 * (v9 - 1);
    v11 = (_DWORD *)(a1 + 24 * (v9 - 1));
    *v11 = 9;
    v11[1] = 0;
    v11[2] = 0;
    v11[3] = 0;
  }
  if ( (a2 & 0x10000) != 0 )
  {
    *(_DWORD *)(a1 + 8 * (a3 + v10) + 12) = a6 - 1;
    v12 = (_DWORD *)(a1 + 24 * (a6 - 1));
    *v12 = 9;
    v12[1] = 0;
    v12[2] = 0;
    v12[3] = 0;
  }
  *a9 = STACK[0xE4C] + 1;
  JUMPOUT(0x348DE6);
}
