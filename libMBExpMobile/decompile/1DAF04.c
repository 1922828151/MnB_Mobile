/*
 * func-name: _ZNSt6vectorI22image_inside_font_dataSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x1daf04
 * export-type: decompile
 * callers: 0x1d9d7c
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

void *__fastcall std::vector<image_inside_font_data>::_M_emplace_back_aux<image_inside_font_data const&>(
        void **a1,
        __int64 *a2,
        int a3,
        int a4)
{
  __int64 v4; // d16
  int v6; // r4
  char *v7; // r5
  bool v9; // zf
  int v10; // r0
  int v11; // r2
  unsigned int v12; // r6
  int v13; // r0
  unsigned int v14; // r11
  int v15; // r1
  unsigned int v16; // r7
  unsigned int v17; // r0
  int v18; // r0
  char *v19; // r1
  unsigned int v20; // r2
  unsigned int v21; // r0
  unsigned int v22; // r4
  void *result; // r0

  v6 = (int)*a1;
  v7 = (char *)a1[1];
  v10 = v7 - (_BYTE *)*a1;
  v9 = v10 == 0;
  v11 = 0;
  v12 = 0;
  v13 = v10 >> 2;
  v14 = -1431655765 * v13;
  v15 = -1431655765 * v13;
  if ( v9 )
    v15 = 1;
  v16 = v15 - 1431655765 * v13;
  if ( v16 > 0x15555555 )
    v11 = 1;
  if ( (v16 < v14) | v11 )
    v16 = 357913941;
  if ( v16 )
  {
    if ( v16 >= 0x15555556 )
      sub_3890B0();
    v12 = operator new(12 * v16);
  }
  v17 = v12 + 12 * v14;
  if ( v17 )
  {
    v4 = *a2;
    *(_DWORD *)(v17 + 8) = *((_DWORD *)a2 + 2);
    *(_QWORD *)v17 = v4;
  }
  if ( v7 == (char *)v6 )
  {
    v21 = v12;
  }
  else
  {
    v18 = -v6;
    v19 = v7 - 12;
    v20 = v12;
    do
    {
      if ( v20 )
      {
        v4 = *(_QWORD *)v6;
        a4 = *(_DWORD *)(v6 + 8);
      }
      v6 += 12;
      if ( v20 )
      {
        *(_DWORD *)(v20 + 8) = a4;
        *(_QWORD *)v20 = v4;
      }
      v20 += 12;
    }
    while ( v7 != (char *)v6 );
    v7 = (char *)*a1;
    v21 = v12 + 12 * ((unsigned int)&v19[v18] / 0xC) + 12;
  }
  v22 = v21 + 12;
  if ( v7 )
    operator delete(v7);
  *a1 = (void *)v12;
  a1[1] = (void *)v22;
  result = (void *)(v12 + 12 * v16);
  a1[2] = result;
  return result;
}
