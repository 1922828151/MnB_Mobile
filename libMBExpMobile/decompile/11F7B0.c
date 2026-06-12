/*
 * func-name: _ZN17Terrain_generator10plot_trackEPiS0_iRiRffffb
 * func-address: 0x11f7b0
 * export-type: decompile
 * callers: 0x119270
 * callees: 0x516b8
 */

int __fastcall Terrain_generator::plot_track(
        Terrain_generator *this,
        int *a2,
        int *a3,
        char a4,
        int *a5,
        float *a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int v12; // r3
  int v13; // r11
  float v14; // s22
  float v15; // s20
  float v16; // r0
  float v17; // s22
  float v18; // s20
  int i; // r6
  float *v20; // r4
  float v21; // s28
  float v22; // s26
  float v23; // r0
  float v24; // s0
  char *v25; // r0
  int v26; // s0
  float *v27; // r9
  unsigned int v28; // r4
  float v29; // s19
  char *v30; // r0
  float v31; // s6
  float v32; // s12
  float v33; // s0
  float v34; // s2
  float v35; // s6
  float v36; // s0
  float v37; // s0
  int v38; // r0
  int v39; // r1
  float v40; // s23
  float v41; // s21
  float v42; // s0
  int v43; // r1
  int v44; // r0
  float v45; // s2
  float v46; // s0
  int v47; // r6
  int v48; // r3
  int v49; // r7
  int v50; // r7
  int v51; // r2
  int v52; // r7
  float v53; // s4
  float v54; // s6
  float v55; // s14
  float v56; // s12
  float v57; // s10
  float v58; // s8
  float v59; // s6
  float v60; // s4
  float v61; // s2
  float v62; // s0
  float v63; // s1
  float v64; // s1
  float v65; // s3
  int result; // r0
  float v67; // s12
  float v68; // s10
  float v69; // s8
  float v70; // s6
  float v71; // s4
  float v72; // s2
  int v73; // r1
  float *v74; // r0
  float v75; // s22
  float v76; // s20
  float v77; // r0
  char *v78; // r0
  float v79; // s0
  float *v80; // r0
  int v82; // [sp+Ch] [bp-D4h]
  int v83; // [sp+10h] [bp-D0h]
  int v84; // [sp+14h] [bp-CCh]
  float v85; // [sp+18h] [bp-C8h] BYREF
  float v86; // [sp+1Ch] [bp-C4h]
  float v87; // [sp+20h] [bp-C0h]
  float v88; // [sp+24h] [bp-BCh]
  float v89; // [sp+28h] [bp-B8h]
  float v90; // [sp+2Ch] [bp-B4h]
  float v91; // [sp+30h] [bp-B0h]
  float v92; // [sp+34h] [bp-ACh]
  _BYTE v93[168]; // [sp+38h] [bp-A8h] BYREF

  *a6 = 10000.0;
  v12 = *a2;
  v13 = a2[1];
  *a5 = 0;
  v83 = v12;
  v14 = (float)(a3[1] - v13);
  v15 = (float)(*a3 - v12);
  v16 = sqrtf((float)(v15 * v15) + (float)(v14 * v14));
  if ( v16 <= 0.0 )
  {
    v18 = 0.0;
    v17 = 1.0;
  }
  else
  {
    v17 = v14 / v16;
    v18 = v15 / v16;
  }
  for ( i = 0; i != 16; i += 2 )
  {
    v20 = (float *)&v93[i * 4];
    v21 = (float)(int)dword_3A5200[i];
    v22 = (float)(int)dword_3A5200[i + 1];
    *v20 = v21;
    v20[1] = v22;
    v23 = sqrtf((float)(v21 * v21) + (float)(v22 * v22));
    if ( v23 <= 0.0 )
    {
      v24 = 1.0;
      *v20 = 0.0;
    }
    else
    {
      *v20 = v21 / v23;
      v24 = v22 / v23;
    }
    v20[1] = v24;
  }
  v25 = (char *)this + 37148 * v83 + 148 * v13;
  *((_DWORD *)v25 + 649) |= 1 << a4;
  v82 = 1 << a4;
  if ( a10 == 1 )
  {
    *((float *)v25 + 657) = v17;
    *((float *)v25 + 656) = v18;
    v26 = *a5;
    *((_DWORD *)v25 + 654) = 0;
    *((float *)v25 + 655) = (float)v26;
  }
  do
  {
    v27 = &v85;
    v28 = 0;
    v84 = 0;
    v29 = (float)((float)((dword_3D9160 - 1) & ((*((_DWORD *)this + 4) & (unsigned int)((dword_3D9160 - 1) << 7)) >> 7))
                * -0.0022)
        + 0.25;
    do
    {
      *v27 = 0.0;
      v40 = (float)(a3[1] - v13);
      v41 = (float)(*a3 - v83);
      v42 = sqrtf((float)(v41 * v41) + (float)(v40 * v40));
      v43 = dword_3A5200[v28 / 4] + v83;
      v44 = dword_3A5200[v28 / 4 + 1] + v13;
      if ( v42 <= 0.0 )
      {
        v46 = 0.0;
        v45 = 1.0;
      }
      else
      {
        v45 = v40 / v42;
        v46 = v41 / v42;
      }
      v47 = 20 - v43;
      v48 = *((_DWORD *)this + 638);
      v49 = 20 - v44;
      if ( 20 - v43 < 0 )
        v47 = 0;
      if ( v49 >= 0 )
        v47 += v49;
      v50 = v43 - v48 + 20;
      v51 = *((_DWORD *)this + 639);
      if ( v50 >= 0 )
        v47 += v50;
      v52 = v44 - v51 + 20;
      if ( v52 >= 0 )
        v47 += v52;
      if ( v47 < 1 )
      {
        v53 = 0.0;
        goto LABEL_44;
      }
      if ( (v43 > 20 || *(float *)&v93[v28] > 0.0)
        && (v44 > 20 || *(float *)&v93[v28 + 4] > 0.0)
        && (v43 < v48 - 20 || *(float *)&v93[v28] < 0.0) )
      {
        if ( v44 < v51 - 20 )
        {
          v53 = 0.0;
          goto LABEL_44;
        }
        if ( *(float *)&v93[v28 + 4] < 0.0 )
        {
          v53 = 0.0;
          goto LABEL_44;
        }
      }
      v54 = (float)v47;
      if ( (float)v47 >= 0.0 )
      {
        v53 = v54 * -0.04;
        if ( v54 >= 24.0 )
          v53 = -0.96;
      }
      else
      {
        v53 = -0.0;
      }
LABEL_44:
      if ( v43 >= 0 && v43 <= v48 && v44 >= 0 && v44 <= v51 )
      {
        v30 = (char *)this + 37148 * v43 + 148 * v44;
        if ( (*((_DWORD *)v30 + 649) & v82) != 0 )
        {
          v38 = *((_DWORD *)v30 + 659);
          v39 = *a5;
          *v27 = -1.0;
          v84 |= v38 < v39 - 30;
          goto LABEL_50;
        }
        v31 = *(float *)&v93[v28];
        v32 = *(float *)&v93[v28 + 4];
        v33 = (float)(v46 * v31) + (float)(v45 * v32);
        v34 = (float)((float)(*((float *)this + 9287 * v83 + 37 * v13 + 644) - *((float *)v30 + 644)) * a8) * 3.0;
        v35 = (float)((float)((float)((float)(v18 * v31) + (float)(v17 * v32)) + 0.7) * 0.5) * a7;
        v36 = (float)((float)(v33 + 0.7) * 0.5) * 0.65;
        if ( v34 < 0.0 )
          v34 = v29 * v34;
        v37 = v53 + (float)(v36 + (float)(v35 + v34));
      }
      else
      {
        v37 = (float)((float)((float)(v18 * *(float *)&v93[v28]) + (float)(v17 * *(float *)&v93[v28 + 4])) + 1.0) * 0.5;
      }
      *v27 = v37;
LABEL_50:
      v28 += 8;
      ++v27;
    }
    while ( v28 != 64 );
    v55 = v85;
    if ( v85 > 0.0 )
    {
      v55 = v85 * (float)(v85 * v85);
      v85 = v55;
    }
    v56 = v86;
    if ( v86 > 0.0 )
    {
      v56 = v86 * (float)(v86 * v86);
      v86 = v56;
    }
    v57 = v87;
    if ( v87 > 0.0 )
    {
      v57 = v87 * (float)(v87 * v87);
      v87 = v57;
    }
    v58 = v88;
    if ( v88 > 0.0 )
    {
      v58 = v88 * (float)(v88 * v88);
      v88 = v58;
    }
    v59 = v89;
    if ( v89 > 0.0 )
    {
      v59 = v89 * (float)(v89 * v89);
      v89 = v59;
    }
    v60 = v90;
    if ( v90 > 0.0 )
    {
      v60 = v90 * (float)(v90 * v90);
      v90 = v60;
    }
    v61 = v91;
    if ( v91 > 0.0 )
    {
      v61 = v91 * (float)(v91 * v91);
      v91 = v61;
    }
    v62 = v92;
    if ( v92 > 0.0 )
    {
      v62 = v92 * (float)(v92 * v92);
      v92 = v62;
    }
    v63 = 0.0;
    if ( v55 > 0.0 )
      v63 = v55 + 0.0;
    if ( v56 > 0.0 )
      v63 = v63 + v56;
    if ( v57 > 0.0 )
      v63 = v63 + v57;
    if ( v58 > 0.0 )
      v63 = v63 + v58;
    if ( v59 > 0.0 )
      v63 = v63 + v59;
    if ( v60 > 0.0 )
      v63 = v63 + v60;
    if ( v61 > 0.0 )
      v63 = v63 + v61;
    if ( v62 > 0.0 )
      v63 = v63 + v62;
    v64 = v63
        * (float)((float)(((((unsigned int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3) >> 16)
                         & 0x7FFF)
                        % 0x3DC9)
                / 15817.0);
    v65 = 0.0;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    result = -1;
    if ( v55 > 0.0 )
    {
      v65 = v55 + 0.0;
      result = (v64 >= (float)(v55 + 0.0) || v64 < 0.0) << 31 >> 31;
    }
    if ( v56 <= 0.0 )
    {
      v67 = v65;
    }
    else
    {
      v67 = v65 + v56;
      if ( v65 <= v64 && v64 < v67 )
        result = 1;
    }
    if ( v57 <= 0.0 )
    {
      v68 = v67;
    }
    else
    {
      v68 = v67 + v57;
      if ( v67 <= v64 && v64 < v68 )
        result = 2;
    }
    if ( v58 <= 0.0 )
    {
      v69 = v68;
    }
    else
    {
      v69 = v68 + v58;
      if ( v68 <= v64 && v64 < v69 )
        result = 3;
    }
    if ( v59 <= 0.0 )
    {
      v70 = v69;
    }
    else
    {
      v70 = v69 + v59;
      if ( v69 <= v64 && v64 < v70 )
        result = 4;
    }
    if ( v60 <= 0.0 )
    {
      v71 = v70;
    }
    else
    {
      v71 = v70 + v60;
      if ( v70 <= v64 && v64 < v71 )
        result = 5;
    }
    if ( v61 <= 0.0 )
    {
      v72 = v71;
    }
    else
    {
      v72 = v71 + v61;
      if ( v71 <= v64 && v64 < v72 )
        result = 6;
    }
    if ( v62 <= 0.0 || v72 > v64 || (v73 = 7, v64 >= (float)(v72 + v62)) )
    {
      v73 = result;
      if ( result == -1 )
        break;
    }
    result = dword_3A5200[2 * v73];
    v83 += result;
    if ( v83 < 3 )
      break;
    result = *((_DWORD *)this + 638) - 3;
    if ( v83 > result )
      break;
    result = dword_3A5200[2 * v73 + 1];
    v13 += result;
    if ( v13 < 3 )
      break;
    result = *((_DWORD *)this + 639) - 3;
    if ( v13 > result )
      break;
    result = (int)(&v85 + v73);
    if ( *(float *)result < 0.0 )
      break;
    v74 = (float *)&v93[8 * v73];
    v75 = (float)(v17 * 0.9) + (float)(v74[1] * 0.1);
    v76 = (float)(v18 * 0.9) + (float)(*v74 * 0.1);
    v77 = sqrtf((float)(v76 * v76) + (float)(v75 * v75));
    if ( v77 <= 0.0 )
    {
      v18 = 0.0;
      v17 = 1.0;
    }
    else
    {
      v17 = v75 / v77;
      v18 = v76 / v77;
    }
    v78 = (char *)this + 37148 * v83 + 148 * v13;
    ++*a5;
    *((_DWORD *)v78 + 649) |= v82;
    *((_DWORD *)v78 + 659) = *a5;
    if ( a10 == 1 )
    {
      *((float *)v78 + 657) = v17;
      *((float *)v78 + 656) = v18;
      v79 = (float)*a5;
      *((_DWORD *)v78 + 654) = 0;
      *((float *)v78 + 655) = v79 * 0.7;
    }
    v80 = (float *)(v78 + 2576);
    if ( *v80 < *a6 )
      *a6 = *v80;
    result = (*a5 == (_DWORD)&stru_18698.st_size) | v84;
  }
  while ( !((*a5 == (_DWORD)&stru_18698.st_size) | v84 & 1) );
  return result;
}
