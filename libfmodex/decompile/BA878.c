/*
 * func-name: sub_BA878
 * func-address: 0xba878
 * export-type: decompile
 * callers: 0xc3b14, 0xc3f68
 * callees: 0x125d8, 0xc1300
 */

int __fastcall sub_BA878(int *a1, _DWORD *a2)
{
  _DWORD *v3; // r8
  int v4; // r2
  __int64 v5; // r6
  int v6; // r3
  int v7; // r9
  __int64 v8; // r0
  int v9; // r12
  int v10; // r12
  __int64 v11; // r0
  int v12; // r7
  __int64 v13; // r10
  __int64 v14; // r0
  __int64 v15; // r10
  int v16; // r12
  __int64 v17; // r6
  int v18; // r12
  __int64 v19; // r10
  int v20; // r6
  int v21; // r5
  int v22; // r3
  int v23; // r2
  int v24; // r3
  int v25; // r7
  int v26; // r10
  int v27; // r9
  int v28; // r0
  int v29; // r11
  int v30; // r8
  int v31; // r1
  int v32; // r3
  float *v33; // r12
  int v34; // r2
  float v35; // s15
  int v36; // r11
  int v37; // r8
  int v38; // r3
  int i; // r2
  int v40; // r0
  int v41; // r1
  int v42; // r3
  int v43; // r10
  float *v44; // r12
  int v45; // r2
  float v46; // s15
  int v47; // r2
  int v48; // r10
  int v49; // r1
  int v50; // r0
  int v51; // r2
  float *v52; // r1
  int v53; // r3
  float v54; // s15
  int v55; // r0
  int v56; // r2
  int v57; // r3
  float *v58; // r1
  float v59; // s15
  int v60; // r2
  int v61; // r3
  __int64 v62; // r0
  unsigned int v63; // r3
  unsigned int v64; // r12
  int v65; // r0
  int v66; // r2
  int result; // r0
  __int64 v68; // r2
  __int64 v69; // r0
  int v70; // r2
  __int64 v71; // r0
  int v72; // r3
  int v73; // r2
  int v74; // [sp+Ch] [bp-6Ch]
  int v75; // [sp+10h] [bp-68h]
  int v76; // [sp+10h] [bp-68h]
  _DWORD *v77; // [sp+14h] [bp-64h]
  int v78; // [sp+18h] [bp-60h]
  int v79; // [sp+1Ch] [bp-5Ch]
  int v80; // [sp+20h] [bp-58h]
  _DWORD *v81; // [sp+2Ch] [bp-4Ch]
  int v82; // [sp+30h] [bp-48h]
  int v83; // [sp+34h] [bp-44h]
  int v84; // [sp+38h] [bp-40h]
  int v85; // [sp+3Ch] [bp-3Ch]
  int v86; // [sp+40h] [bp-38h]
  int v87; // [sp+44h] [bp-34h]
  int v88; // [sp+48h] [bp-30h]
  int v89; // [sp+4Ch] [bp-2Ch]

  v3 = a2;
  v79 = *a1;
  v78 = a1[24];
  v81 = *(_DWORD **)(*a1 + 28);
  v80 = v81[712];
  if ( !a2 )
    return -131;
  v4 = a1[5];
  if ( a1[4] > v4 && v4 != -1 )
    return -131;
  v5 = *((_QWORD *)a1 + 7);
  a1[8] = a1[9];
  v6 = a2[7];
  a1[10] = -1;
  v7 = v6;
  a1[9] = v6;
  if ( (_DWORD)v5 == -1 )
  {
    if ( HIDWORD(v5) == -1 )
      goto LABEL_5;
    v8 = v5 + 1;
    if ( v3[14] )
      goto LABEL_5;
  }
  else
  {
    v8 = v5 + 1;
    if ( v3[14] != (_DWORD)v5 + 1 )
    {
LABEL_5:
      *((_QWORD *)a1 + 6) = -1;
      *(_QWORD *)(v78 + 32) = -1;
      v8 = *((_QWORD *)v3 + 7);
      goto LABEL_6;
    }
  }
  if ( v3[15] != HIDWORD(v8) )
    goto LABEL_5;
LABEL_6:
  v9 = *v3;
  *((_QWORD *)a1 + 7) = v8;
  if ( v9 )
  {
    v10 = v3[24];
    v11 = *((_QWORD *)a1 + 9);
    *((_QWORD *)a1 + 8) += (int)v3[22];
    v12 = a1[11];
    v13 = v11 + (int)v3[23];
    v14 = *((_QWORD *)a1 + 10);
    *((_QWORD *)a1 + 9) = v13;
    v75 = v12;
    v15 = v14 + v10;
    v16 = v3[25];
    *((_QWORD *)a1 + 10) = v15;
    v19 = *((_QWORD *)a1 + 11);
    v17 = v19 + v16;
    LODWORD(v14) = *v81;
    v18 = v81[1];
    *((_QWORD *)a1 + 11) = v17;
    HIDWORD(v19) = v18 >> (v80 + 1);
    v20 = (int)v14 >> (v80 + 1);
    if ( v75 )
    {
      LODWORD(v19) = 0;
    }
    else
    {
      v85 = v18 >> (v80 + 1);
      v89 = 0;
    }
    if ( v75 )
    {
      v89 = v18 >> (v80 + 1);
      v85 = v19;
    }
    if ( *(int *)(v79 + 4) > 0 )
    {
      v21 = (int)v81[v6] >> (v80 + 1);
      v22 = SHIDWORD(v19) / 2 - v20 / 2;
      v23 = v85 + v22;
      v88 = 4 * (HIDWORD(v19) - 1);
      v86 = 4 * v22;
      v24 = a1[8];
      v25 = 0;
      v84 = SHIDWORD(v19) / 2 + v20 / 2;
      v26 = v7;
      v83 = 4 * (v20 - 1);
      v87 = 4 * v23;
      v27 = v18 >> (v80 + 1);
      v82 = 4 * v85;
      v76 = 0;
      v77 = v3;
      if ( !v24 )
        goto LABEL_23;
LABEL_14:
      if ( v26 )
      {
        v28 = sub_C1300(*(_DWORD *)(v78 + 4) - v80);
        v29 = *(_DWORD *)(a1[1] + v25);
        v30 = *(_DWORD *)(*v77 + v25);
        v31 = v29 + v82;
        if ( v27 > 0 )
        {
          v32 = 0;
          v33 = (float *)(v28 + v88);
          v34 = 0;
          do
          {
            v35 = *v33 * *(float *)(v31 + v32);
            ++v34;
            --v33;
            *(float *)(v31 + v32) = v35 + (float)(*(float *)(v28 + v32) * *(float *)(v30 + v32));
            v32 += 4;
          }
          while ( v34 != v27 );
        }
      }
      else
      {
        v55 = sub_C1300(*(_DWORD *)v78 - v80);
        v29 = *(_DWORD *)(a1[1] + v25);
        v30 = *(_DWORD *)(*v77 + v25);
        v56 = v29 + v87;
        if ( v20 > 0 )
        {
          v57 = 0;
          v58 = (float *)(v55 + v83);
          do
          {
            v59 = *v58 * *(float *)(v56 + v26);
            ++v57;
            --v58;
            *(float *)(v56 + v26) = v59 + (float)(*(float *)(v55 + v26) * *(float *)(v30 + v26));
            v26 += 4;
          }
          while ( v57 != v20 );
        }
      }
      while ( 1 )
      {
        v36 = v29 + 4 * v89;
        v37 = v30 + 4 * v21;
        if ( v21 > 0 )
        {
          v38 = 0;
          for ( i = 0; i != v21; ++i )
          {
            *(_DWORD *)(v36 + v38) = *(_DWORD *)(v37 + v38);
            v38 += 4;
          }
        }
        v25 += 4;
        if ( *(_DWORD *)(v79 + 4) <= ++v76 )
          break;
        v24 = a1[8];
        v26 = a1[9];
        if ( v24 )
          goto LABEL_14;
LABEL_23:
        if ( v26 )
        {
          v74 = v24;
          v40 = sub_C1300(*(_DWORD *)v78 - v80);
          v29 = *(_DWORD *)(a1[1] + v25);
          v30 = *(_DWORD *)(*v77 + v25);
          v41 = v29 + v82;
          v42 = v74;
          v43 = v30 + v86;
          if ( v20 > 0 )
          {
            v44 = (float *)(v40 + v83);
            v45 = v74;
            do
            {
              v46 = *v44 * *(float *)(v41 + v42);
              ++v45;
              --v44;
              *(float *)(v41 + v42) = v46 + (float)(*(float *)(v40 + v42) * *(float *)(v43 + v42));
              v42 += 4;
            }
            while ( v45 != v20 );
            v42 = v20;
          }
          if ( v42 < v84 )
          {
            v47 = 0;
            v48 = v43 + 4 * v42;
            v49 = v41 + 4 * v42;
            do
            {
              ++v42;
              *(_DWORD *)(v49 + v47) = *(_DWORD *)(v48 + v47);
              v47 += 4;
            }
            while ( v42 != v84 );
          }
        }
        else
        {
          v50 = sub_C1300(*(_DWORD *)v78 - v80);
          v29 = *(_DWORD *)(a1[1] + v25);
          v30 = *(_DWORD *)(*v77 + v25);
          v51 = v29 + v82;
          if ( v20 > 0 )
          {
            v52 = (float *)(v50 + v83);
            v53 = 0;
            do
            {
              v54 = *v52 * *(float *)(v51 + v26);
              ++v53;
              --v52;
              *(float *)(v51 + v26) = v54 + (float)(*(float *)(v50 + v26) * *(float *)(v30 + v26));
              v26 += 4;
            }
            while ( v53 != v20 );
          }
        }
      }
      HIDWORD(v19) = v27;
      v3 = v77;
      v4 = a1[5];
      v75 = a1[11];
    }
    if ( v75 )
      a1[11] = 0;
    else
      a1[11] = HIDWORD(v19);
    if ( v4 == -1 )
    {
      a1[4] = v89;
      a1[5] = v89;
    }
    else
    {
      v60 = a1[8];
      v61 = a1[9];
      a1[5] = v85;
      a1[4] = v85 + ((v81[v60] / 4 + v81[v61] / 4) >> v80);
    }
  }
  if ( *(_QWORD *)(v78 + 32) == -1 )
    *(_QWORD *)(v78 + 32) = 0;
  else
    *(_QWORD *)(v78 + 32) += v81[a1[8]] / 4 + v81[a1[9]] / 4;
  if ( *((_QWORD *)a1 + 6) != -1 )
  {
    v62 = *((_QWORD *)a1 + 6) + v81[a1[8]] / 4 + v81[a1[9]] / 4;
    *((_QWORD *)a1 + 6) = v62;
    v63 = v3[12];
    v64 = v3[13];
    if ( v63 != -1 )
    {
      if ( (_DWORD)v62 != v63 )
      {
LABEL_73:
        if ( v62 > __SPAIR64__(v64, v63) )
        {
          v65 = v62 - v63;
          if ( v65 )
          {
            v66 = v3[11];
            if ( !v66 )
              goto LABEL_56;
            a1[4] -= v65 >> v80;
          }
        }
        v66 = v3[11];
LABEL_56:
        a1[12] = v63;
        a1[13] = v64;
        if ( v66 )
        {
LABEL_57:
          result = 0;
          a1[7] = 1;
          return result;
        }
        return 0;
      }
      goto LABEL_71;
    }
    if ( v64 != -1 )
    {
      if ( (_DWORD)v62 != -1 )
        goto LABEL_73;
LABEL_71:
      if ( HIDWORD(v62) != v64 )
        goto LABEL_73;
    }
LABEL_60:
    v70 = v3[11];
    goto LABEL_61;
  }
  v68 = *((_QWORD *)v3 + 6);
  if ( v68 == -1 )
  {
    v70 = v3[11];
LABEL_61:
    if ( v70 )
      goto LABEL_57;
    return 0;
  }
  *((_QWORD *)a1 + 6) = v68;
  v69 = *(_QWORD *)(v78 + 32);
  if ( v69 <= v68 )
    goto LABEL_60;
  if ( v3[11] )
  {
    a1[4] -= (v69 - v68) >> v80;
    goto LABEL_57;
  }
  v71 = (v69 - v68) >> v80;
  v72 = a1[4];
  v73 = a1[5] + v71;
  a1[5] = v73;
  if ( v73 > v72 )
    a1[5] = v72;
  return 0;
}
