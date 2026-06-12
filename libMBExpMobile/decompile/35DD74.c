/*
 * func-name: sub_35DD74
 * func-address: 0x35dd74
 * export-type: decompile
 * callers: none
 * callees: 0x35848c, 0x359f88, 0x35d794
 */

int **__fastcall sub_35DD74(int **a1, int a2, int *a3, int a4, _DWORD *a5, int a6, int a7, unsigned int *a8, int a9)
{
  _DWORD *v11; // r4
  _DWORD *v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r8
  int v17; // r1
  unsigned int v18; // r3
  int *v19; // r4
  int v20; // r5
  int v21; // r3
  bool v22; // zf
  int **result; // r0
  int *v24; // r3
  int v25; // r0
  int *v26; // r3
  int *v27; // [sp+20h] [bp-98h] BYREF
  int v28; // [sp+24h] [bp-94h]
  int *v29; // [sp+28h] [bp-90h]
  int v30; // [sp+2Ch] [bp-8Ch]
  unsigned int v31; // [sp+30h] [bp-88h] BYREF
  int v32; // [sp+34h] [bp-84h] BYREF
  _DWORD v33[31]; // [sp+38h] [bp-80h] BYREF

  v29 = a3;
  v30 = a4;
  v11 = sub_359F88(a7 + 108);
  sub_35848C(a7 + 108);
  v12 = (_DWORD *)v11[2];
  v13 = v12[37];
  v14 = v12[38];
  v33[2] = v12[39];
  v15 = v11[2];
  v33[0] = v13;
  v33[1] = v14;
  v33[3] = *(_DWORD *)(v15 + 160);
  v33[4] = *(_DWORD *)(v11[2] + 164);
  v33[5] = *(_DWORD *)(v11[2] + 168);
  v33[6] = *(_DWORD *)(v11[2] + 172);
  v33[7] = *(_DWORD *)(v11[2] + 176);
  v33[8] = *(_DWORD *)(v11[2] + 180);
  v33[9] = *(_DWORD *)(v11[2] + 184);
  v33[10] = *(_DWORD *)(v11[2] + 188);
  v33[11] = *(_DWORD *)(v11[2] + 192);
  v33[12] = *(_DWORD *)(v11[2] + 100);
  v33[13] = *(_DWORD *)(v11[2] + 104);
  v33[14] = *(_DWORD *)(v11[2] + 108);
  v33[15] = *(_DWORD *)(v11[2] + 112);
  v33[16] = *(_DWORD *)(v11[2] + 116);
  v33[17] = *(_DWORD *)(v11[2] + 120);
  v33[18] = *(_DWORD *)(v11[2] + 124);
  v33[19] = *(_DWORD *)(v11[2] + 128);
  v33[20] = *(_DWORD *)(v11[2] + 132);
  v33[21] = *(_DWORD *)(v11[2] + 136);
  v33[22] = *(_DWORD *)(v11[2] + 140);
  v33[23] = *(_DWORD *)(v11[2] + 144);
  v32 = 0;
  v16 = v33;
  sub_35D794(&v27, a2, v29, v30, a5, a6, &v31, (int)v33, 0xCu, a7, &v32);
  v17 = v28;
  v29 = v27;
  v30 = v28;
  if ( v32 )
  {
    v18 = *a8;
  }
  else
  {
    v18 = v31;
    v17 = a9;
  }
  if ( v32 )
    v18 |= 4u;
  v19 = v29;
  if ( v32 )
    *a8 = v18;
  else
    *(_DWORD *)(v17 + 16) = v18;
  v20 = v30;
  if ( v19 )
  {
    if ( v30 == -1 )
    {
      v26 = (int *)v19[2];
      if ( (unsigned int)v26 >= v19[3] )
        v20 = (*(int (__fastcall **)(int *))(*v19 + 36))(v19);
      else
        v20 = *v26;
      if ( v20 == -1 )
        v19 = 0;
      else
        v16 = 0;
      if ( v20 == -1 )
        v16 = &dword_0 + 1;
    }
    else
    {
      v16 = 0;
    }
  }
  else
  {
    v16 = &dword_0 + 1;
  }
  if ( a5 )
  {
    if ( a6 == -1 )
    {
      v24 = (int *)a5[2];
      if ( (unsigned int)v24 >= a5[3] )
        v25 = (*(int (**)(void))(*a5 + 36))();
      else
        v25 = *v24;
      v21 = v25 == -1;
    }
    else
    {
      v21 = 0;
    }
  }
  else
  {
    v21 = 1;
  }
  v22 = v16 == (_DWORD *)v21;
  result = a1;
  *a1 = v19;
  if ( v16 == (_DWORD *)v21 )
    v21 = *a8;
  a1[1] = (int *)v20;
  if ( v22 )
    *a8 = v21 | 2;
  return result;
}
