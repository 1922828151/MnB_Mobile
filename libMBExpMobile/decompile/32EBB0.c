/*
 * func-name: _ZN4Game10update_sunEv
 * func-address: 0x32ebb0
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x51040, 0x512b0, 0x516b8, 0x51de4
 */

_QWORD *__fastcall Game::update_sun(Game *this)
{
  Game *v1; // r7
  float v2; // s20
  float v3; // s26
  float v4; // s28
  float v5; // s30
  float v6; // r0
  float v7; // s4
  float v8; // s2
  float v9; // s0
  float v10; // s4
  float v11; // s20
  float v12; // s22
  float v13; // s17
  float v14; // s19
  float v15; // s28
  float v16; // s30
  float v17; // r0
  float v18; // s21
  float v19; // s23
  float v20; // s19
  float v21; // s28
  float v22; // s18
  float v23; // s30
  float v24; // r0
  float v25; // s4
  float v26; // s2
  float v27; // s0
  float v28; // s4
  float v29; // s12
  float v30; // s2
  float v31; // s0
  float v32; // s4
  float v33; // s0
  float v34; // s18
  int v35; // r6
  unsigned int v36; // s0
  unsigned int v37; // r2
  unsigned int v38; // r1
  unsigned int v39; // r3
  int *v40; // r0
  int i; // r1
  int v42; // t1
  float v43; // r6
  float v44; // s16
  unsigned int v45; // s4
  unsigned int v46; // r7
  unsigned int v47; // r0
  bool v48; // cf
  unsigned int v49; // r6
  int v50; // r7
  int v51; // r3
  int v52; // r0
  int v53; // r8
  _DWORD *v54; // r11
  int v55; // r1
  _DWORD *v56; // r7
  int v57; // r4
  _QWORD *v58; // r0
  __int64 v59; // d17
  char *v60; // r0
  __int64 v61; // d16
  _QWORD *v62; // r1
  float v63; // r8
  float v64; // r9
  float v65; // r10
  float v66; // r6
  float v67; // r5
  float v68; // r0
  float *v69; // r1
  char *v70; // r1
  __int64 v71; // d17
  _QWORD *result; // r0
  _QWORD *v73; // [sp+0h] [bp-78h]
  char *v74; // [sp+4h] [bp-74h]
  Game *v75; // [sp+8h] [bp-70h]
  int v76; // [sp+Ch] [bp-6Ch] BYREF

  v1 = this;
  v2 = rgl_dt;
  v3 = *((float *)this + 82);
  v4 = *((float *)this + 83);
  v5 = *((float *)this + 84);
  v6 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v7 = 0.095;
  v8 = 0.116;
  v9 = 0.24;
  if ( v6 >= 4.0 && v6 < 20.0 )
  {
    v10 = (float)((float)(*((float *)v1 + 20709) * -2.0) + 3.3) - *((float *)v1 + 20710);
    v9 = v10 * 0.198;
    v8 = v10 * 0.3;
    v7 = v10 * 0.339;
  }
  v11 = v2 * 0.9;
  v12 = 1.0 - v11;
  *((float *)v1 + 82) = (float)(v3 * (float)(1.0 - v11)) + (float)(v11 * v7);
  *((float *)v1 + 83) = (float)((float)(1.0 - v11) * v4) + (float)(v11 * v8);
  *((float *)v1 + 84) = (float)((float)(1.0 - v11) * v5) + (float)(v11 * v9);
  v13 = 0.71;
  v14 = *((float *)v1 + 86);
  v15 = (float)(1.0 - v11) * *((float *)v1 + 88);
  v16 = (float)(1.0 - v11) * *((float *)v1 + 87);
  v17 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v18 = 0.68;
  v19 = 0.65;
  v20 = (float)(1.0 - v11) * v14;
  if ( v17 < 4.0 || v17 >= 20.0 )
  {
    v19 = 0.11;
    v18 = 0.18;
    v13 = 0.25;
  }
  if ( !rgl_HLSL_mode )
  {
    v19 = sqrtf(v19);
    v18 = sqrtf(v18);
    v13 = sqrtf(v13);
  }
  *((float *)v1 + 86) = v20 + (float)(v11 * v19);
  *((float *)v1 + 87) = v16 + (float)(v11 * v18);
  *((float *)v1 + 88) = v15 + (float)(v11 * v13);
  v21 = *((float *)v1 + 91);
  v22 = *((float *)v1 + 90);
  v23 = *((float *)v1 + 92);
  v24 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v25 = 0.035;
  v26 = 0.04;
  v27 = 0.14;
  if ( v24 >= 4.0 && v24 < 20.0 )
  {
    v28 = (float)((float)((float)(*((float *)v1 + 20709) + *((float *)v1 + 20709)) + 1.0)
                + (float)(*((float *)v1 + 20710) + *((float *)v1 + 20710)))
        * 0.08;
    v27 = v28 + 0.44;
    v26 = v28 + 0.28;
    v25 = v28 + 0.24;
  }
  v73 = (_QWORD *)((char *)v1 + 328);
  v74 = (char *)v1 + 360;
  v29 = v11 * v27;
  v30 = (float)(v12 * v21) + (float)(v11 * v26);
  v31 = (float)(v12 * v22) + (float)(v11 * v25);
  v32 = (float)(v12 * v23) + v29;
  *((float *)v1 + 90) = v31;
  *((float *)v1 + 91) = v30;
  *((float *)v1 + 92) = v32;
  v33 = *((float *)v1 + 82) + v31;
  v34 = *((float *)v1 + 83) + v30;
  if ( rgl_HLSL_mode )
  {
    v35 = 65280;
    v36 = (unsigned int)(float)(v33 * 256.0);
    v37 = (unsigned int)(float)(v34 * 256.0);
    v38 = (unsigned int)(float)((float)(*((float *)v1 + 84) + v32) * 256.0);
    v39 = (v36 << 16) | 0xFF000000;
    v40 = (int *)*((_DWORD *)v1 + 78);
    if ( v36 >= 0xFF )
      v39 = -65536;
    if ( v37 < 0xFF )
      v35 = v37 << 8;
    if ( v38 >= 0xFF )
      v38 = 255;
    for ( i = v35 | v39 | v38; (unsigned int)v40 < *((_DWORD *)v1 + 79); *(_DWORD *)(v42 + 324) = i )
      v42 = *v40++;
    *(_DWORD *)(*((_DWORD *)v1 + 81) + 324) = i;
  }
  else
  {
    v75 = v1;
    v43 = *((float *)v1 + 84) + v32;
    v44 = powf(v33, 0.45455);
    v45 = (unsigned int)(float)(powf(v34, 0.45455) * 256.0);
    v46 = (unsigned int)(float)(v44 * 256.0);
    v47 = (unsigned int)(float)(powf(v43, 0.45455) * 256.0);
    v48 = v46 >= 0xFF;
    v49 = (v46 << 16) | 0xFF000000;
    v50 = 65280;
    if ( v48 )
      v49 = -65536;
    if ( v45 < 0xFF )
      v50 = v45 << 8;
    if ( v47 >= 0xFF )
      v47 = 255;
    v51 = v49 | v50 | v47;
    v52 = dword_7B8F28;
    v76 = v51;
    if ( dword_7B8F28 >= 1 )
    {
      v53 = 0;
      v54 = &unk_7B8D24;
      v55 = dword_7B8F24;
      do
      {
        v56 = v54;
        v57 = 0;
        if ( v55 >= 1 )
        {
          do
          {
            if ( *v56 )
            {
              (*(void (__fastcall **)(_DWORD, int *))(*(_DWORD *)*v56 + 108))(*v56, &v76);
              v55 = dword_7B8F24;
            }
            ++v57;
            v56 += 8;
          }
          while ( v57 < v55 );
          v52 = dword_7B8F28;
        }
        ++v53;
        ++v54;
      }
      while ( v53 < v52 );
      v51 = v76;
    }
    v1 = v75;
    *(_DWORD *)(*((_DWORD *)v75 + 81) + 324) = v51;
  }
  if ( rgl_HLSL_mode )
  {
    v58 = (_QWORD *)(*(unsigned __int32 *)((char *)&stru_140A8.st_size + (_DWORD)v1) + 4);
    v59 = v73[1];
    *v58 = *v73;
    v58[1] = v59;
    v60 = (char *)off_7B8F44;
    v61 = *(_QWORD *)v74;
    *((_DWORD *)off_7B8F44 + 25) = *((_DWORD *)v74 + 2);
    *(_QWORD *)(v60 + 92) = v61;
    *((_DWORD *)v60 + 26) = 1065353216;
    v62 = v60 + 92;
  }
  else
  {
    v63 = powf(*((float *)v1 + 90), 0.45455);
    v64 = powf(*((float *)v1 + 91), 0.45455);
    v65 = powf(*((float *)v1 + 92), 0.45455);
    v66 = powf(*((float *)v1 + 82), 0.45455);
    v67 = powf(*((float *)v1 + 83), 0.45455);
    v68 = powf(*((float *)v1 + 84), 0.45455);
    v69 = *(float **)((char *)&stru_140A8.st_size + (_DWORD)v1);
    v69[1] = v66;
    v69[2] = v67;
    v69[3] = v68;
    v60 = (char *)off_7B8F44;
    v70 = (char *)off_7B8F44;
    *((float *)off_7B8F44 + 23) = v63;
    v62 = v70 + 92;
    *((float *)v60 + 24) = v64;
    *((float *)v60 + 25) = v65;
    *((_DWORD *)v60 + 26) = 1065353216;
  }
  v71 = v62[1];
  result = v60 + 108;
  *result = *v62;
  result[1] = v71;
  return result;
}
