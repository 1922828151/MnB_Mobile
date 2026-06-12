/*
 * func-name: sub_69E04
 * func-address: 0x69e04
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x62908, 0x6296c
 */

int __fastcall sub_69E04(int a1, unsigned int *a2, int a3, int a4, int a5)
{
  int v7; // r8
  unsigned int *i; // r4
  unsigned int v9; // r0
  char *v10; // r0
  unsigned int v11; // r0
  int v12; // r3
  unsigned __int8 *v13; // r2
  int v14; // r1
  unsigned int v15; // r10
  int v16; // r0
  int v17; // r3
  unsigned __int8 *v18; // r9
  int v19; // r12
  int v20; // lr
  int v21; // r0
  unsigned int *v22; // r10
  unsigned int v23; // r9
  int v24; // r3
  int v25; // r3
  int v26; // r3
  unsigned __int8 *v27; // r2
  int v28; // r12
  int v29; // r10
  unsigned __int8 *v30; // r0
  int v31; // r12
  int v32; // r1
  int v34; // r9
  int v35; // r0
  int v36; // r9
  int v37; // r3
  int v38; // r3
  unsigned __int8 *v39; // r0
  int v40; // r2
  int v41; // r4

  *a2 = sub_62908(a1, 8);
  if ( a3 == 1 )
  {
    v38 = *(_DWORD *)(a1 + 280);
    v39 = *(unsigned __int8 **)(v38 + 18596);
    v40 = *(_DWORD *)(v38 + 18592);
    v41 = *v39;
    *(_DWORD *)(v38 + 18592) = (v40 + 1) & 7;
    *(_DWORD *)(v38 + 18596) = &v39[(v40 + 1) >> 3];
    a2[1] = ((unsigned int)(v41 << v40) >> 7) & 1;
  }
  else
  {
    a2[1] = sub_6296C(a1, 2);
    if ( a3 <= 0 )
      return 0;
  }
  v7 = 0;
  for ( i = a2 + 26; ; i += 52 )
  {
    *(i - 23) = sub_62908(a1, 12);
    v9 = sub_6296C(a1, 9);
    *(i - 22) = v9;
    if ( v9 > 0x120 )
      break;
    v10 = (char *)&unk_115EA0 + 4 * (256 - sub_6296C(a1, 8));
    i[1] = (unsigned int)v10;
    if ( a4 )
      i[1] = (unsigned int)(v10 + 8);
    v11 = sub_62908(a1, 9);
    v12 = *(_DWORD *)(a1 + 280);
    v13 = *(unsigned __int8 **)(v12 + 18596);
    *(i - 21) = v11;
    v14 = *(_DWORD *)(v12 + 18592);
    v15 = *v13 << v14++;
    *(_DWORD *)(v12 + 18592) = v14 & 7;
    *(_DWORD *)(v12 + 18596) = &v13[v14 >> 3];
    if ( ((v15 >> 7) & 1) != 0 )
    {
      v16 = sub_6296C(a1, 2);
      v17 = *(_DWORD *)(a1 + 280);
      v18 = *(unsigned __int8 **)(v17 + 18596);
      *(i - 20) = v16;
      v19 = *(_DWORD *)(v17 + 18592);
      v20 = *v18;
      *(_DWORD *)(v17 + 18592) = (v19 + 1) & 7;
      *(_DWORD *)(v17 + 18596) = &v18[(v19 + 1) >> 3];
      *(i - 19) = ((unsigned int)(v20 << v19) >> 7) & 1;
      *(i - 18) = sub_6296C(a1, 5);
      v21 = sub_6296C(a1, 5);
      *(i - 16) = 0;
      v22 = &a2[52 * v7 + 23];
      *(i - 17) = v21;
      do
      {
        v23 = i[1];
        v22[1] = v23 + 32 * sub_6296C(a1, 3);
        ++v22;
      }
      while ( v22 != i );
      v24 = *(i - 20);
      if ( !v24 )
        return 19;
      if ( v24 == 2 )
      {
        *(i - 7) = 18;
      }
      else
      {
        if ( a5 == 8 )
          v25 = 54;
        else
          v25 = 27;
        *(i - 7) = v25;
      }
      *(i - 6) = 288;
    }
    else
    {
      *(i - 18) = sub_6296C(a1, 5);
      *(i - 17) = sub_6296C(a1, 5);
      *(i - 16) = sub_6296C(a1, 5);
      v34 = sub_6296C(a1, 4);
      v35 = sub_6296C(a1, 3);
      v36 = 72 * a5 + v34 + 1;
      *(i - 7) = (int)dword_F6A84[v36] >> 1;
      v37 = dword_F6A84[v36 + 1 + v35];
      *(i - 19) = 0;
      *(i - 20) = 0;
      *(i - 6) = v37 >> 1;
    }
    v26 = *(_DWORD *)(a1 + 280);
    ++v7;
    v27 = *(unsigned __int8 **)(v26 + 18596);
    v28 = *(_DWORD *)(v26 + 18592);
    v29 = *v27;
    *(_DWORD *)(v26 + 18592) = (v28 + 1) & 7;
    v30 = &v27[(v28 + 1) >> 3];
    *(_DWORD *)(v26 + 18596) = v30;
    *(i - 4) = ((unsigned int)(v29 << v28) >> 7) & 1;
    v31 = *v30;
    v32 = *(_DWORD *)(v26 + 18592);
    *(_DWORD *)(v26 + 18592) = (v32 + 1) & 7;
    *(_DWORD *)(v26 + 18596) = &v30[(v32 + 1) >> 3];
    *(i - 3) = ((unsigned int)(v31 << v32) >> 7) & 1;
    if ( a3 <= v7 )
      return 0;
  }
  return 19;
}
