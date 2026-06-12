/*
 * func-name: sub_29300
 * func-address: 0x29300
 * export-type: decompile
 * callers: 0xa00d4
 * callees: 0x280f8, 0x2c930, 0xadb74, 0xadb98
 */

int __fastcall sub_29300(_DWORD *a1, int a2, int a3, float *a4)
{
  int v8; // r6
  int v9; // r2
  int v10; // r3
  int v11; // r5
  float *v12; // r7
  int v13; // r4
  int v14; // r1
  int v15; // r2
  int v16; // r3

  v8 = *(_DWORD *)(a1[5] + 340);
  sub_ADB98(v8);
  if ( a2 < 0
    || a2 >= a1[9]
    || (v9 = a1[12], v10 = *(_DWORD *)(a1[10] + 4 * a2), a3 < 0)
    || (v11 = v9 + v10, a3 >= *(unsigned __int16 *)(v9 + v10 + 144))
    || !a4 )
  {
    v13 = 37;
    goto LABEL_14;
  }
  v12 = (float *)(v11 + 148 + 12 * a3);
  if ( *v12 == *a4 && v12[1] == a4[1] && v12[2] == a4[2] )
  {
    v13 = 0;
LABEL_14:
    sub_ADB74(v8);
    return v13;
  }
  v14 = *((_DWORD *)a4 + 1);
  v15 = *((_DWORD *)a4 + 2);
  v16 = *(_DWORD *)(v11 + 24);
  *v12 = *a4;
  *((_DWORD *)v12 + 1) = v14;
  *((_DWORD *)v12 + 2) = v15;
  if ( (v16 & 0x40) != 0 )
  {
    sub_2C930(a1 + 59);
    *(_DWORD *)(v11 + 56) = a1[14];
    a1[14] = v11;
  }
  sub_280F8((int)a1);
  sub_ADB74(v8);
  return 0;
}
