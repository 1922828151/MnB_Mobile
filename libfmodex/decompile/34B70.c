/*
 * func-name: sub_34B70
 * func-address: 0x34b70
 * export-type: decompile
 * callers: 0x1f670, 0x34b70, 0x3534c
 * callees: 0x34880, 0x34b70, 0x369cc, 0x382e0, 0x394d0, 0x39884
 */

int __fastcall sub_34B70(_DWORD *a1, unsigned int a2, unsigned int a3, unsigned int *a4, char a5)
{
  int v7; // r3
  _DWORD *v9; // r7
  int v10; // r12
  unsigned int v11; // r8
  int v12; // r10
  int v13; // r8
  int v14; // r0
  int v15; // r1
  int v16; // r3
  _DWORD *v17; // r6
  unsigned int v18; // r9
  unsigned int v19; // r2
  unsigned int v20; // r11
  unsigned int v21; // r2
  int v22; // r0
  bool v23; // zf
  int v24; // r8
  unsigned int v25; // r3
  _BOOL4 v26; // r2
  int v27; // r3
  int v28; // r2
  int v29; // r3
  unsigned int v30; // r3
  unsigned int v31; // r8
  unsigned int v32; // r1
  unsigned int v33; // r4
  unsigned int v34; // r2
  int v36; // r3
  int v37; // r1
  int v38; // r2
  int v39; // r1
  int v40; // r3
  int v41; // r3
  bool v42; // cf
  int v43; // r2
  int v44; // r3
  unsigned int v45; // r10
  int v46; // r0
  int v47; // r3
  _DWORD *v48; // r6
  unsigned int v49; // r11
  unsigned int v50; // r2
  unsigned int v51; // r3
  unsigned int v52; // r8
  unsigned int v53; // r1
  int v54; // r12
  int v55; // r9
  int v56; // r1
  unsigned int v57; // r1
  bool v58; // r12
  int v59; // r9
  unsigned int v60; // r1
  unsigned int *v61; // r2
  char v62; // r1
  int v63; // r3
  int v64; // r1
  int v65; // r2
  int v66; // r3
  int v67; // r3
  bool v68; // zf
  int v69; // r3
  int v70; // r3
  int v71; // r3
  int v72; // r3
  int v73; // r3
  int v74; // r2
  unsigned int v75; // [sp+10h] [bp-188h]
  unsigned int v76; // [sp+10h] [bp-188h]
  unsigned int *v78; // [sp+1Ch] [bp-17Ch]
  int v79; // [sp+28h] [bp-170h]
  char v80[272]; // [sp+40h] [bp-158h] BYREF
  int v81; // [sp+150h] [bp-48h]
  int v82; // [sp+168h] [bp-30h] BYREF
  int v83[11]; // [sp+16Ch] [bp-2Ch] BYREF

  if ( a4 )
    *a4 = 0;
  v7 = a1[37];
  v9 = (_DWORD *)a1[86];
  if ( v7 )
    v9 = *(_DWORD **)(v7 + 344);
  v10 = a1[15] & 8;
  if ( v10 )
  {
    v11 = 0;
    v12 = 0;
    goto LABEL_34;
  }
  v13 = a1[39];
  if ( !v13 )
  {
    v45 = 0;
    v76 = a3;
    v46 = 0;
    v78 = a4;
    while ( 1 )
    {
      v47 = a1[33];
      if ( v47 )
      {
        v48 = *(_DWORD **)(v47 + 4 * a1[38]);
        if ( !v48 )
          goto LABEL_118;
      }
      else
      {
        v48 = a1;
      }
      if ( a1[34] )
      {
        (*(void (__fastcall **)(int, _DWORD, char *))(v48[16] + 116))(v48[16] + 28, a1[38], v80);
        v79 = v81;
      }
      else
      {
        v79 = v48[10];
      }
      if ( (a1[7] & 2) != 0 && a1[89] && !a5 )
      {
        v49 = v48[12] + v48[13] - 1;
      }
      else if ( (*(_DWORD *)(v9[16] + 220) & 1) != 0 )
      {
        v49 = v79 - 1;
      }
      else
      {
        v49 = -1;
      }
      v50 = v9[10];
      v51 = v48[9];
      if ( v76 + a2 > v50 )
        v52 = v50 - a2;
      else
        v52 = v76;
      if ( v49 >= v51 )
      {
        if ( v49 < v52 + v51 )
          v52 = 1 - v51 + v49;
      }
      else
      {
        v52 = 0;
      }
      v53 = a1[6];
      v54 = a1[17];
      if ( v53 > 0xF || (v55 = dword_CEA70[v53]) == 0 )
      {
        switch ( v53 )
        {
          case 6u:
            v56 = v52 / 0xE * 8 * v54;
            goto LABEL_96;
          case 7u:
            v56 = (v52 >> 6) * 36 * v54;
            goto LABEL_96;
          case 8u:
          case 9u:
            v56 = v52 / 0x1C * 16 * v54;
            goto LABEL_96;
          case 0xAu:
          case 0xBu:
          case 0xCu:
          case 0xDu:
          case 0xFu:
            if ( v52 )
              goto LABEL_121;
            goto LABEL_97;
          default:
            goto LABEL_97;
        }
      }
      v56 = v54 * ((__int64)(v55 * (unsigned __int64)v52) >> 3);
LABEL_96:
      if ( v56 )
      {
LABEL_121:
        v46 = sub_39884(v9, a2, v52, v83);
        v68 = v46 == 22;
        if ( v46 != 22 )
          v68 = v46 == 0;
        if ( !v68 && v46 != 21 )
          return v46;
        v69 = a1[16];
        if ( v69 )
        {
          v70 = *(_DWORD *)(v69 + 272);
          if ( v70 )
            *(_DWORD *)(v70 + 416) = 50;
        }
        if ( v46 )
        {
          v57 = v48[9];
          v58 = v46 == 22;
          v59 = v83[0];
          v50 = v9[10];
          v51 = v57;
        }
        else
        {
          v59 = v83[0];
          v71 = v52;
          if ( v52 )
            v71 = 1;
          if ( v83[0] )
            v71 = 0;
          if ( v71 )
          {
LABEL_118:
            v11 = v45;
            v12 = v46;
            goto LABEL_34;
          }
          v57 = v48[9];
          v58 = 0;
          v50 = v9[10];
          v51 = v57;
        }
      }
      else
      {
LABEL_97:
        v83[0] = 0;
        v57 = v48[9];
        v58 = 1;
        v59 = 0;
        v46 = 22;
      }
      a2 += v59;
      v60 = v59 + v57;
      v42 = a2 >= v50;
      v61 = v78;
      if ( v42 )
        a2 = 0;
      v48[9] = v60;
      v48[87] = v51;
      v45 += v59;
      if ( v78 )
      {
        *v78 = v45;
        v60 = v48[9];
      }
      if ( v49 < v60 )
        v62 = v58 | 1;
      else
        v62 = v58;
      if ( v62 )
      {
        if ( a5 )
          return 22;
        if ( (a1[7] & 2) == 0 || (v63 = a1[89]) == 0 )
        {
          v11 = v45;
          v12 = v46;
          if ( v48 != a1 )
          {
            v61 = (unsigned int *)a1[10];
            a1[15] |= 8u;
          }
          v73 = v48[37];
          if ( v48 != a1 )
            a1[9] = v61;
          v74 = v48[15];
          v48[9] = v79;
          v48[15] = v74 | 8;
          if ( v73 )
            *(_DWORD *)(v73 + 60) |= 8u;
          goto LABEL_34;
        }
        v64 = a1[10];
        v65 = a1[12];
        v48[9] = v65;
        if ( v64 != -1 )
        {
          v66 = a1[16];
          if ( v66 )
          {
            v67 = *(_DWORD *)(v66 + 272);
            if ( v67 )
            {
              *(_DWORD *)(v67 + 416) = 100;
              v65 = v48[9];
            }
          }
          v46 = sub_382E0(v9, a1[38], v65);
          if ( v46 )
            return v46;
          v63 = a1[89];
          v48[9] = v9[9];
        }
        if ( v63 > 0 )
          a1[89] = v63 - 1;
      }
      else if ( !v83[0] )
      {
        goto LABEL_118;
      }
      v76 -= v59;
      if ( !v76 )
        goto LABEL_118;
    }
  }
  v14 = a1[33];
  v15 = a1[85];
  while ( 1 )
  {
    v16 = *(_DWORD *)(v15 + 80);
    v17 = *(_DWORD **)(v14 + 4 * *(_DWORD *)(v13 + 8 * v16));
    if ( v17 )
      break;
    v43 = a1[40];
    v44 = v16 + 1;
    if ( v10 >= v43 )
      return 75;
    if ( v43 <= v44 )
    {
      if ( (a1[7] & 2) == 0 || !a1[89] )
      {
        *(_DWORD *)(v15 + 80) = v43 - 1;
        v12 = 22;
        v72 = a1[15];
        a1[9] = a1[10];
        a1[15] = v72 | 8;
        return v12;
      }
      *(_DWORD *)(v15 + 80) = 0;
      a1[9] = 0;
    }
    else
    {
      *(_DWORD *)(v15 + 80) = v44;
    }
    ++v10;
  }
  v18 = 0;
  v75 = a3;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (a1[7] & 2) != 0 && a1[89] )
      {
        v19 = a1[9];
        v20 = a1[12] + a1[13] - 1;
        if ( v20 < v19 )
        {
          v21 = 0;
          goto LABEL_15;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v9[16] + 220) & 1) == 0 )
        {
          v21 = v75;
          v20 = -1;
          goto LABEL_15;
        }
        v19 = a1[9];
        v20 = a1[10] - 1;
        if ( v20 < v19 )
        {
          v21 = 0;
          goto LABEL_15;
        }
      }
      v42 = v20 >= v75 + v19;
      if ( v20 >= v75 + v19 )
        v21 = v75;
      else
        v21 = 1 - v19;
      if ( !v42 )
        v21 += v20;
LABEL_15:
      v22 = sub_34B70(v17, a2, v21, &v82, 1);
      v23 = v22 == 22;
      if ( v22 != 22 )
        v23 = v22 == 0;
      v12 = v22;
      if ( !v23 )
        return v12;
      v24 = v82;
      v18 += v82;
      a2 += v82;
      v25 = v82 + a1[9];
      a1[9] = v25;
      v26 = v20 < v25;
      if ( v22 == 22 )
        v26 = 1;
      if ( !v26 )
        goto LABEL_28;
      if ( v25 > v20 )
        break;
      do
      {
        v36 = a1[85];
        v37 = a1[40];
        v38 = *(_DWORD *)(v36 + 80) + 1;
        if ( v38 >= v37 )
        {
          if ( (a1[7] & 2) == 0 || !a1[89] )
          {
            v11 = v18;
            *(_DWORD *)(v36 + 80) = v37 - 1;
            goto LABEL_33;
          }
          *(_DWORD *)(v36 + 80) = 0;
          a1[9] = 0;
        }
        else
        {
          *(_DWORD *)(v36 + 80) = v38;
        }
        v23 = a1[34] == 0;
        v39 = *(_DWORD *)(a1[39] + 8 * *(_DWORD *)(v36 + 80));
        v17 = *(_DWORD **)(a1[33] + 4 * v39);
        a1[38] = v39;
        if ( !v23 )
          sub_369CC(v17, v39);
      }
      while ( !v17 );
      v40 = v17[16];
      v9[16] = v40;
      if ( v40 == a1[16] )
        v12 = sub_382E0(v9, a1[38], 0);
      else
        v12 = sub_382E0(v9, -1, 0);
      v41 = v17[15];
      v23 = v75 == v24;
      v17[9] = 0;
      v75 -= v24;
      v17[15] = v41 & 0xFFFFFFF7;
      if ( v23 )
      {
LABEL_58:
        v11 = v18;
        goto LABEL_34;
      }
    }
    if ( (a1[7] & 2) == 0 || !a1[89] )
      break;
    sub_34880(a1, a1[12], 2u);
    v27 = a1[89];
    v28 = a1[38];
    if ( v27 > 0 )
      a1[89] = v27 - 1;
    v17 = *(_DWORD **)(a1[33] + 4 * v28);
LABEL_28:
    v75 -= v24;
    if ( !v75 )
      goto LABEL_58;
  }
  v11 = v18;
LABEL_33:
  v29 = a1[15];
  a1[9] = a1[10];
  a1[15] = v29 | 8;
LABEL_34:
  if ( v11 < a3 )
  {
    v30 = v9[10];
    v31 = a3 - v11;
    v32 = a2;
    do
    {
      v33 = v31 + v32;
      v34 = v30 - v32;
      if ( v31 + v32 > v30 )
        v33 = v30;
      else
        v34 = v31;
      if ( v31 + v32 > v30 )
        v31 -= v34;
      else
        v31 = 0;
      sub_394D0(v9, v32, v34);
      v30 = v9[10];
      if ( v30 <= v33 )
        v33 = 0;
      v32 = v33;
    }
    while ( v31 );
  }
  return v12;
}
