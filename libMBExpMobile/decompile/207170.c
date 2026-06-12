/*
 * func-name: _ZN17rglDynamic_entity18integrate_dynamicsEv
 * func-address: 0x207170
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x51cac
 */

int __fastcall rglDynamic_entity::integrate_dynamics(float **this)
{
  rglDynamic_entity *v1; // r7
  float *v2; // r0
  unsigned int v3; // r1
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float v7; // s0
  float v8; // s2
  float v9; // s4
  float v10; // s12
  float v11; // s6
  float v12; // s8
  float v13; // s10
  float v14; // s1
  float v15; // s14
  float v16; // s12
  float v17; // s3
  float v18; // s1
  float v19; // s12
  float v20; // s0
  float v21; // s2
  float v22; // s4
  float v23; // s22
  float v24; // s26
  float v25; // s24
  float v26; // r0
  float *v27; // r4
  int v28; // r8
  float *v29; // r6
  int v30; // r0
  int v31; // r11
  float v32; // s2
  float v33; // s0
  float v34; // s4
  float v35; // s6
  float v36; // s30
  float v37; // s19
  float v38; // s17
  double v39; // d16
  float v40; // r0
  int v41; // r5
  float *v42; // r6
  int v43; // r9
  float v44; // s0
  float v45; // s28
  float v46; // s30
  float v47; // s17
  unsigned int v48; // r10
  float *v49; // r6
  float v50; // s19
  float *v51; // r11
  float v52; // s21
  int v53; // r7
  char v54; // r4
  int v55; // r5
  int v56; // r8
  int v57; // r0
  float v58; // s4
  float v59; // s0
  float v60; // s23
  double v61; // d16
  float v62; // s0
  void (__fastcall *v63)(rglDynamic_entity *, float *, _DWORD *); // r3
  float *v64; // r0
  float v65; // s0
  float v66; // s2
  float v67; // s4
  float v68; // s6
  float v69; // s8
  float v70; // s10
  float v71; // s12
  float v72; // s12
  int result; // r0
  bool v74; // zf
  float v75; // s0
  float v76; // s2
  float v77; // s4
  float v78; // s8
  float v79; // s2
  float v80; // s0
  float v81; // s6
  float v82; // s4
  float v83; // s0
  float *v84; // [sp+Ch] [bp-D0Ch]
  float *v85; // [sp+10h] [bp-D08h]
  rglDynamic_entity *v86; // [sp+14h] [bp-D04h]
  float *v87; // [sp+18h] [bp-D00h]
  int v88; // [sp+1Ch] [bp-CFCh]
  _DWORD v89[5]; // [sp+20h] [bp-CF8h] BYREF
  _BYTE v90[3300]; // [sp+34h] [bp-CE4h] BYREF

  v1 = (rglDynamic_entity *)this;
  v2 = this[81];
  v3 = *((_DWORD *)v1 + 82);
  v86 = v1;
  if ( (unsigned int)v2 >= v3 )
  {
    v4 = *((float *)v1 + 87);
    v5 = *((float *)v1 + 88);
    v6 = *((float *)v1 + 89);
  }
  else
  {
    v4 = *((float *)v1 + 87);
    v5 = *((float *)v1 + 88);
    v6 = *((float *)v1 + 89);
    do
    {
      v7 = v2[4];
      v8 = v2[5];
      v9 = v2[6];
      v10 = (float)((float)(v4 * v7) + (float)(v5 * v8)) + (float)(v6 * v9);
      if ( v10 < -0.0 )
      {
        v11 = *((float *)v1 + 95);
        v12 = *((float *)v1 + 96);
        v13 = *((float *)v1 + 97);
        v14 = (float)((float)(v7 * v11) + (float)(v8 * v12)) + (float)(v9 * v13);
        if ( v14 > 0.0 )
        {
          v15 = -v10;
          v16 = *((float *)v1 + 84);
          v17 = *((float *)v1 + 86);
          v18 = v14 * (float)(v16 / v17);
          v19 = v17 / v16;
          if ( v18 > v15 )
            v18 = v15;
          v20 = -(float)(v18 * v7);
          v21 = -(float)(v18 * v8);
          v22 = -(float)(v18 * v9);
          v4 = v4 - v20;
          v5 = v5 - v21;
          v6 = v6 - v22;
          *((float *)v1 + 95) = v11 + (float)(v19 * v20);
          *((float *)v1 + 96) = v12 + (float)(v19 * v21);
          *((float *)v1 + 97) = v13 + (float)(v19 * v22);
          *((float *)v1 + 87) = v4;
          *((float *)v1 + 88) = v5;
          *((float *)v1 + 89) = v6;
        }
      }
      v2 += 8;
    }
    while ( (unsigned int)v2 < v3 );
  }
  if ( (float)((float)((float)(v4 * v4) + (float)(v5 * v5)) + (float)(v6 * v6)) >= 0.000001 )
  {
    v26 = sqrtf((float)((float)(v4 * v4) + (float)(v5 * v5)) + (float)(v6 * v6));
    if ( v26 <= 0.0 )
    {
      v23 = 0.0;
      v25 = 1.0;
      v24 = 0.0;
    }
    else
    {
      v23 = v6 * (float)(1.0 / v26);
      v25 = v5 * (float)(1.0 / v26);
      v24 = v4 * (float)(1.0 / v26);
    }
  }
  else
  {
    v23 = 0.0;
    v24 = 1.0;
    v25 = 0.0;
  }
  v27 = (float *)*((_DWORD *)v1 + 81);
  v28 = 0;
  if ( v27 == *((float **)v1 + 82) )
  {
    v88 = 0;
  }
  else
  {
    v29 = (float *)v90;
    v88 = 0;
    v30 = 0;
    do
    {
      v31 = v30;
      v32 = *v27 - *((float *)v1 + 34);
      v33 = v27[1] - *((float *)v1 + 35);
      v34 = v27[2] - *((float *)v1 + 36);
      v35 = (float)((float)(v24 * v32) + (float)(v25 * v33)) + (float)(v23 * v34);
      v36 = v33 - (float)(v25 * v35);
      v37 = v32 - (float)(v24 * v35);
      v38 = v34 - (float)(v23 * v35);
      *(v29 - 1) = v37;
      *v29 = v36;
      v29[1] = v38;
      v39 = sqrtf((float)((float)(v37 * v37) + (float)(v36 * v36)) + (float)(v38 * v38));
      if ( v39 <= -0.001 || (v30 = 1, v39 >= 0.001) )
      {
        v40 = sqrtf((float)((float)(v37 * v37) + (float)(v36 * v36)) + (float)(v38 * v38));
        if ( v40 <= 0.0 )
        {
          *(v29 - 1) = 0.0;
          *v29 = 1.0;
          v29[1] = 0.0;
        }
        else
        {
          *(v29 - 1) = (float)(1.0 / v40) * v37;
          *v29 = (float)(1.0 / v40) * v36;
          v29[1] = (float)(1.0 / v40) * v38;
        }
        v30 = v31;
      }
      v27 += 8;
      v29 += 4;
      ++v88;
    }
    while ( v27 != *((float **)v1 + 82) );
    if ( (v30 & 1) != 0 )
    {
      v28 = 1;
      v41 = 0;
      goto LABEL_56;
    }
  }
  v42 = (float *)*((_DWORD *)v1 + 81);
  if ( v42 >= v27 )
  {
    v41 = 0;
    goto LABEL_56;
  }
  v43 = 0;
  v44 = 1.0 / (float)v88;
  v45 = -(float)(v6 * v44);
  v46 = -(float)(v5 * v44);
  v47 = -(float)(v4 * v44);
  do
  {
    if ( v88 <= 0 )
    {
      ++v43;
      v1 = v86;
LABEL_52:
      v41 = 0;
      if ( (float)((float)((float)(v4 * v42[4]) + (float)(v5 * v42[5])) + (float)(v6 * v42[6])) < -0.0 )
      {
        v63 = *(void (__fastcall **)(rglDynamic_entity *, float *, _DWORD *))(*(_DWORD *)v1 + 144);
        *(float *)v89 = v47;
        *(float *)&v89[1] = v46;
        *(float *)&v89[2] = v45;
        v63(v1, v42, v89);
        v27 = (float *)*((_DWORD *)v1 + 82);
      }
      goto LABEL_54;
    }
    v84 = v42;
    v48 = (unsigned int)&v89[4 * v43 + 4];
    v49 = (float *)v90;
    v50 = 1000.0;
    v51 = (float *)(v48 | 4);
    v52 = -1000.0;
    v53 = -1;
    v85 = v27;
    v54 = 0;
    v55 = 0;
    v56 = -1;
    v87 = (float *)(v48 + 8);
    do
    {
      if ( v43 == v55 )
      {
        v57 = 0;
      }
      else
      {
        v58 = *(v49 - 1);
        v59 = v49[1];
        v60 = (float)((float)(v58 * *(float *)v48) + (float)(*v49 * *v51)) + (float)(v59 * *v87);
        v61 = (float)((float)(v23 * (float)((float)(v58 * *v51) - (float)(*(float *)v48 * *v49)))
                    + (float)((float)(v24 * (float)((float)(*v49 * *v87) - (float)(*v51 * v59)))
                            + (float)(v25 * (float)((float)(*(float *)v48 * v59) - (float)(v58 * *v87)))));
        v62 = atan2f(
                (float)(v23 * (float)((float)(v58 * *v51) - (float)(*(float *)v48 * *v49)))
              + (float)((float)(v24 * (float)((float)(*v49 * *v87) - (float)(*v51 * v59)))
                      + (float)(v25 * (float)((float)(*(float *)v48 * v59) - (float)(v58 * *v87)))),
                v60);
        if ( v61 <= 0.1 )
        {
          v57 = 0;
          if ( v61 >= -0.1 )
          {
            if ( v60 < 0.0 )
            {
              v57 = 1;
              v54 = 1;
            }
          }
          else if ( v56 < 0 || v62 > v52 )
          {
            v56 = v43;
            v52 = v62;
          }
        }
        else
        {
          v57 = 0;
          if ( v53 < 0 || v62 < v50 )
          {
            v50 = v62;
            v53 = v43;
          }
        }
        if ( (v53 | v56) >= 0 && (float)((float)(3.1416 - v50) + (float)(v52 + 3.1416)) < 3.1416 )
        {
          v1 = v86;
          ++v43;
          v27 = v85;
          v41 = 1;
          v42 = v84;
          goto LABEL_54;
        }
      }
      if ( ++v55 >= v88 )
        break;
      v49 += 4;
    }
    while ( v57 != 1 );
    v41 = v54 & 1;
    v1 = v86;
    v27 = v85;
    ++v43;
    v42 = v84;
    if ( !v41 )
      goto LABEL_52;
LABEL_54:
    v42 += 8;
  }
  while ( v42 < v27 );
  v28 = 0;
LABEL_56:
  v64 = (float *)*((_DWORD *)v1 + 81);
  if ( v64 < v27 )
  {
    v65 = *((float *)v1 + 87);
    v66 = *((float *)v1 + 88);
    v67 = *((float *)v1 + 89);
    do
    {
      v68 = v64[4];
      v69 = v64[5];
      v70 = v64[6];
      v71 = (float)((float)(v65 * v68) + (float)(v66 * v69)) + (float)(v67 * v70);
      if ( v71 < -0.0 )
      {
        v72 = -v71;
        v65 = v65 + (float)(v68 * v72);
        v66 = (float)(v69 * v72) + v66;
        v67 = (float)(v70 * v72) + v67;
        *((float *)v1 + 87) = v65;
        *((float *)v1 + 88) = v66;
        *((float *)v1 + 89) = v67;
      }
      v64 += 8;
    }
    while ( v64 < v27 );
  }
  result = 0;
  v74 = v28 == 1;
  *((_BYTE *)v1 + 436) = 0;
  if ( v28 != 1 )
    v74 = v41 == 1;
  if ( v74 )
  {
    result = 1;
    *((_BYTE *)v1 + 436) = 1;
  }
  v75 = *((float *)v1 + 86);
  v76 = v75 / *((float *)v1 + 84);
  v77 = v76 * *((float *)v1 + 88);
  v78 = (float)(v76 * *((float *)v1 + 87)) + *((float *)v1 + 95);
  v79 = v76 * *((float *)v1 + 89);
  *((float *)v1 + 95) = v78;
  *((float *)v1 + 96) = v77 + *((float *)v1 + 96);
  *((float *)v1 + 97) = v79 + *((float *)v1 + 97);
  v80 = v75 / *((float *)v1 + 85);
  v81 = v80 * *((float *)v1 + 91);
  v82 = v80 * *((float *)v1 + 92);
  v83 = v80 * *((float *)v1 + 93);
  *((float *)v1 + 99) = v81 + *((float *)v1 + 99);
  *((float *)v1 + 100) = v82 + *((float *)v1 + 100);
  *((float *)v1 + 101) = v83 + *((float *)v1 + 101);
  return result;
}
