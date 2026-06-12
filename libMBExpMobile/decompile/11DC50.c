/*
 * func-name: _ZNSt6vectorI16rglManifold_faceSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x11dc50
 * export-type: decompile
 * callers: 0x11ce40
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<rglManifold_face>::_M_emplace_back_aux<rglManifold_face const&>(int *a1, const void *a2)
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
  v10 = -252645135 * v9;
  v11 = -252645135 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 - 252645135 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_1E1E1E1 )
    v12 = (unsigned int)&unk_1E1E1E1;
  if ( v12 )
  {
    if ( v12 >= 0x1E1E1E2 )
      sub_3890B0();
    v6 = (char *)operator new(136 * v12);
  }
  v13 = &v6[136 * v10];
  if ( v13 )
    qmemcpy(v13, a2, 0x88u);
  if ( v4 == (char *)v3 )
  {
    v17 = (unsigned int)v6;
  }
  else
  {
    v14 = -v3;
    v15 = v4 - 136;
    v16 = v6;
    do
    {
      if ( v16 )
        qmemcpy(v16, (const void *)v3, 0x88u);
      v3 += 136;
      v16 += 136;
    }
    while ( v4 != (char *)v3 );
    v4 = (char *)*a1;
    v17 = (unsigned int)&v6[136 * ((unsigned int)&v15[v14] / 0x88) + 136];
  }
  v18 = v17 + 136;
  if ( v4 )
    operator delete(v4);
  *a1 = (int)v6;
  a1[1] = v18;
  result = &v6[136 * v12];
  a1[2] = (int)result;
  return result;
}
