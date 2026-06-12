/*
 * func-name: sub_36C2C
 * func-address: 0x36c2c
 * export-type: decompile
 * callers: none
 * callees: 0xadb74, 0xadb98
 */

int __fastcall sub_36C2C(_DWORD *a1, int a2)
{
  int v4; // r0
  _DWORD *v5; // r0
  _DWORD *v6; // r3
  int v7; // lr
  int v8; // r12
  int v9; // r12
  int v10; // r0
  _DWORD *v11; // r12
  int v12; // r4
  int v13; // r1
  _DWORD *v14; // r2
  int v16; // r2

  v4 = (*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1);
  if ( v4 )
  {
    v4 = a1[86];
    a1[70] = a2;
    if ( v4 )
    {
      *(_DWORD *)(v4 + 280) = a2;
      a2 = a1[70];
    }
  }
  else
  {
    a1[70] = a2;
  }
  if ( !a2 )
  {
    v16 = a1[62];
    a1[70] = *(_DWORD *)(v16 + 22260);
    if ( v4 )
      *(_DWORD *)(v4 + 280) = *(_DWORD *)(v16 + 22260);
  }
  sub_ADB98(dword_1051B4);
  v5 = (_DWORD *)a1[72];
  v6 = (_DWORD *)a1[70];
  v7 = a1[62];
  *v5 = a1[71];
  v8 = a1[71];
  a1[71] = v6 + 6;
  a1[73] = a1;
  *(_DWORD *)(v8 + 4) = v5;
  a1[72] = a1 + 71;
  v9 = v6[7];
  v6[2] = 0;
  v10 = dword_1051B4;
  a1[72] = v9;
  v6[7] = a1 + 71;
  v11 = (_DWORD *)v6[1];
  *(_DWORD *)a1[72] = a1 + 71;
  *v11 = *v6;
  v12 = *v6;
  *v6 = v6;
  v13 = *(_DWORD *)(v7 + 22264);
  *(_DWORD *)(v12 + 4) = v11;
  v6[1] = v7 + 22264;
  *(_DWORD *)(v13 + 4) = v6;
  v14 = (_DWORD *)v6[1];
  *v6 = v13;
  *v14 = v6;
  sub_ADB74(v10);
  return 0;
}
