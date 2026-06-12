/*
 * func-name: sub_35DB50
 * func-address: 0x35db50
 * export-type: decompile
 * callers: none
 * callees: 0x35848c, 0x359f88, 0x35d794
 */

int **__fastcall sub_35DB50(int **a1, int a2, int *a3, int a4, _DWORD *a5, int a6, int a7, unsigned int *a8, int a9)
{
  _DWORD *v11; // r4
  _DWORD *v12; // r3
  int v13; // r2
  int v14; // r1
  int v15; // r3
  int v16; // r3
  _DWORD *v17; // r8
  int v18; // r1
  unsigned int v19; // r3
  int *v20; // r4
  int v21; // r5
  int v22; // r3
  bool v23; // zf
  int **result; // r0
  int *v25; // r3
  int v26; // r0
  int *v27; // r3
  int *v28; // [sp+20h] [bp-70h] BYREF
  int v29; // [sp+24h] [bp-6Ch]
  int *v30; // [sp+28h] [bp-68h]
  int v31; // [sp+2Ch] [bp-64h]
  unsigned int v32; // [sp+30h] [bp-60h] BYREF
  int v33; // [sp+34h] [bp-5Ch] BYREF
  _DWORD v34[21]; // [sp+38h] [bp-58h] BYREF

  v30 = a3;
  v31 = a4;
  v11 = sub_359F88(a7 + 108);
  sub_35848C(a7 + 108);
  v12 = (_DWORD *)v11[2];
  v13 = v12[18];
  v14 = v12[19];
  v34[2] = v12[20];
  v15 = v11[2];
  v34[0] = v13;
  v34[1] = v14;
  v34[3] = *(_DWORD *)(v15 + 84);
  v34[4] = *(_DWORD *)(v11[2] + 88);
  v34[5] = *(_DWORD *)(v11[2] + 92);
  v34[6] = *(_DWORD *)(v11[2] + 96);
  v34[7] = *(_DWORD *)(v11[2] + 44);
  v34[8] = *(_DWORD *)(v11[2] + 48);
  v34[9] = *(_DWORD *)(v11[2] + 52);
  v34[10] = *(_DWORD *)(v11[2] + 56);
  v34[11] = *(_DWORD *)(v11[2] + 60);
  v16 = v11[2];
  v33 = 0;
  v34[12] = *(_DWORD *)(v16 + 64);
  v17 = v34;
  v34[13] = *(_DWORD *)(v11[2] + 68);
  sub_35D794(&v28, a2, v30, v31, a5, a6, &v32, (int)v34, 7u, a7, &v33);
  v18 = v29;
  v30 = v28;
  v31 = v29;
  if ( v33 )
  {
    v19 = *a8;
  }
  else
  {
    v19 = v32;
    v18 = a9;
  }
  if ( v33 )
    v19 |= 4u;
  v20 = v30;
  if ( v33 )
    *a8 = v19;
  else
    *(_DWORD *)(v18 + 24) = v19;
  v21 = v31;
  if ( v20 )
  {
    if ( v31 == -1 )
    {
      v27 = (int *)v20[2];
      if ( (unsigned int)v27 >= v20[3] )
        v21 = (*(int (__fastcall **)(int *))(*v20 + 36))(v20);
      else
        v21 = *v27;
      if ( v21 == -1 )
        v20 = 0;
      else
        v17 = 0;
      if ( v21 == -1 )
        v17 = &dword_0 + 1;
    }
    else
    {
      v17 = 0;
    }
  }
  else
  {
    v17 = &dword_0 + 1;
  }
  if ( a5 )
  {
    if ( a6 == -1 )
    {
      v25 = (int *)a5[2];
      if ( (unsigned int)v25 >= a5[3] )
        v26 = (*(int (**)(void))(*a5 + 36))();
      else
        v26 = *v25;
      v22 = v26 == -1;
    }
    else
    {
      v22 = 0;
    }
  }
  else
  {
    v22 = 1;
  }
  v23 = v22 == (_DWORD)v17;
  result = a1;
  *a1 = v20;
  if ( (_DWORD *)v22 == v17 )
    v22 = *a8;
  a1[1] = (int *)v21;
  if ( v23 )
    *a8 = v22 | 2;
  return result;
}
