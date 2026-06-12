/*
 * func-name: _ZNSt6vectorI9rglCornerSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0xac614
 * export-type: decompile
 * callers: 0xab2b4, 0x104014, 0x114b14, 0x1df0a4, 0x1e5ed4
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<rglCorner>::_M_emplace_back_aux<rglCorner const&>(int *a1, const void *a2)
{
  int v3; // r7
  char *v4; // r5
  char *v6; // r10
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r4
  int v11; // r1
  unsigned int v12; // r6
  char *v13; // r0
  int v14; // r8
  char *v15; // r11
  char *v16; // r4
  unsigned int v17; // r0
  unsigned int v18; // r4
  char *result; // r0

  v3 = *a1;
  v4 = (char *)a1[1];
  v6 = 0;
  v8 = (int)&v4[-*a1];
  v7 = v8 == 0;
  v9 = v8 >> 3;
  v10 = 954437177 * v9;
  v11 = 954437177 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 + 954437177 * v9;
  if ( v12 < v10 || v12 > 0x38E38E3 )
    v12 = 59652323;
  if ( v12 )
  {
    if ( v12 >= 0x38E38E4 )
      sub_3890B0();
    v6 = (char *)operator new(72 * v12);
  }
  v13 = &v6[72 * v10];
  if ( v13 )
    qmemcpy(v13, a2, 0x48u);
  if ( v4 == (char *)v3 )
  {
    v17 = (unsigned int)v6;
  }
  else
  {
    v14 = -v3;
    v15 = v4 - 72;
    v16 = v6;
    do
    {
      if ( v16 )
        qmemcpy(v16, (const void *)v3, 0x48u);
      v3 += 72;
      v16 += 72;
    }
    while ( v4 != (char *)v3 );
    v4 = (char *)*a1;
    v17 = (unsigned int)&v6[72 * ((unsigned int)&v15[v14] / 0x48) + 72];
  }
  v18 = v17 + 72;
  if ( v4 )
    operator delete(v4);
  *a1 = (int)v6;
  a1[1] = v18;
  result = &v6[72 * v12];
  a1[2] = (int)result;
  return result;
}
