/*
 * func-name: sub_C2BC4
 * func-address: 0xc2bc4
 * export-type: decompile
 * callers: 0xc3f68
 * callees: 0x11b04, 0x11d20, 0xb992c, 0xb995c, 0xb9ac0, 0xb9cc4, 0xb9e24, 0xb9e48, 0xb9f50, 0xba740, 0xc14d0, 0xc16dc, 0xc1864, 0xc1e48, 0xc27ac
 */

int __fastcall sub_C2BC4(void *a1, int a2, __int64 a3)
{
  __int64 v5; // r0
  __int64 v6; // r6
  __int64 v7; // r10
  int v9; // r12
  int v10; // r1
  __int64 v11; // r2
  int v12; // lr
  __int64 v13; // r0
  int v14; // r3
  __int64 v15; // r0
  __int64 v16; // r2
  int v17; // r1
  int v18; // r6
  int v19; // r0
  __int64 v20; // r0
  signed __int64 v21; // r0
  int v22; // r3
  int v23; // r12
  int v24; // r0
  int v25; // r2
  __int64 v26; // r0
  unsigned __int8 **v27; // r8
  int v28; // r3
  int v29; // r3
  int v30; // r0
  int v31; // r11
  __int64 v32; // r2
  __int64 v33; // r8
  __int64 v34; // r2
  int v35; // r6
  int v36; // r0
  unsigned __int8 **v37; // r7
  int v38; // r3
  __int64 v39; // r8
  int v40; // r0
  int v41; // r3
  int v42; // r1
  __int64 v44; // [sp+8h] [bp-C8h]
  __int64 v45; // [sp+10h] [bp-C0h]
  __int64 v46; // [sp+10h] [bp-C0h]
  signed __int64 v47; // [sp+18h] [bp-B8h]
  __int64 i; // [sp+18h] [bp-B8h]
  __int64 v49; // [sp+20h] [bp-B0h]
  int v50; // [sp+30h] [bp-A0h]
  int v51; // [sp+3Ch] [bp-94h]
  __int64 v52; // [sp+40h] [bp-90h]
  signed __int64 v53; // [sp+48h] [bp-88h]
  __int64 v54; // [sp+50h] [bp-80h]
  signed __int64 v55; // [sp+58h] [bp-78h]
  char v56[16]; // [sp+60h] [bp-70h] BYREF
  __int64 v57; // [sp+70h] [bp-60h]
  unsigned __int8 *v58; // [sp+80h] [bp-50h] BYREF
  int v59; // [sp+84h] [bp-4Ch]
  int v60; // [sp+88h] [bp-48h]
  int v61; // [sp+8Ch] [bp-44h]
  _DWORD v62[16]; // [sp+90h] [bp-40h] BYREF

  v5 = sub_C14D0((_DWORD *)a2, -1);
  v6 = v5;
  if ( *(int *)(a2 + 88) <= 1 )
    goto LABEL_2;
  if ( !*(_DWORD *)(a2 + 4) )
  {
    LODWORD(v7) = -138;
    return v7;
  }
  if ( a3 > v5 || a3 < 0 )
  {
LABEL_2:
    LODWORD(v7) = -131;
    return v7;
  }
  v9 = *(_DWORD *)(a2 + 52);
  v51 = v9 - 1;
  if ( v9 - 1 < 0 )
  {
    v10 = *(_DWORD *)(a2 + 68);
    v11 = *(_QWORD *)(v10 + 16 * (v9 - 1) + 8);
  }
  else
  {
    v10 = *(_DWORD *)(a2 + 68);
    v11 = *(_QWORD *)(v10 + 16 * v51 + 8);
    v6 -= v11;
    if ( v6 > a3 )
    {
      v22 = v9 - 1;
      v23 = v10 + 16 * v9;
      v24 = 0;
      while ( 1 )
      {
        --v22;
        v25 = v23 + v24;
        v24 -= 16;
        if ( v22 == -1 )
          break;
        v6 -= *(_QWORD *)(v25 - 24);
        if ( v6 <= a3 )
        {
          v51 = v22;
          v11 = *(_QWORD *)(v25 - 24);
          goto LABEL_9;
        }
      }
      v51 = -1;
      v11 = *(_QWORD *)(v10 - 8);
    }
  }
LABEL_9:
  v12 = *(_DWORD *)(a2 + 56);
  v49 = *(_QWORD *)(v12 + 8 * v51);
  v53 = *(_QWORD *)(v10 + 16 * v51);
  v47 = *(_QWORD *)(v12 + 8 * v51 + 8);
  v52 = a3 - v6 + v53;
  if ( *(_QWORD *)(v12 + 8 * v51 + 8) > v49 )
  {
    v50 = v6;
    v55 = v53 + v11;
    v54 = *(_QWORD *)(v12 + 8 * v51);
LABEL_16:
    v15 = v47 - v49;
    if ( v47 - v49 > 8499 )
    {
      v45 = v49 - 8500 + (__int64)(float)((float)((float)v15 * (float)(v52 - v53)) / (float)(v55 - v53));
      if ( v49 - 8500 + (__int64)(float)((float)((float)v15 * (float)(v52 - v53)) / (float)(v55 - v53)) > v49 )
      {
        LODWORD(v13) = sub_C1E48((int *)a2, v45);
      }
      else
      {
        v45 = v49 + 1;
        LODWORD(v13) = sub_C1E48((int *)a2, v49 + 1);
      }
    }
    else
    {
      v45 = v49;
      LODWORD(v13) = sub_C1E48((int *)a2, v49);
    }
    if ( (_DWORD)v13 )
      goto LABEL_12;
    while ( 1 )
    {
      LODWORD(v7) = sub_C16DC((int)a1, a2, v62, SHIDWORD(v16), v47 - *(_QWORD *)(a2 + 8));
      v18 = v17;
      if ( (_DWORD)v7 == -128 && v17 == -1 )
      {
LABEL_13:
        *(_QWORD *)(a2 + 80) = -1;
        sub_C1864(a1, (_DWORD *)a2);
        return v7;
      }
      if ( v17 < 0 )
      {
        if ( v45 <= v49 + 1 )
          goto LABEL_25;
        if ( !v45 )
          goto LABEL_13;
        v20 = v45 - 8500;
        v45 -= 8500;
        if ( v20 <= v49 )
          v45 = v49 + 1;
        LODWORD(v13) = sub_C1E48((int *)a2, v45);
        if ( (_DWORD)v13 )
          goto LABEL_12;
      }
      else
      {
        v19 = sub_B9AC0((int)v62);
        HIDWORD(v16) = *(_DWORD *)(*(_DWORD *)(a2 + 64) + 4 * v51);
        if ( v19 == HIDWORD(v16) )
        {
          v21 = sub_B995C((int)v62);
          if ( v21 != -1 )
          {
            if ( v52 <= v21 )
            {
              if ( v45 <= v49 + 1 )
                goto LABEL_25;
              if ( *(_QWORD *)(a2 + 8) != v47 )
              {
                v55 = v21;
                v47 = v45;
                goto LABEL_40;
              }
              v26 = v45 - 8500;
              v45 -= 8500;
              if ( v26 <= v49 )
                v45 = v49 + 1;
              LODWORD(v13) = sub_C1E48((int *)a2, v45);
              if ( (_DWORD)v13 )
                goto LABEL_12;
              HIDWORD(v16) = v18;
              v47 = __PAIR64__(v18, v7);
            }
            else
            {
              v16 = v52 - v21;
              v49 = *(_QWORD *)(a2 + 8);
              if ( v52 - v21 > 44100 )
              {
                v54 = __PAIR64__(v18, v7);
                v53 = v21;
LABEL_40:
                if ( v47 <= v49 )
                {
LABEL_25:
                  LODWORD(v6) = v50;
                  goto LABEL_11;
                }
                goto LABEL_16;
              }
              v53 = v21;
              v54 = __PAIR64__(v18, v7);
              v45 = *(_QWORD *)(a2 + 8);
            }
          }
        }
      }
      if ( SHIDWORD(v47) <= SHIDWORD(v49) )
      {
        if ( HIDWORD(v47) != HIDWORD(v49) )
          goto LABEL_25;
        HIDWORD(v16) = v47;
        if ( (unsigned int)v47 <= (unsigned int)v49 )
          goto LABEL_25;
      }
    }
  }
  v54 = *(_QWORD *)(v12 + 8 * v51);
LABEL_11:
  LODWORD(v13) = sub_C1E48((int *)a2, v54);
  *(_QWORD *)(a2 + 80) = -1;
  if ( (_DWORD)v13 || (v27 = &v58, LODWORD(v13) = sub_C16DC((int)a1, a2, &v58, v14, -1), v13 < 0) )
  {
LABEL_12:
    LODWORD(v7) = v13;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a2 + 96) == v51 )
  {
    sub_BA740((int *)(a2 + 472));
  }
  else
  {
    sub_C1864(a1, (_DWORD *)a2);
    v28 = *(_DWORD *)(a2 + 64);
    *(_DWORD *)(a2 + 96) = v51;
    v29 = *(_DWORD *)(v28 + 4 * v51);
    *(_DWORD *)(a2 + 88) = 3;
    *(_DWORD *)(a2 + 92) = v29;
  }
  sub_B9CC4((_DWORD *)(a2 + 112), *(_DWORD *)(a2 + 92));
  sub_B9F50((int)a1, (int *)(a2 + 112), &v58);
  while ( 1 )
  {
    v30 = sub_B9E48((int *)(a2 + 112), (int)v56);
    v31 = v30 | (v30 >> 31);
    if ( !v30 )
    {
      LODWORD(v13) = sub_C1E48((int *)a2, v54);
      if ( (int)v13 >> 31 != -1 )
      {
        v35 = v31;
        while ( 2 )
        {
          v44 = *(_QWORD *)(a2 + 8);
          if ( v44 )
          {
            v46 = *(_QWORD *)(a2 + 8);
            do
            {
              v46 -= 8500;
              if ( v46 < 0 )
              {
                v46 = 0;
                v36 = sub_C1E48((int *)a2, 0);
              }
              else
              {
                v36 = sub_C1E48((int *)a2, v46);
              }
              v7 = v36;
              if ( v36 )
                goto LABEL_92;
              v37 = v27;
              for ( i = -1; ; i = v13 )
              {
                v38 = *(_DWORD *)(a2 + 12);
                if ( v38 >= SHIDWORD(v44) )
                {
                  if ( v38 != HIDWORD(v44) )
                    break;
                  v38 = *(_DWORD *)(a2 + 8);
                  if ( v38 >= (unsigned int)v44 )
                    break;
                }
                v39 = *(_QWORD *)(a2 + 8);
                *v37 = (unsigned __int8 *)v35;
                v59 = v35;
                v60 = v35;
                v61 = v35;
                LODWORD(v13) = sub_C16DC((int)a1, a2, v37, v38, v44 - v39);
                if ( v13 == -128 || v13 == -139 )
                  goto LABEL_12;
                if ( v13 < 0 )
                  break;
              }
              v27 = v37;
            }
            while ( i == -1 );
            if ( !v59 )
            {
              v40 = sub_C1E48((int *)a2, i);
              v7 = v40;
              if ( v40 )
              {
LABEL_92:
                if ( v7 < 0 )
                  goto LABEL_13;
                if ( sub_B9AC0((int)v27) != *(_DWORD *)(a2 + 92)
                  || ((sub_B995C((int)v27) >> 32) & 0x80000000) != 0LL && sub_B992C((int)v27) )
                {
                  *(_QWORD *)(a2 + 8) = v7;
                  continue;
                }
                LODWORD(v7) = sub_C27AC(a1, a2, v7);
                return v7;
              }
              sub_C16DC((int)a1, a2, v37, v41, 8500);
              if ( v42 < 0 )
              {
                LODWORD(v13) = -129;
                goto LABEL_12;
              }
            }
            v7 = i;
            goto LABEL_92;
          }
          break;
        }
        LODWORD(v13) = -128;
      }
      goto LABEL_12;
    }
    if ( v30 >> 31 == -1 )
    {
      LODWORD(v7) = -136;
      goto LABEL_13;
    }
    v32 = v57;
    if ( v57 != -1 )
      break;
    sub_B9E24((int *)(a2 + 112), 0);
  }
  v33 = *(_QWORD *)(*(_DWORD *)(a2 + 68) + 16 * *(_DWORD *)(a2 + 96));
  *(_QWORD *)(a2 + 80) = v57 - v33;
  if ( (((unsigned __int64)(v32 - v33) >> 32) & 0x80000000) != 0LL )
    *(_QWORD *)(a2 + 80) = 0;
  v34 = *(_QWORD *)(a2 + 80) + v6;
  *(_QWORD *)(a2 + 80) = v34;
  if ( v34 > a3 || a3 > sub_C14D0((_DWORD *)a2, -1) )
  {
    LODWORD(v7) = -129;
    goto LABEL_13;
  }
  LODWORD(v7) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  *(_DWORD *)(a2 + 100) = 0;
  return v7;
}
