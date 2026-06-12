/*
 * func-name: _ZNSt6vectorI9MPL_eventSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0xc6330
 * export-type: decompile
 * callers: 0xb3b28, 0xcf268, 0x140a94, 0x140c9c, 0x143870, 0x1446b0, 0x1549d0, 0x2219a4, 0x2230f0, 0x2285c8
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(int *a1, const void *a2)
{
  int v4; // r7
  char *v5; // r5
  char *v6; // r10
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r4
  int v11; // r2
  unsigned int v12; // r6
  char *v13; // r0
  int v14; // r8
  char *v15; // r11
  char *v16; // r4
  unsigned int v17; // r0
  unsigned int v18; // r4
  char *result; // r0

  v4 = *a1;
  v5 = (char *)a1[1];
  v6 = 0;
  v8 = (int)&v5[-*a1];
  v7 = v8 == 0;
  v9 = v8 >> 3;
  v10 = -1556147571 * v9;
  v11 = -1556147571 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 - 1556147571 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_76B981 )
    v12 = (unsigned int)&unk_76B981;
  if ( v12 )
  {
    if ( v12 >= 0x76B982 )
      sub_3890B0();
    v6 = (char *)operator new(552 * v12);
  }
  v13 = &v6[552 * v10];
  if ( v13 )
    qmemcpy(v13, a2, 0x228u);
  if ( v5 == (char *)v4 )
  {
    v17 = (unsigned int)v6;
  }
  else
  {
    v14 = -v4;
    v15 = v5 - 552;
    v16 = v6;
    do
    {
      if ( v16 )
        qmemcpy(v16, (const void *)v4, 0x228u);
      v4 += 552;
      v16 += 552;
    }
    while ( v5 != (char *)v4 );
    v5 = (char *)*a1;
    v17 = (unsigned int)&v6[552 * ((unsigned int)&v15[v14] / 0x228) + 552];
  }
  v18 = v17 + 552;
  if ( v5 )
    operator delete(v5);
  *a1 = (int)v6;
  result = &v6[552 * v12];
  a1[1] = v18;
  a1[2] = (int)result;
  return result;
}
