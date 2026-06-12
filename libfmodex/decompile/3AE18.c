/*
 * func-name: sub_3AE18
 * func-address: 0x3ae18
 * export-type: decompile
 * callers: 0xa3db8
 * callees: none
 */

int __fastcall sub_3AE18(int a1, unsigned int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v8; // r4
  int *v9; // r2
  int v10; // r0
  int v11; // r1
  int v12; // r1
  int v13; // r1
  _DWORD *v14; // r5
  int v15; // r1
  int v16; // r2

  v8 = a3;
  if ( a2 > 4 )
    return 37;
  if ( a3 )
  {
    v9 = (int *)(a1 + 112 * a2 + 21108);
    v10 = *v9;
    v11 = v9[1];
    a3 = (_DWORD *)v9[2];
    *v8 = v10;
    v8[1] = v11;
    v8[2] = a3;
  }
  if ( a4 )
  {
    v12 = *(_DWORD *)(a1 + 112 * a2 + 21136);
    a3 = *(_DWORD **)(a1 + 112 * a2 + 21140);
    *a4 = *(_DWORD *)(a1 + 112 * a2 + 21132);
    a4[1] = v12;
    a4[2] = a3;
  }
  if ( a5 )
  {
    a4 = (_DWORD *)(a1 + 112 * a2 + 21180);
    v13 = *(_DWORD *)(a1 + 112 * a2 + 21184);
    a3 = *(_DWORD **)(a1 + 112 * a2 + 21188);
    *a5 = *a4;
    a5[1] = v13;
    a5[2] = a3;
  }
  if ( a6 )
    a3 = (_DWORD *)(a2 << 7);
  else
    a4 = 0;
  if ( a6 )
  {
    a4 = 0;
    v14 = (_DWORD *)((char *)a3 + a1 + -16 * a2 + 21156);
    v15 = v14[1];
    v16 = v14[2];
    *a6 = *v14;
    a6[1] = v15;
    a6[2] = v16;
  }
  return (int)a4;
}
