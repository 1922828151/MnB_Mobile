/*
 * func-name: sub_63D50
 * func-address: 0x63d50
 * export-type: decompile
 * callers: 0x61b4c, 0x61f78, 0x641c4
 * callees: 0x13010, 0x64314
 */

int __fastcall sub_63D50(_DWORD *a1, unsigned __int8 *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v6; // r5
  unsigned int v7; // r0
  int result; // r0
  int v9; // r1
  int v10; // r7
  int v11; // r12
  int v12; // r1
  int v13; // r12
  bool v14; // zf
  int v15; // r12
  int v16; // r2
  int v17; // r1
  int v18; // r8
  bool v19; // zf
  int v20; // r0
  int v21; // r3
  int v22; // r12
  int v23; // r0
  int v24; // r1
  int v25; // r3
  int v26; // r1
  int v27; // r0
  int v28; // r2
  bool v29; // zf
  bool v30; // zf
  int v31; // r3
  int v32; // r1
  bool v33; // zf
  int v34; // r3
  int v35; // lr
  int v36; // r3
  int v37; // r12
  int v38; // r1

  v6 = (_DWORD *)a1[70];
  v7 = a2[3] | ((a2[2] | ((a2[1] | (*a2 << 8)) << 8)) << 8);
  v6[4644] = v7;
  if ( v7 >> 21 << 21 != -2097152 )
    return 25;
  if ( (v7 & 0x100000) != 0 )
  {
    v6[4630] = 0;
    v6[4629] = ((v7 ^ 0x80000) >> 19) & 1;
  }
  else
  {
    if ( (v7 & 0x80000) != 0 )
      return 25;
    v6[4630] = 1;
    v6[4629] = 1;
  }
  v9 = 4 - ((v7 >> 17) & 3);
  v6[4632] = v9;
  if ( ((v7 >> 17) & 3) != 1 && ((v7 >> 17) & 3) != 2 )
    return 25;
  v10 = 4652;
  v11 = v6[4652];
  if ( !v11 )
  {
    v6[4652] = v9;
    v11 = 4 - ((v7 >> 17) & 3);
  }
  if ( v11 != v9 )
    return 25;
  v12 = (v7 >> 10) & 3;
  if ( v12 == 3 )
    return 25;
  v13 = v6[4630];
  v14 = v13 == 0;
  if ( v13 )
    v15 = 18540;
  else
    v15 = 18516;
  if ( v14 )
    v10 = 4635;
  else
    v12 += 6;
  if ( v14 )
    v15 = *(_DWORD *)((char *)v6 + v15);
  else
    *(_DWORD *)((char *)v6 + v15) = v12;
  if ( v14 )
    v6[v10] = v12 + 3 * v15;
  if ( a3 )
    *a3 = dword_F4B14[v6[4635]];
  v16 = (unsigned __int16)v7 >> 12;
  v17 = (unsigned __int8)v7 >> 6;
  v6[4634] = v16;
  if ( v17 == 3 )
    v18 = 1;
  else
    v18 = 2;
  v6[4626] = v18;
  v19 = v16 == 0;
  if ( (unsigned __int16)v7 >> 12 )
    v19 = v16 == 15;
  v6[4633] = ((v7 ^ 0x10000) >> 16) & 1;
  v6[4642] = v7 & 3;
  v6[4636] = (v7 >> 9) & 1;
  v6[4637] = (v7 >> 8) & 1;
  v6[4639] = (v7 >> 4) & 3;
  v6[4640] = (v7 >> 3) & 1;
  v6[4641] = (v7 >> 2) & 1;
  v6[4638] = v17;
  if ( v19 )
    return 25;
  v20 = v6[4632];
  if ( v20 != 2 )
    goto LABEL_31;
  if ( (a1[55] & 2) != 0 )
  {
LABEL_54:
    if ( v17 == 1 )
      goto LABEL_31;
    goto LABEL_55;
  }
  v28 = dword_F4994[48 * v6[4629] + 16 + v16];
  if ( v17 != 3 )
  {
    v29 = v28 == 32;
    if ( v28 != 32 )
      v29 = v28 == 48;
    if ( v29 )
      return 25;
    v30 = v28 == 56;
    if ( v28 != 56 )
      v30 = v28 == 80;
    if ( v30 )
      return 25;
    goto LABEL_54;
  }
  if ( v28 > 223 )
    return 25;
LABEL_55:
  if ( v6[4639] )
    return 25;
LABEL_31:
  if ( a4 )
  {
    *a4 = v6[4626];
    v20 = v6[4632];
  }
  else if ( v6[4626] != *(_DWORD *)(a1[8] + 260) && !a1[76] )
  {
    return 25;
  }
  if ( v20 == 2 )
  {
    sub_64314(a1);
    v6 = (_DWORD *)a1[70];
    v31 = v6[4638];
    v32 = v6[4634];
    v33 = v31 == 1;
    if ( v31 == 1 )
      v34 = 4639;
    else
      v34 = 4628;
    v35 = v6[v34];
    v36 = v6[4629];
    if ( v33 )
      v35 = 4 * v35 + 4;
    v6[4627] = v35;
    v37 = v32 + 48 * v36 + 16;
    v38 = v6[4635];
    v23 = (_DWORD)&loc_23280 * dword_F4994[v37];
    v6[4643] = v23;
    v24 = dword_F4B14[v38];
  }
  else
  {
    if ( v20 != 3 )
      return 80;
    v21 = v6[4629];
    v22 = v6[4635];
    v23 = (_DWORD)&loc_23280 * dword_F4994[48 * v21 + 32 + v6[4634]];
    v6[4643] = v23;
    v24 = dword_F4B14[v22] << v21;
  }
  v6[4643] = v23 / v24 + v6[4636] - 4;
  v25 = v6[4643];
  if ( (unsigned int)(v25 - 16) > 0x6F0 )
    return 25;
  v6[4655] = v25;
  if ( !a5 )
    return 0;
  *a5 = v25;
  v26 = a1[55];
  if ( (v26 & 2) == 0 )
    return 0;
  v27 = a1[8];
  if ( !v27 || *(int *)(v27 + 260) <= 2 )
  {
    if ( v6[4632] == 3 )
    {
      result = a1[55] & 8;
      if ( (v26 & 8) != 0 )
      {
        result = 0;
        *a5 = ((v25 + 5) & 0xFFFFFFFE) - 4;
        return result;
      }
      if ( (v26 & 0x80) != 0 )
      {
        *a5 = ((v25 + 7) & 0xFFFFFFFC) - 4;
        return result;
      }
    }
    return 0;
  }
  result = 0;
  if ( v6[4643] < v6[4656] )
    v25 = v6[4656];
  *a5 = ((v25 + 19) & 0xFFFFFFF0) - 4;
  return result;
}
