/*
 * func-name: sub_95658
 * func-address: 0x95658
 * export-type: decompile
 * callers: 0x80324, 0x8c95c, 0x92dc8, 0x946e4
 * callees: 0x12938, 0x130b8
 */

int __fastcall sub_95658(_WORD *a1, float *a2, unsigned int a3, unsigned int a4, _WORD *a5)
{
  _WORD *v7; // r4
  float *v8; // r7
  float *v9; // r8
  int v10; // r5
  int v11; // r3
  float v12; // s15
  float v13; // s15
  float *v14; // r2
  float v15; // s15
  unsigned int v16; // r5
  unsigned int v17; // r7
  unsigned int v18; // r1
  char v19; // r2
  bool v20; // cc
  unsigned int v21; // r2
  char *v22; // r3
  unsigned int v23; // r3
  float v24; // s15
  float v25; // s13
  float *v27; // r3
  unsigned int v28; // r2
  float *v29; // r3
  float v30; // s11
  float v31; // s14
  float v32; // s12
  float v33; // s13
  float v34; // s11
  float v35; // s12
  float v36; // s13
  int i; // r5
  float v38; // s14
  float v39; // s14
  float *v40; // r3
  float v41; // s15
  float v42; // s14
  unsigned int v43; // r2
  float *v44; // r3
  float v45; // s7
  float v46; // s12
  float v47; // s8
  float v48; // s9
  float v49; // s13
  float v50; // s10
  float v51; // s11
  float v52; // s6
  float v53; // s7
  float v54; // s8
  float v55; // s9
  float v56; // s13
  float v57; // s10
  float v58; // s11
  float v59; // s12
  int j; // r5
  float v61; // s12
  float v62; // s13
  float v63; // s13
  float v64; // s10
  float v65; // s11
  float v66; // s12
  float v67; // s13
  float v68; // s14
  float v69; // s4
  float v70; // s5
  float v71; // s6
  float v72; // s7
  float v73; // s8
  float v74; // s9
  float v75; // s5
  float v76; // s6
  float v77; // s7
  float v78; // s8
  float v79; // s9
  float v80[16]; // [sp+4h] [bp-74h] BYREF
  __int16 v81; // [sp+46h] [bp-32h]
  _DWORD v82[12]; // [sp+48h] [bp-30h] BYREF

  v7 = a5;
  if ( !a5 )
    v7 = a1;
  v8 = a2;
  if ( !a2 )
    v7[52] = 0;
  v7[47] = 0;
  v7[48] = 0;
  v7[49] = 0;
  v7[50] = 0;
  v7[51] = 0;
  if ( a2 )
  {
    v9 = v80;
    memset(v80, 0, sizeof(v80));
    switch ( a4 )
    {
      case 1u:
        v27 = v8;
        if ( a3 >> 2 )
        {
          v28 = a3 >> 2;
          v29 = v8;
          v15 = 0.0;
          do
          {
            v30 = *v29;
            v31 = fabsf(v29[1]);
            v32 = v29[2];
            v33 = v29[3];
            v29 += 4;
            v34 = fabsf(v30);
            v35 = fabsf(v32);
            if ( v31 < v34 )
              v31 = v34;
            v36 = fabsf(v33);
            if ( v31 < v35 )
              v31 = v35;
            if ( v31 < v36 )
              v31 = v36;
            if ( v15 < v31 )
              v15 = v31;
            --v28;
          }
          while ( v28 );
          v27 = &v8[4 * (a3 >> 2)];
        }
        else
        {
          v15 = 0.0;
        }
        for ( i = a3 & 3; i; --i )
        {
          v38 = *v27++;
          v39 = fabsf(v38);
          if ( v15 < v39 )
            v15 = v39;
        }
        v80[0] = v15;
        goto LABEL_16;
      case 2u:
        v40 = v8;
        if ( a3 >> 2 )
        {
          v41 = 0.0;
          v42 = 0.0;
          v43 = a3 >> 2;
          v44 = v8;
          do
          {
            v45 = *v44;
            v46 = fabsf(v44[2]);
            v47 = v44[4];
            v48 = v44[6];
            v49 = v44[3];
            v50 = v44[1];
            v51 = v44[5];
            v52 = v44[7];
            v44 += 8;
            v53 = fabsf(v45);
            v54 = fabsf(v47);
            if ( v46 < v53 )
              v46 = v53;
            v55 = fabsf(v48);
            if ( v46 < v54 )
              v46 = v54;
            if ( v46 >= v55 )
              v55 = v46;
            v56 = fabsf(v49);
            v57 = fabsf(v50);
            v58 = fabsf(v51);
            if ( v42 < v55 )
              v42 = v55;
            if ( v56 < v57 )
              v56 = v57;
            v59 = fabsf(v52);
            if ( v56 < v58 )
              v56 = v58;
            if ( v56 < v59 )
              v56 = v59;
            if ( v41 < v56 )
              v41 = v56;
            --v43;
          }
          while ( v43 );
          v40 = &v8[8 * (a3 >> 2)];
        }
        else
        {
          v41 = 0.0;
          v42 = 0.0;
        }
        for ( j = a3 & 3; j; --j )
        {
          v61 = fabsf(*v40);
          v62 = v40[1];
          v40 += 2;
          v63 = fabsf(v62);
          if ( v42 < v61 )
            v42 = v61;
          if ( v41 < v63 )
            v41 = v63;
        }
        v80[1] = v41;
        v80[0] = v42;
        v15 = v42;
        goto LABEL_16;
      case 6u:
        if ( a3 )
        {
          v15 = v80[0];
          v64 = v80[1];
          v65 = v80[2];
          v66 = v80[3];
          v67 = v80[4];
          v68 = v80[5];
          do
          {
            v69 = fabsf(*v8);
            v70 = v8[1];
            v71 = v8[2];
            v72 = v8[3];
            v73 = v8[4];
            v74 = v8[5];
            v8 += 6;
            v75 = fabsf(v70);
            v76 = fabsf(v71);
            v77 = fabsf(v72);
            if ( v15 < v69 )
              v15 = v69;
            v78 = fabsf(v73);
            if ( v64 < v75 )
              v64 = v75;
            v79 = fabsf(v74);
            if ( v65 < v76 )
              v65 = v76;
            if ( v66 < v77 )
              v66 = v77;
            if ( v67 < v78 )
              v67 = v78;
            if ( v68 < v79 )
              v68 = v79;
            --a3;
          }
          while ( a3 );
          v80[1] = v64;
          v80[2] = v65;
          v80[3] = v66;
          v80[4] = v67;
          v80[5] = v68;
          v80[0] = v15;
          goto LABEL_16;
        }
        break;
      default:
        v10 = a3 * a4;
        if ( v10 )
        {
          v11 = 0;
          do
          {
            v12 = *v8++;
            v13 = fabsf(v12);
            v14 = (float *)&v82[v11];
            v11 = (v11 + 1) & ((int)(v11 + 1 - a4) >> 31);
            if ( *(v14 - 17) >= v13 )
              v13 = *(v14 - 17);
            --v10;
            *(v14 - 17) = v13;
          }
          while ( v10 );
        }
        if ( !a4 )
          goto LABEL_33;
        break;
    }
    v15 = v80[0];
LABEL_16:
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      if ( v15 > 0.00002 )
      {
        if ( v15 <= 1.0 )
        {
          v24 = log10(v15);
          v25 = 0.5 - (float)(v24 * 20.0);
          v23 = (unsigned __int16)(int)v25 >> 1;
          if ( v23 <= 0x1E )
          {
            if ( !((unsigned __int16)(int)v25 >> 1) )
              v23 = 1;
          }
          else
          {
            v23 = 30;
          }
        }
        else
        {
          v23 = 31;
        }
      }
      else
      {
        v23 = 0;
      }
      v18 = (unsigned __int8)(v16 >> 3);
      v19 = v16 & 7;
      v20 = v18 > 8;
      ++v17;
      if ( v18 <= 8 )
        v18 = 8 - v18;
      else
        v19 += 8;
      if ( v20 )
        v18 = 0;
      v16 += 5;
      v21 = v23 << v19;
      v22 = (char *)v7 + v18 + 88;
      v81 = BYTE1(v21) | ((_WORD)v21 << 8);
      v81 |= *((_WORD *)v22 + 3);
      *((_BYTE *)v7 + v18 + 94) = v81;
      v22[7] = HIBYTE(v81);
      if ( a4 <= v17 )
        break;
      v15 = *++v9;
    }
LABEL_33:
    v7[52] = a4;
  }
  return 0;
}
