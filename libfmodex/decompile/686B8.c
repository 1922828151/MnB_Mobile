/*
 * func-name: sub_686B8
 * func-address: 0x686b8
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x62908, 0x6296c
 */

int __fastcall sub_686B8(int a1, unsigned int *a2, int a3, int a4, int a5)
{
  unsigned int *v7; // r5
  int v8; // r7
  int v9; // r11
  int v10; // r8
  unsigned int *v11; // r4
  int v12; // r0
  int v13; // r3
  unsigned __int8 *v14; // r9
  int v15; // r12
  int v16; // r2
  unsigned int v17; // r12
  int v18; // r0
  unsigned int v19; // r10
  int v20; // r0
  unsigned int v21; // r9
  int v22; // r0
  unsigned int v23; // r10
  int v24; // r0
  int v25; // r3
  int v26; // r3
  unsigned __int8 *v27; // r1
  int v28; // r12
  int v29; // r10
  unsigned __int8 *v30; // r2
  int v31; // r0
  int v32; // r1
  unsigned int v33; // r12
  unsigned __int8 *v34; // r0
  int v35; // r12
  int v36; // r1
  unsigned int v37; // r0
  char *v38; // r0
  int v39; // r0
  int v40; // r3
  unsigned __int8 *v41; // r2
  int v42; // r1
  unsigned int v43; // r10
  int v44; // r9
  int v45; // r0
  int v46; // r9
  int v47; // r3
  int v51; // [sp+14h] [bp-2Ch]

  *a2 = sub_62908(a1, 9);
  if ( a3 == 1 )
  {
    a2[1] = sub_6296C(a1, 5);
LABEL_3:
    v7 = a2;
    v8 = 0;
    do
    {
      v7[2] = -1;
      ++v8;
      v7[28] = sub_6296C(a1, 4);
      v7 += 52;
    }
    while ( a3 > v8 );
    goto LABEL_5;
  }
  a2[1] = sub_6296C(a1, 3);
  if ( a3 > 0 )
    goto LABEL_3;
LABEL_5:
  v51 = 0;
  v9 = a3;
  while ( v9 <= 0 )
  {
LABEL_19:
    if ( ++v51 == 2 )
      return 0;
  }
  v10 = 0;
  v11 = &a2[26 * v51 + 24];
  while ( 1 )
  {
    *(v11 - 21) = sub_62908(a1, 12);
    v37 = sub_6296C(a1, 9);
    *(v11 - 20) = v37;
    if ( v37 > 0x120 || *(v11 - 21) > 0x1000 )
      return 19;
    v38 = (char *)&unk_115EA0 + 4 * (256 - sub_6296C(a1, 8));
    v11[3] = (unsigned int)v38;
    if ( a4 )
      v11[3] = (unsigned int)(v38 + 8);
    v39 = sub_6296C(a1, 4);
    v40 = *(_DWORD *)(a1 + 280);
    v41 = *(unsigned __int8 **)(v40 + 18596);
    *(v11 - 19) = v39;
    v42 = *(_DWORD *)(v40 + 18592);
    v43 = *v41 << v42++;
    *(_DWORD *)(v40 + 18592) = v42 & 7;
    *(_DWORD *)(v40 + 18596) = &v41[v42 >> 3];
    if ( ((v43 >> 7) & 1) != 0 )
    {
      v12 = sub_6296C(a1, 2);
      v13 = *(_DWORD *)(a1 + 280);
      v14 = *(unsigned __int8 **)(v13 + 18596);
      *(v11 - 18) = v12;
      v15 = *(_DWORD *)(v13 + 18592);
      v16 = v15 + 1;
      v17 = ((unsigned int)(*v14 << v15) >> 7) & 1;
      *(_DWORD *)(v13 + 18592) = v16 & 7;
      *(_DWORD *)(v13 + 18596) = &v14[v16 >> 3];
      *(v11 - 17) = v17;
      *(v11 - 16) = sub_6296C(a1, 5);
      v18 = sub_6296C(a1, 5);
      *(v11 - 14) = 0;
      v19 = v11[3];
      *(v11 - 15) = v18;
      v20 = sub_6296C(a1, 3);
      v21 = v11[3];
      *v11 = v19 + 32 * v20;
      v22 = sub_6296C(a1, 3);
      v23 = v11[3];
      v11[1] = v21 + 32 * v22;
      v24 = sub_6296C(a1, 3);
      v25 = *(v11 - 18);
      v11[2] = v23 + 32 * v24;
      if ( !v25 )
        return 19;
      *(v11 - 5) = 18;
      *(v11 - 4) = 288;
    }
    else
    {
      *(v11 - 16) = sub_6296C(a1, 5);
      *(v11 - 15) = sub_6296C(a1, 5);
      *(v11 - 14) = sub_6296C(a1, 5);
      v44 = sub_6296C(a1, 4);
      v45 = sub_6296C(a1, 3);
      v46 = 72 * a5 + v44 + 1;
      *(v11 - 5) = (int)dword_F6A84[v46] >> 1;
      v47 = dword_F6A84[v46 + 1 + v45];
      *(v11 - 17) = 0;
      *(v11 - 18) = 0;
      *(v11 - 4) = v47 >> 1;
    }
    v26 = *(_DWORD *)(a1 + 280);
    ++v10;
    v27 = *(unsigned __int8 **)(v26 + 18596);
    v28 = *(_DWORD *)(v26 + 18592);
    v29 = *v27;
    *(_DWORD *)(v26 + 18592) = (v28 + 1) & 7;
    v30 = &v27[(v28 + 1) >> 3];
    *(_DWORD *)(v26 + 18596) = v30;
    *(v11 - 3) = ((unsigned int)(v29 << v28) >> 7) & 1;
    v31 = *(_DWORD *)(v26 + 18592);
    v32 = v31 + 1;
    v33 = ((unsigned int)(*v30 << v31) >> 7) & 1;
    *(_DWORD *)(v26 + 18592) = (v31 + 1) & 7;
    v34 = &v30[(v31 + 1) >> 3];
    *(v11 - 2) = v33;
    *(_DWORD *)(v26 + 18596) = v34;
    v35 = v30[v32 >> 3];
    v36 = *(_DWORD *)(v26 + 18592);
    *(_DWORD *)(v26 + 18592) = (v36 + 1) & 7;
    *(_DWORD *)(v26 + 18596) = &v34[(v36 + 1) >> 3];
    *(v11 - 1) = ((unsigned int)(v35 << v36) >> 7) & 1;
    v11 += 52;
    if ( v10 == v9 )
      goto LABEL_19;
  }
}
