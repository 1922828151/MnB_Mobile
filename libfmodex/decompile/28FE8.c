/*
 * func-name: sub_28FE8
 * func-address: 0x28fe8
 * export-type: decompile
 * callers: 0xa004c
 * callees: 0x280f8, 0xadb74, 0xadb98
 */

int __fastcall sub_28FE8(_DWORD *a1, int a2, int a3, int a4, char a5)
{
  int v9; // r7
  _DWORD *v10; // r3
  int v11; // r2
  unsigned int v12; // r2

  v9 = *(_DWORD *)(a1[5] + 340);
  sub_ADB98(v9);
  if ( a2 < 0 || a2 >= a1[9] )
  {
    sub_ADB74(v9);
    return 37;
  }
  else
  {
    v10 = (_DWORD *)(a1[12] + *(_DWORD *)(a1[10] + 4 * a2));
    v11 = v10[36];
    v10[34] = a3;
    if ( a5 )
      v12 = v11 | 0x10000;
    else
      v12 = v11 & 0xFFFEFFFF;
    v10[35] = a4;
    v10[36] = v12;
    sub_280F8((int)a1);
    sub_ADB74(v9);
    return 0;
  }
}
