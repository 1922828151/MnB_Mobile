/*
 * func-name: sub_79CBC
 * func-address: 0x79cbc
 * export-type: decompile
 * callers: 0x7a248
 * callees: 0x11c9c
 */

int __fastcall sub_79CBC(int a1, float *a2, float *dest, int a4, int a5)
{
  float v5; // s10
  float v6; // s8
  float v7; // s7
  float v8; // s12
  int v9; // r4
  int v10; // r5
  float v11; // s9
  int v12; // r10
  int v13; // r11
  int v14; // r9
  char *v15; // r8
  char *v16; // r6
  int v17; // r1
  float v18; // s14
  float v19; // s15
  float v20; // s15
  float v21; // s14
  float v22; // s15
  int v23; // r1
  int v24; // r5
  int v25; // r7
  bool v26; // zf
  float *v27; // r7
  float v28; // s15
  int v30; // r1
  int v31; // r5
  int v32; // r7
  float v33; // s15
  float *v34; // r5
  int v35; // r7
  int v36; // r6
  float v37; // s13
  float *v38; // r4
  int v39; // r1
  float v40; // s14
  float v41; // s15
  float v42; // s15
  float v43; // s15
  float v44; // s15
  int v45; // r1
  int v46; // r4
  float v47; // s14
  float v48; // s13
  int v49; // r12
  float v50; // s2
  float v51; // s3
  float v52; // s0
  float v53; // s4
  float v54; // s5
  float v55; // s6
  float v56; // s1
  float v57; // s15
  float v58; // s0
  float v59; // s0
  float v60; // s15
  float v61; // s15
  float v62; // s14
  float v63; // s0
  float v64; // s15
  int v65; // r1
  int i; // r4
  int v67; // r12
  float v68; // s6
  float v69; // s5
  float v70; // s4
  float v71; // s15
  float v72; // s14
  float v73; // s4
  float v74; // s15
  float v75; // s15
  float v76; // s13
  int v77; // r1
  int v78; // r12
  float v79; // s6
  float v80; // s14
  float v81; // s15
  float v82; // s5
  float v83; // s14
  float *v84; // [sp+4h] [bp-2Ch]

  v5 = *(float *)(a1 + 296);
  v6 = *(float *)(a1 + 304);
  v84 = a2;
  v7 = *(float *)(a1 + 312);
  v8 = *(float *)(a1 + 328);
  if ( !a2 )
    return 0;
  v9 = *(unsigned __int16 *)(a1 + 36);
  v10 = ~(-1 << a5);
  if ( (v10 & v9) == 0 )
  {
    memcpy(dest, a2, a5 * 4 * a4);
    return 0;
  }
  v11 = 1.0 / *(float *)(a1 + 320);
  if ( v10 == (v10 & v9) )
  {
    switch ( a5 )
    {
      case 6:
        v47 = *(float *)(a1 + 332);
        v48 = *(float *)(a1 + 336);
        if ( a4 )
        {
          v49 = 0;
          do
          {
            v50 = *a2;
            v51 = a2[1];
            v52 = fabsf(*a2);
            v53 = a2[2];
            v54 = a2[3];
            v55 = a2[4];
            v56 = a2[5];
            ++v49;
            a2 += 6;
            v57 = fabsf(v51);
            if ( v57 < v52 )
              v57 = v52;
            v58 = fabsf(v53);
            if ( v57 < v58 )
              v57 = v58;
            v59 = fabsf(v54);
            if ( v57 >= v59 )
              v59 = v57;
            v60 = fabsf(v55);
            if ( v59 < v60 )
              v59 = v60;
            v61 = fabsf(v56);
            v48 = v48 - v5;
            if ( v59 >= v61 )
              v61 = v59;
            if ( v61 >= v48 )
              v48 = v61;
            v62 = v47 - (float)(v48 * v11);
            if ( (float)(v48 * v11) > 1.0 )
              v63 = v6;
            else
              v63 = v7;
            v47 = (float)(v48 * v11) + (float)(v63 * v62);
            if ( v47 <= 1.0 )
              v64 = v8;
            else
              v64 = v8 / v47;
            dest[5] = v64 * v56;
            *dest = v64 * v50;
            dest[1] = v64 * v51;
            dest[2] = v64 * v53;
            dest[3] = v64 * v54;
            dest[4] = v64 * v55;
            dest += 6;
          }
          while ( v49 != a4 );
        }
        break;
      case 2:
        v47 = *(float *)(a1 + 332);
        v48 = *(float *)(a1 + 336);
        if ( a4 )
        {
          v67 = 0;
          do
          {
            v68 = *a2;
            v69 = a2[1];
            v70 = fabsf(*a2);
            ++v67;
            a2 += 2;
            v71 = fabsf(v69);
            v48 = v48 - v5;
            if ( v71 < v70 )
              v71 = v70;
            if ( v71 >= v48 )
              v48 = v71;
            v72 = v47 - (float)(v48 * v11);
            if ( (float)(v48 * v11) > 1.0 )
              v73 = v6;
            else
              v73 = v7;
            v47 = (float)(v48 * v11) + (float)(v73 * v72);
            if ( v47 <= 1.0 )
              v74 = v8;
            else
              v74 = v8 / v47;
            dest[1] = v74 * v69;
            *dest = v74 * v68;
            dest += 2;
          }
          while ( v67 != a4 );
        }
        break;
      case 1:
        v75 = *(float *)(a1 + 332);
        v76 = *(float *)(a1 + 336);
        if ( a4 )
        {
          v77 = 0;
          v78 = 0;
          do
          {
            v76 = v76 - v5;
            v79 = v84[v77];
            ++v78;
            v80 = fabsf(v79);
            if ( v76 < v80 )
              v76 = v80;
            v81 = v75 - (float)(v76 * v11);
            if ( (float)(v76 * v11) > 1.0 )
              v82 = v6;
            else
              v82 = v7;
            v75 = (float)(v76 * v11) + (float)(v82 * v81);
            if ( v75 <= 1.0 )
              v83 = v8;
            else
              v83 = v8 / v75;
            dest[v77++] = v83 * v79;
          }
          while ( v78 != a4 );
        }
        *(float *)(a1 + 332) = v75;
        *(float *)(a1 + 336) = v76;
        return 0;
      default:
        if ( !a4 )
          return 0;
        v34 = a2;
        v35 = 4 * a5;
        v36 = 0;
        while ( 1 )
        {
          v37 = *(float *)(a1 + 336) - v5;
          *(float *)(a1 + 336) = v37;
          if ( a5 <= 0 )
          {
            v43 = 0.0;
          }
          else
          {
            v38 = v34;
            v39 = 0;
            v40 = 0.0;
            do
            {
              v41 = *v38++;
              v42 = fabsf(v41);
              ++v39;
              if ( v42 > v37 )
                *(float *)(a1 + 336) = v42;
              else
                v42 = v37;
              if ( v40 < v42 )
                v40 = v42;
              v37 = v42;
            }
            while ( v39 != a5 );
            v43 = v40 * v11;
            if ( (float)(v40 * v11) > 1.0 )
            {
              v44 = v43 + (float)((float)(*(float *)(a1 + 332) - v43) * v6);
              *(float *)(a1 + 332) = v44;
              goto LABEL_53;
            }
          }
          v44 = v43 + (float)((float)(*(float *)(a1 + 332) - v43) * v7);
          *(float *)(a1 + 332) = v44;
LABEL_53:
          if ( v44 > 1.0 )
          {
            if ( a5 > 0 )
            {
              v45 = 0;
              v46 = 0;
              while ( 1 )
              {
                ++v46;
                dest[v45] = (float)(v8 * v34[v45]) / v44;
                ++v45;
                if ( v46 == a5 )
                  break;
                v44 = *(float *)(a1 + 332);
              }
            }
            goto LABEL_58;
          }
          if ( a5 <= 0 )
          {
LABEL_58:
            ++v36;
            v34 = (float *)((char *)v34 + v35);
            dest = (float *)((char *)dest + v35);
            if ( v36 == a4 )
              return 0;
          }
          else
          {
            v65 = 0;
            for ( i = 0; i != a5; ++i )
            {
              dest[v65] = v34[v65] * v8;
              ++v65;
            }
            ++v36;
            v34 = (float *)((char *)v34 + v35);
            dest = (float *)((char *)dest + v35);
            if ( v36 == a4 )
              return 0;
          }
        }
    }
    *(float *)(a1 + 332) = v47;
    *(float *)(a1 + 336) = v48;
    return 0;
  }
  if ( a4 )
  {
    v12 = 0;
    v13 = 4 * a5;
    v14 = 0;
    while ( 1 )
    {
      v15 = (char *)dest + v12;
      v16 = (char *)v84 + v12;
      *(float *)(a1 + 336) = *(float *)(a1 + 336) - v5;
      if ( a5 <= 0 )
      {
        v20 = 0.0;
      }
      else
      {
        v17 = 0;
        v18 = 0.0;
        do
        {
          if ( ((v9 >> v17) & 1) != 0 )
          {
            v19 = fabsf(*(float *)&v16[4 * v17]);
            if ( v19 > *(float *)(a1 + 336) )
              *(float *)(a1 + 336) = v19;
            else
              v19 = *(float *)(a1 + 336);
            if ( v18 < v19 )
              v18 = v19;
          }
          ++v17;
        }
        while ( v17 != a5 );
        v20 = v18 * v11;
        if ( (float)(v18 * v11) > 1.0 )
        {
          v21 = *(float *)(a1 + 332) - v20;
          v22 = v20 + (float)(v21 * v6);
          *(float *)(a1 + 332) = v22;
          goto LABEL_17;
        }
      }
      v21 = *(float *)(a1 + 332) - v20;
      v22 = v20 + (float)(v21 * v7);
      *(float *)(a1 + 332) = v22;
LABEL_17:
      if ( v22 > 1.0 )
      {
        if ( a5 > 0 )
        {
          v23 = 0;
          v24 = 0;
          do
          {
            v25 = v9 >> v24++;
            v26 = (v25 & 1) == 0;
            v27 = (float *)&v16[v23];
            if ( v26 )
            {
              v28 = *v27;
            }
            else
            {
              v28 = *(float *)(a1 + 332);
              v21 = v8 * *v27;
            }
            if ( !v26 )
              v28 = v21 / v28;
            *(float *)&v15[v23] = v28;
            v23 += 4;
          }
          while ( v24 != a5 );
        }
        goto LABEL_26;
      }
      if ( a5 <= 0 )
      {
LABEL_26:
        ++v14;
        v12 += v13;
        if ( v14 == a4 )
          return 0;
      }
      else
      {
        v30 = 0;
        v31 = 0;
        do
        {
          v32 = v9 >> v31++;
          v33 = *(float *)&v16[v30];
          if ( (v32 & 1) != 0 )
            v33 = v33 * v8;
          *(float *)&v15[v30] = v33;
          v30 += 4;
        }
        while ( v31 != a5 );
        ++v14;
        v12 += v13;
        if ( v14 == a4 )
          return 0;
      }
    }
  }
  return 0;
}
