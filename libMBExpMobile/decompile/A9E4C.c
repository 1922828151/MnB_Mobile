/*
 * func-name: _ZNSt6vectorI17Agent_group_classSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0xa9e4c
 * export-type: decompile
 * callers: 0x79104, 0xc5a0c
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<Agent_group_class>::_M_emplace_back_aux<Agent_group_class>(int *a1, const void *a2)
{
  int v4; // r7
  char *v5; // r5
  char *v6; // r10
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r4
  int v11; // r2
  unsigned int v12; // r11
  char *v13; // r0
  int v14; // r8
  char *v15; // r4
  unsigned int v16; // r0
  unsigned int v17; // r4
  char *result; // r0
  char *v19; // [sp+0h] [bp-28h]

  v4 = *a1;
  v5 = (char *)a1[1];
  v6 = 0;
  v8 = (int)&v5[-*a1];
  v7 = v8 == 0;
  v9 = v8 >> 3;
  v10 = 473650599 * v9;
  v11 = 473650599 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 + 473650599 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&loc_F4FE8 )
    v12 = (unsigned int)&loc_F4FE8;
  if ( v12 )
  {
    if ( v12 >= 0xF4FEA )
      sub_3890B0();
    v6 = (char *)operator new(4280 * v12);
  }
  v13 = &v6[4280 * v10];
  if ( v13 )
    qmemcpy(v13, a2, 0x10B8u);
  if ( v5 == (char *)v4 )
  {
    v16 = (unsigned int)v6;
  }
  else
  {
    v14 = -v4;
    v15 = v6;
    v19 = v5 - 4280;
    do
    {
      if ( v15 )
        qmemcpy(v15, (const void *)v4, 0x10B8u);
      v4 += 4280;
      v15 += 4280;
    }
    while ( v5 != (char *)v4 );
    v5 = (char *)*a1;
    v16 = (unsigned int)&v6[4280 * ((unsigned int)&v19[v14] / 0x10B8) + 4280];
  }
  v17 = v16 + 4280;
  if ( v5 )
    operator delete(v5);
  result = &v6[4280 * v12];
  *a1 = (int)v6;
  a1[1] = v17;
  a1[2] = (int)result;
  return result;
}
