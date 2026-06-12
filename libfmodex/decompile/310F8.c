/*
 * func-name: sub_310F8
 * func-address: 0x310f8
 * export-type: decompile
 * callers: 0x31860, 0x31e18, 0x3c340, 0x3c730, 0xa1a0c
 * callees: 0x11c9c, 0x3b188
 */

int __fastcall sub_310F8(int a1, int a2)
{
  int v2; // r6
  int result; // r0
  int v6; // r5
  int v7; // r9
  int v8; // r8
  float v9; // s13
  float v10; // s10
  int v11; // r2
  int v12; // r1
  float v13; // s1
  int v14; // r10
  int v15; // r12
  int v16; // r11
  int v17; // r0
  float v18; // s15
  float v19; // s4
  float v20; // s9
  float v21; // s5
  float v22; // s7
  float v23; // s8
  int v24; // r2
  float v25; // s16
  int v26; // r2
  float v27; // s17
  int v28; // r11
  float v29; // s18
  int v30; // r10
  float v31; // s19
  float v32; // s20
  float v33; // s21
  float v34; // s22
  float v35; // s23
  float v36; // s2
  int v37; // s3
  float v38; // s11
  float v39; // s13
  int v40; // r2
  float v41; // s1
  float v42; // s4
  float v43; // s5
  float v44; // s9
  float v45; // s7
  int v46; // r3
  int v47; // r2
  float v48; // s8
  float v49; // s9
  float v50; // s15
  float v51; // s15
  int v52; // r0
  int v53; // r3
  int v54; // r2
  int v55; // r3
  int v56; // r2
  int v57; // r3
  int v58; // r3
  int v59; // r3
  int v60; // r2
  int v61; // r3
  int v62; // r3
  int v63; // r2
  int v64; // r3
  int v65; // r3
  int v66; // r3
  int v67; // r3
  int v68; // r2
  int v69; // r2
  int v70; // r2
  int v71; // r0
  int v72; // r3
  int v73; // r1
  int v74; // r2
  int v75; // [sp+4h] [bp-104h]
  int v76; // [sp+Ch] [bp-FCh]
  int v77; // [sp+14h] [bp-F4h]
  _BYTE dest[80]; // [sp+1Ch] [bp-ECh] BYREF
  _DWORD v79[20]; // [sp+6Ch] [bp-9Ch] BYREF
  char v80; // [sp+BFh] [bp-49h] BYREF

  v2 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > 3u )
    return 71;
  v6 = a1 + 88 * v2;
  v7 = v2 + 1;
  v8 = a1 + 88 * (v2 + 1);
  memcpy(dest, (const void *)(v6 + 28), sizeof(dest));
  memcpy(v79, dest, sizeof(v79));
  v9 = *(float *)(a2 + 8);
  v10 = 1.0;
  v11 = *(_DWORD *)(a2 + 4);
  if ( v2 >= 3 )
    v12 = 3;
  else
    v12 = v2;
  v13 = *(float *)(a2 + 24);
  if ( v11 >= 25 )
    v11 = 25;
  if ( v9 > 1.0 )
    v9 = 1.0;
  v75 = v79[3];
  v14 = *(_DWORD *)(a2 + 12) & (*(int *)(a2 + 12) >> 31);
  v76 = v79[4];
  v15 = *(_DWORD *)(a2 + 16) & (*(int *)(a2 + 16) >> 31);
  v16 = v79[5];
  v17 = *(_DWORD *)(a2 + 20) & (*(int *)(a2 + 20) >> 31);
  v18 = 0.1;
  v19 = *(float *)(a2 + 28);
  v20 = 2.0;
  v21 = *(float *)(a2 + 32);
  v22 = *(float *)(a2 + 40);
  v23 = 0.3;
  if ( v9 < 0.0 )
    v9 = 0.0;
  if ( v14 < -10000 )
    *(_DWORD *)(v6 + 40) = -10000;
  else
    *(_DWORD *)(v6 + 40) = v14;
  if ( v15 < -10000 )
    *(_DWORD *)(v6 + 44) = -10000;
  else
    *(_DWORD *)(v6 + 44) = v15;
  v24 = v11 | (v11 >> 31);
  if ( v17 < -10000 )
    *(_DWORD *)(v6 + 48) = -10000;
  else
    *(_DWORD *)(v6 + 48) = v17;
  *(_DWORD *)(v6 + 32) = v24;
  v25 = *(float *)&v79[6];
  if ( v13 > 20.0 )
    v13 = 20.0;
  v26 = *(_DWORD *)(a2 + 36);
  v77 = v16;
  *(float *)(v6 + 36) = v9;
  v27 = *(float *)&v79[7];
  v28 = v79[9];
  *(_DWORD *)(v6 + 28) = v12;
  v29 = *(float *)&v79[10];
  v30 = v79[11];
  v31 = *(float *)&v79[12];
  v32 = *(float *)&v79[17];
  v33 = *(float *)&v79[18];
  v34 = *(float *)&v79[15];
  v35 = *(float *)&v79[16];
  v36 = 4.0;
  v37 = 1025758986;
  v38 = 1000.0;
  v39 = 100.0;
  if ( v13 < 0.1 )
    v13 = 0.1;
  if ( v19 > 2.0 )
    v19 = 2.0;
  *(float *)(v6 + 52) = v13;
  if ( v19 < 0.1 )
    v19 = 0.1;
  if ( v21 <= 2.0 )
    v20 = v21;
  *(float *)(v6 + 56) = v19;
  if ( v20 < 0.1 )
    v20 = 0.1;
  if ( v26 >= 1000 )
    v26 = 1000;
  if ( v26 < -10000 )
    *(_DWORD *)(v6 + 64) = -10000;
  else
    *(_DWORD *)(v6 + 64) = v26;
  v40 = *(_DWORD *)(a2 + 44);
  v41 = *(float *)(a2 + 52);
  v42 = *(float *)(a2 + 56);
  v43 = *(float *)(a2 + 60);
  if ( v22 <= 0.3 )
    v23 = v22;
  *(float *)(v6 + 60) = v20;
  v44 = *(float *)(a2 + 48);
  v45 = *(float *)(a2 + 64);
  if ( v23 < 0.0 )
    v23 = 0.0;
  if ( v40 >= 2000 )
    v40 = 2000;
  if ( v40 < -10000 )
    *(_DWORD *)(v6 + 72) = -10000;
  else
    *(_DWORD *)(v6 + 72) = v40;
  v46 = *(_DWORD *)(v6 + 20);
  v47 = *(_DWORD *)(a2 + 76);
  if ( v44 <= 0.1 )
    v18 = v44;
  *(float *)(v6 + 68) = v23;
  v48 = *(float *)(a2 + 68);
  v49 = *(float *)(a2 + 72);
  *(_DWORD *)(v6 + 104) = v47;
  if ( v18 < 0.0 )
    v18 = 0.0;
  if ( v41 <= 4.0 )
    v36 = v41;
  *(float *)(v6 + 76) = v18;
  if ( v36 >= 0.04 )
    v37 = LODWORD(v36);
  if ( v42 <= 1.0 )
    v10 = v42;
  *(_DWORD *)(v6 + 80) = v37;
  if ( v10 < 0.0 )
    v10 = 0.0;
  if ( v43 <= 20000.0 )
    v50 = v43;
  else
    v50 = 20000.0;
  *(float *)(v6 + 84) = v10;
  if ( v50 < 1000.0 )
    v50 = 1000.0;
  if ( v45 <= 1000.0 )
    v38 = v45;
  *(float *)(v6 + 88) = v50;
  if ( v38 < 20.0 )
    v38 = 20.0;
  if ( v48 <= 100.0 )
    v51 = v48;
  else
    v51 = 100.0;
  *(float *)(v8 + 4) = v38;
  if ( v51 < 0.0 )
    v51 = 0.0;
  if ( v49 <= 100.0 )
    v39 = v49;
  *(float *)(v8 + 8) = v51;
  if ( v39 < 0.0 )
    v39 = 0.0;
  *(float *)(v6 + 100) = v39;
  if ( !v46 )
    goto LABEL_100;
  v52 = *(_DWORD *)(a1 + 372);
  v80 = 0;
  if ( v52 )
  {
    sub_3B188(v52, &v80);
    v46 = *(_DWORD *)(v6 + 20);
  }
  if ( *(_BYTE *)(a1 + 384) && (v70 = a1 + 88 * v2, *(_DWORD *)(v70 + 32) == -1) && !v80 )
  {
    v71 = *(_DWORD *)(v70 + 20);
    *(_DWORD *)(v46 + 276) &= ~2u;
    (*(void (__fastcall **)(int))(*(_DWORD *)v71 + 48))(v71);
  }
  else
  {
    *(_DWORD *)(v46 + 276) |= 2u;
  }
  v53 = a1 + 88 * v2;
  v54 = *(_DWORD *)(v53 + 40);
  if ( v75 == v54
    || (result = (*(int (__fastcall **)(_DWORD, int, float))(**(_DWORD **)(v53 + 20) + 52))(
                   *(_DWORD *)(v53 + 20),
                   1,
                   (float)v54)) == 0 )
  {
    v55 = a1 + 88 * v2;
    v56 = *(_DWORD *)(v55 + 44);
    if ( v76 == v56
      || (result = (*(int (__fastcall **)(_DWORD, int, float))(**(_DWORD **)(v55 + 20) + 52))(
                     *(_DWORD *)(v55 + 20),
                     2,
                     (float)v56)) == 0 )
    {
      v57 = a1 + 88 * v2;
      if ( v25 == *(float *)(v57 + 52)
        || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(v57 + 20) + 52))(
                       *(_DWORD *)(v57 + 20),
                       3,
                       *(_DWORD *)(v57 + 52))) == 0 )
      {
        v58 = a1 + 88 * v2;
        if ( v27 == *(float *)(v58 + 56)
          || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(v58 + 20) + 52))(
                         *(_DWORD *)(v58 + 20),
                         4,
                         *(_DWORD *)(v58 + 56))) == 0 )
        {
          v59 = a1 + 88 * v2;
          v60 = *(_DWORD *)(v59 + 64);
          if ( v28 == v60
            || (result = (*(int (__fastcall **)(_DWORD, int, float))(**(_DWORD **)(v59 + 20) + 52))(
                           *(_DWORD *)(v59 + 20),
                           5,
                           (float)v60)) == 0 )
          {
            v61 = a1 + 88 * v2;
            if ( v29 == *(float *)(v61 + 68)
              || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(v61 + 20) + 52))(
                             *(_DWORD *)(v61 + 20),
                             6,
                             *(_DWORD *)(v61 + 68))) == 0 )
            {
              v62 = a1 + 88 * v2;
              v63 = *(_DWORD *)(v62 + 72);
              if ( v30 == v63
                || (result = (*(int (__fastcall **)(_DWORD, int, float))(**(_DWORD **)(v62 + 20) + 52))(
                               *(_DWORD *)(v62 + 20),
                               7,
                               (float)v63)) == 0 )
              {
                v64 = a1 + 88 * v2;
                if ( (v31 == *(float *)(v64 + 76)
                   || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(v64 + 20) + 52))(
                                  *(_DWORD *)(v64 + 20),
                                  8,
                                  *(_DWORD *)(v64 + 76))) == 0)
                  && (v32 == *(float *)(a1 + 88 * v7 + 8)
                   || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(a1 + 88 * v2 + 20) + 52))(
                                  *(_DWORD *)(a1 + 88 * v2 + 20),
                                  9,
                                  *(_DWORD *)(a1 + 88 * v7 + 8))) == 0) )
                {
                  v65 = a1 + 88 * v2;
                  if ( v33 == *(float *)(v65 + 100)
                    || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(v65 + 20) + 52))(
                                   *(_DWORD *)(v65 + 20),
                                   10,
                                   *(_DWORD *)(v65 + 100))) == 0 )
                  {
                    v66 = a1 + 88 * v2;
                    if ( *(float *)(v66 + 88) == v34
                      || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(v66 + 20) + 52))(
                                     *(_DWORD *)(v66 + 20),
                                     11,
                                     *(_DWORD *)(v66 + 88))) == 0 )
                    {
                      v67 = a1 + 88 * v2;
                      v68 = *(_DWORD *)(v67 + 48);
                      if ( (v68 == v77
                         || (result = (*(int (__fastcall **)(_DWORD, int, float))(**(_DWORD **)(v67 + 20) + 52))(
                                        *(_DWORD *)(v67 + 20),
                                        12,
                                        (float)v68)) == 0)
                        && (*(float *)(a1 + 88 * v7 + 4) == v35
                         || (result = (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(a1 + 88 * v2 + 20) + 52))(
                                        *(_DWORD *)(a1 + 88 * v2 + 20),
                                        13,
                                        *(_DWORD *)(a1 + 88 * v7 + 4))) == 0) )
                      {
LABEL_100:
                        v69 = *(_DWORD *)(a1 + 372);
                        if ( a1 == v69 + 22796 && (v72 = *(_DWORD *)(v69 + 1360), *(_DWORD *)(v72 + 328)) )
                        {
                          v73 = v69 + 88 * v2;
                          v74 = *(_DWORD *)(v69 + 23168);
                          *(_DWORD *)(v72 + 32) = sub_A18C8;
                          return (*(int (__fastcall **)(int, int))(*(_DWORD *)(v74 + 1360) + 328))(
                                   *(_DWORD *)(v74 + 1360) + 28,
                                   v73 + 22824);
                        }
                        else
                        {
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
