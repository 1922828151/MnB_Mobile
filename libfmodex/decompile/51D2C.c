/*
 * func-name: sub_51D2C
 * func-address: 0x51d2c
 * export-type: decompile
 * callers: 0x1d314, 0x4aed4
 * callees: 0x12938, 0x516b8, 0xadb74, 0xadb98, 0xc6028
 */

int __fastcall sub_51D2C(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int *v8; // r2
  int v9; // r8
  int *v10; // r6
  int v12; // r3
  int v13; // r12
  _DWORD *v14; // r1
  int v15; // r6
  void *v16; // r0

  a1[72] = a3;
  a1[71] = a2;
  v8 = _data_start;
  a1[81] = a4;
  a1[86] = a5;
  v9 = *(_DWORD *)((char *)&word_28 + (_DWORD)v8);
  a1[70] = 0;
  a1[80] = 0;
  sub_ADB98(v9);
  v10 = (int *)dword_105D60;
  if ( (int *)dword_105D60 == &dword_105D60 )
  {
LABEL_6:
    sub_ADB74(v9);
    return 33;
  }
  else
  {
    while ( v10[3] != a4 )
    {
      v10 = (int *)*v10;
      if ( v10 == &dword_105D60 )
        goto LABEL_6;
    }
    sub_ADB74(v9);
    v12 = v10[4];
    v13 = v10[6];
    v14 = (_DWORD *)a1[78];
    a1[77] = v12;
    a1[83] = v13;
    a1[82] = v12;
    sub_516B8((int)a1, v14, a2);
    sub_C6028(a1[78]);
    if ( a2 > 0 )
    {
      v15 = 0;
      do
      {
        memset(*(void **)(*(_DWORD *)(a1[78] + 8) + 4 * v15), 0, 0x800u);
        v16 = *(void **)(*(_DWORD *)(a1[78] + 4) + 4 * v15++);
        memset(v16, 0, 0x1000u);
      }
      while ( v15 != a2 );
    }
    return 0;
  }
}
