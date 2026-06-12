/*
 * func-name: sub_B9F50
 * func-address: 0xb9f50
 * export-type: decompile
 * callers: 0xc1890, 0xc1ce0, 0xc27ac, 0xc2bc4, 0xc3b14, 0xc3f68
 * callees: 0x11c9c, 0x1244c, 0x6b110, 0xb995c, 0xb9ac0, 0xb9ae8, 0xb9ef0
 */

int __fastcall sub_B9F50(int a1, int *a2, unsigned __int8 **a3)
{
  unsigned __int8 *v5; // r4
  int v7; // r0
  unsigned __int8 v8; // r6
  int v9; // r11
  int v10; // r7
  int v11; // r0
  unsigned __int8 *v12; // r12
  size_t v13; // r8
  int v14; // r10
  int v15; // r3
  int v16; // r0
  char *v17; // r1
  char *v18; // r2
  char *v19; // r2
  char *v20; // r1
  int v21; // r7
  int v22; // r1
  char *v23; // r1
  int v24; // r7
  char *v25; // r0
  int v27; // r2
  int result; // r0
  size_t v29; // r2
  char *v30; // r2
  int v31; // r2
  int i; // r7
  int v33; // r8
  int v34; // r1
  int v35; // r7
  unsigned __int8 *v36; // r8
  int v37; // r12
  int v38; // t1
  bool v39; // zf
  char *v40; // r0
  char *v41; // r9
  int v42; // r2
  int v43; // r0
  int v44; // r2
  int v45; // r0
  char *v46; // r2
  int v47; // r0
  char *v48; // r2
  unsigned __int8 *v49; // r1
  int v50; // t1
  signed int v51; // r1
  char *v52; // lr
  int v53; // r0
  int v54; // r2
  int v55; // [sp+Ch] [bp-44h]
  int v56; // [sp+Ch] [bp-44h]
  int v57; // [sp+Ch] [bp-44h]
  int v58; // [sp+Ch] [bp-44h]
  int v59; // [sp+Ch] [bp-44h]
  char *v60; // [sp+10h] [bp-40h]
  char *v61; // [sp+10h] [bp-40h]
  char *v62; // [sp+10h] [bp-40h]
  char *v63; // [sp+10h] [bp-40h]
  int v64; // [sp+14h] [bp-3Ch]
  char *v65; // [sp+14h] [bp-3Ch]
  unsigned __int64 v66; // [sp+18h] [bp-38h]
  char *v67; // [sp+24h] [bp-2Ch]
  char *v68; // [sp+24h] [bp-2Ch]

  v5 = *a3;
  v66 = sub_B995C((int)a3);
  v7 = sub_B9AC0((int)a3);
  v8 = v5[5];
  v9 = v8 & 2;
  v10 = v7;
  v11 = sub_B9AE8((int)a3);
  v12 = a3[2];
  v13 = (size_t)a3[3];
  v14 = v11;
  v64 = v5[4];
  v15 = v5[26];
  if ( !a2 )
    return -1;
  v16 = *a2;
  if ( !*a2 )
    return -1;
  v17 = (char *)a2[3];
  v67 = (char *)a2[9];
  if ( v17 )
  {
    v29 = a2[2] - (_DWORD)v17;
    a2[2] = v29;
    if ( v29 )
    {
      v56 = v15;
      v61 = (char *)v12;
      memmove((void *)v16, &v17[v16], v29);
      v12 = (unsigned __int8 *)v61;
      v15 = v56;
    }
    a2[3] = 0;
  }
  if ( v67 )
  {
    v18 = (char *)a2[7];
    if ( v18 == v67 )
    {
      v19 = v67;
    }
    else
    {
      v55 = v15;
      v60 = (char *)v12;
      memmove((void *)a2[4], (const void *)(a2[4] + 4 * (_DWORD)v67), 4 * (v18 - v67));
      memmove((void *)a2[5], (const void *)(a2[5] + 8 * (_DWORD)v67), 8 * (a2[7] - (_DWORD)v67));
      v19 = (char *)a2[7];
      v12 = (unsigned __int8 *)v60;
      v15 = v55;
    }
    v20 = (char *)(a2[8] - (_DWORD)v67);
    a2[7] = v19 - v67;
    a2[8] = (int)v20;
    a2[9] = 0;
  }
  if ( v10 != a2[84] || v64 )
    return -1;
  v21 = v15 + 1;
  v22 = a2[6];
  if ( v22 <= v15 + 1 + a2[7] )
  {
    v57 = v15;
    v62 = (char *)v12;
    v45 = sub_6B110(a1, a2[4], 4 * (v22 + 32 + v21));
    if ( !v45 )
      goto LABEL_50;
    v46 = (char *)a2[6];
    a2[4] = v45;
    v47 = sub_6B110(a1, a2[5], 8 * (_DWORD)&v46[v21 + 32]);
    v15 = v57;
    v12 = (unsigned __int8 *)v62;
    if ( !v47 )
      goto LABEL_50;
    v48 = (char *)a2[6];
    a2[5] = v47;
    a2[6] = (int)&v48[v21 + 32];
  }
  v65 = (char *)a2[85];
  if ( (char *)v14 != v65 )
  {
    v23 = (char *)a2[8];
    v24 = 4 * (_DWORD)v23;
    v68 = (char *)a2[7];
    v25 = v23;
    while ( (int)v25++ < (int)v68 )
    {
      v27 = *(unsigned __int8 *)(a2[4] + v24);
      v24 += 4;
      a2[2] -= v27;
    }
    a2[7] = (int)v23;
    if ( v65 != (char *)-1 )
    {
      *(_DWORD *)(a2[4] + 4 * (_DWORD)v23) = 1024;
      v30 = (char *)a2[8];
      a2[7] = (int)(v23 + 1);
      a2[8] = (int)(v30 + 1);
    }
  }
  if ( (v8 & 1) != 0 && ((v31 = a2[7], v31 <= 0) || *(_DWORD *)(a2[4] + 4 * (v31 - 1)) == 1024) )
  {
    v49 = v5 + 26;
    for ( i = 0; i < v15; ++i )
    {
      v50 = *++v49;
      v12 += v50;
      v13 -= v50;
      if ( v50 != 255 )
      {
        ++i;
        v9 = 0;
        goto LABEL_27;
      }
    }
    v9 = 0;
  }
  else
  {
    i = 0;
  }
LABEL_27:
  if ( !v13 )
    goto LABEL_28;
  v51 = a2[1];
  v52 = (char *)a2[2];
  if ( v51 <= (int)&v52[v13] )
  {
    v59 = v15;
    v63 = (char *)v12;
    v53 = sub_6B110(a1, *a2, v51 + 1024 + v13);
    v15 = v59;
    v12 = (unsigned __int8 *)v63;
    if ( v53 )
    {
      v52 = (char *)a2[2];
      v54 = a2[1] + 1024;
      *a2 = v53;
      a2[1] = v54 + v13;
      goto LABEL_54;
    }
LABEL_50:
    sub_B9EF0(a1, a2);
    return -1;
  }
LABEL_54:
  v58 = v15;
  memcpy(&v52[*a2], v12, v13);
  v15 = v58;
  a2[2] += v13;
LABEL_28:
  v33 = i + 26;
  v34 = -1;
  v35 = i + 1;
  v36 = &v5[v33];
  while ( v15 > v35 - 1 )
  {
    v38 = *++v36;
    v37 = v38;
    v39 = v9 == 0;
    v40 = (char *)a2[4];
    v41 = (char *)a2[5];
    ++v35;
    *(_DWORD *)&v40[4 * a2[7]] = v38;
    v42 = a2[7];
    *(_QWORD *)&v41[8 * v42] = -1;
    v9 = 0;
    if ( !v39 )
    {
      *(_DWORD *)&v40[4 * v42] |= 0x100u;
      v42 = a2[7];
    }
    v43 = v42 + 1;
    if ( v37 == 255 )
      a2[7] = v43;
    else
      v34 = v42;
    if ( v37 != 255 )
    {
      a2[8] = v43;
      a2[7] = v43;
    }
  }
  if ( v34 != -1 )
    *(_QWORD *)(a2[5] + 8 * v34) = v66;
  if ( (v8 & 4) != 0 )
  {
    v44 = a2[7];
    a2[82] = 1;
    if ( v44 > 0 )
      *(_DWORD *)(a2[4] + 4 * (v44 - 1)) |= 0x200u;
  }
  result = 0;
  a2[85] = v14 + 1;
  return result;
}
