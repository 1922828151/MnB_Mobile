/*
 * func-name: sub_64F70
 * func-address: 0x64f70
 * export-type: decompile
 * callers: 0x6a140
 * callees: none
 */

int __fastcall sub_64F70(int a1, int a2, _DWORD *a3, _DWORD *a4, int a5, int a6, int a7)
{
  int v7; // r10
  char *v8; // r8
  char *v9; // r10
  int v10; // r5
  int v11; // r2
  int v12; // r12
  char *v13; // r6
  int *v14; // r5
  int v15; // r3
  int v16; // t1
  int v17; // r4
  int v18; // t1
  float v19; // s13
  float v20; // s12
  float *v21; // r2
  int v22; // r3
  int v23; // r0
  float v24; // r11
  int v25; // r2
  float v26; // s13
  float v27; // s12
  int v28; // r3
  int v29; // r2
  float *v30; // r1
  int v31; // r2
  float v32; // r5
  int v34; // r9
  int v35; // r0
  int v36; // r3
  int v37; // r5
  int v38; // r6
  char *v39; // r7
  int *v40; // r4
  int v41; // r2
  float *v42; // r12
  float v43; // s12
  int v44; // r2
  float v45; // s13
  int v46; // r3
  int v47; // r0
  int v48; // r12
  int v49; // r0
  float v50; // s15
  int v51; // r3
  bool v52; // zf
  int v53; // r2
  float v54; // s13
  float v55; // s12
  int v56; // r3
  int v57; // r0
  int v58; // r12
  int v59; // r0
  float v60; // s15
  int v61; // r4
  int v62; // r2
  int v63; // r12
  char *v64; // r6
  int *v65; // r4
  int v66; // r3
  int v67; // t1
  int v68; // r5
  int v69; // t1
  float v70; // s13
  float v71; // s12
  float *v72; // r2
  int v73; // r3
  int v74; // r0
  float v75; // r11
  _BOOL4 v77; // [sp+10h] [bp-40h]
  int v78; // [sp+14h] [bp-3Ch]
  int *v79; // [sp+18h] [bp-38h]
  _DWORD *v80; // [sp+1Ch] [bp-34h]

  if ( a7 )
  {
    v7 = (a4[3] & 1) << 6;
    if ( a6 )
    {
      v8 = (char *)&unk_11426C + v7;
      v9 = (char *)&unk_1164F4 + v7;
    }
    else
    {
      v8 = (char *)&unk_11771C + v7;
      v9 = (char *)&unk_113FB4 + v7;
    }
  }
  else if ( a6 )
  {
    v9 = (char *)&unk_11422C;
    v8 = (char *)&unk_113C10;
  }
  else
  {
    v9 = (char *)&unk_11705C;
    v8 = (char *)&unk_1176DC;
  }
  if ( a4[4] == 2 )
  {
    v34 = 0;
    v80 = a4 + 11;
    v35 = a4[5];
    v78 = v35;
    v77 = v35 != 0;
    v79 = &a3[33 - v35];
    while ( 1 )
    {
      v36 = v80[1];
      v37 = v36;
      ++v80;
      if ( v36 <= 3 )
        goto LABEL_28;
      if ( v36 <= 11 )
        break;
      v77 = 0;
LABEL_34:
      v51 = *v79;
      v52 = *v79++ == 7;
      v53 = dword_F6A84[72 * a5 + 71];
      if ( !v52 )
      {
        v54 = *(float *)&v9[4 * v51];
        v55 = *(float *)&v8[4 * v51];
        if ( v53 > 0 )
        {
          v56 = 0;
          v57 = 4 * (v34 + dword_F6A84[72 * a5 + 57]);
          v58 = a2 + 2304 + v57;
          v59 = a2 + v57;
          do
          {
            v60 = *(float *)(v59 + v56);
            --v53;
            *(float *)(v59 + v56) = v55 * v60;
            *(float *)(v58 + v56) = v54 * v60;
            v56 += 12;
          }
          while ( v53 );
        }
      }
      if ( ++v34 == 3 )
      {
        if ( !v77 )
          return 0;
        v61 = a4[15];
        v62 = v61 + 72 * a5;
        v63 = dword_F6A84[v62];
        if ( v61 > 7 )
          return 0;
        v64 = (char *)&dword_F6A84[v62 + 22];
        v65 = &a3[v61];
        while ( 2 )
        {
          v67 = *v65++;
          v66 = v67;
          v69 = *((_DWORD *)v64 + 1);
          v64 += 4;
          v68 = v69;
          if ( v66 == 7 )
          {
LABEL_46:
            v63 += v68;
          }
          else
          {
            v70 = *(float *)&v9[4 * v66];
            v71 = *(float *)&v8[4 * v66];
            if ( v68 > 0 )
            {
              v72 = (float *)(a2 + 4 * v63);
              v73 = v68;
              v74 = a2 + 2304 + 4 * (v63 - 1);
              do
              {
                --v73;
                v75 = v70 * *v72;
                *v72 = v71 * *v72;
                ++v72;
                *(float *)(v74 + 4) = v75;
                v74 += 4;
              }
              while ( v73 );
              goto LABEL_46;
            }
          }
          if ( v65 == a3 + 8 )
            return 0;
          continue;
        }
      }
    }
    v77 = 0;
LABEL_28:
    v38 = 0;
    v39 = (char *)&dword_F6A84[72 * a5 + v36];
    v40 = &a3[v34 + 3 * v36 - v78];
    do
    {
      v41 = *v40;
      if ( *v40 != 7 )
      {
        v42 = (float *)&v9[4 * v41];
        v43 = *(float *)&v8[4 * v41];
        v44 = *(_DWORD *)&v39[v38 + 236];
        v45 = *v42;
        if ( v44 > 0 )
        {
          v46 = 0;
          v47 = 4 * (v34 + *(_DWORD *)&v39[v38 + 180]);
          v48 = a2 + 2304 + v47;
          v49 = a2 + v47;
          do
          {
            v50 = *(float *)(v49 + v46);
            --v44;
            *(float *)(v49 + v46) = v43 * v50;
            *(float *)(v48 + v46) = v45 * v50;
            v46 += 12;
          }
          while ( v44 );
        }
      }
      ++v37;
      v40 += 3;
      v38 += 4;
    }
    while ( v37 != 12 );
    goto LABEL_34;
  }
  v10 = a4[15];
  v11 = v10 + 72 * a5;
  v12 = dword_F6A84[v11];
  if ( v10 <= 20 )
  {
    v13 = (char *)&dword_F6A84[v11 + 22];
    v14 = &a3[v10];
    while ( 1 )
    {
      v16 = *v14++;
      v15 = v16;
      v18 = *((_DWORD *)v13 + 1);
      v13 += 4;
      v17 = v18;
      if ( v15 == 7 )
        goto LABEL_13;
      v19 = *(float *)&v9[4 * v15];
      v20 = *(float *)&v8[4 * v15];
      if ( v17 > 0 )
        break;
LABEL_14:
      if ( v14 == a3 + 21 )
        goto LABEL_15;
    }
    v21 = (float *)(a2 + 4 * v12);
    v22 = v17;
    v23 = a2 + 2304 + 4 * (v12 - 1);
    do
    {
      --v22;
      v24 = v19 * *v21;
      *v21 = v20 * *v21;
      ++v21;
      *(float *)(v23 + 4) = v24;
      v23 += 4;
    }
    while ( v22 );
LABEL_13:
    v12 += v17;
    goto LABEL_14;
  }
LABEL_15:
  if ( v12 < 576 )
  {
    v25 = a3[20];
    if ( v25 != 7 )
    {
      v26 = *(float *)&v9[4 * v25];
      v27 = *(float *)&v8[4 * v25];
      v28 = dword_F6A84[72 * a5 + 44];
      if ( v28 > 0 )
      {
        v29 = a2 + 2304;
        v30 = (float *)(a2 + 4 * v12);
        v31 = v29 + 4 * (v12 - 1);
        do
        {
          --v28;
          v32 = v26 * *v30;
          *v30 = v27 * *v30;
          ++v30;
          *(float *)(v31 + 4) = v32;
          v31 += 4;
        }
        while ( v28 );
      }
    }
  }
  return 0;
}
