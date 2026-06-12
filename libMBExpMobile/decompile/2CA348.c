/*
 * func-name: _ZN26rglTouch_screen_controller6updateEv
 * func-address: 0x2ca348
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x512bc, 0xacce0, 0xe43b4, 0x1ddd80, 0x1e0be0, 0x1f6840, 0x20ddf0, 0x20df1c, 0x352b90
 */

int __fastcall rglTouch_screen_controller::update(rglTouch_screen_controller *this)
{
  int v2; // r0
  int *v3; // r1
  _BYTE *v4; // r12
  int v5; // r0
  int v6; // r2
  int v7; // r3
  int v8; // r0
  int v9; // r5
  int *v10; // r6
  int v11; // r3
  int v12; // r5
  int *v13; // r1
  int *v14; // lr
  int *v15; // r8
  int v16; // r0
  int v17; // r1
  float v18; // s0
  float v19; // s0
  float *v20; // r6
  unsigned int v21; // r0
  int *v22; // r7
  int v23; // r1
  int v24; // r2
  bool v25; // zf
  float v26; // s0
  float v27; // s0
  float v28; // s0
  int v29; // r0
  float *v30; // r7
  int v31; // r0
  float v32; // s0
  float v33; // s0
  int *v34; // r7
  int v35; // r1
  int v36; // r2
  bool v37; // zf
  float v38; // s0
  float v39; // s0
  float v40; // s0
  int v41; // r0
  float v42; // s0
  float v43; // s0
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r0
  int v50; // r0
  int v51; // r0
  int v52; // r0
  int v53; // r0
  int *v54; // r0
  int v55; // r2
  int v56; // r6
  int *v57; // r0
  int v58; // r0
  int *v59; // r1
  float v60; // s0
  float v61; // s0
  int v62; // r0
  int v63; // r0
  int v64; // r0
  int v65; // r0
  int v66; // r0
  int v67; // r0
  int v68; // r0
  int v69; // r0
  int v70; // r0
  int v71; // r0
  _DWORD *v72; // r0
  int v73; // r2
  int v74; // r6
  _DWORD *v75; // r0
  int v76; // s0
  float *v77; // r0
  float v78; // s0
  float v79; // s2
  float v80; // s24
  float v81; // s26
  float v82; // s30
  rglMesh *v83; // r8
  int v84; // r5
  int material; // r0
  int v86; // r0
  int v87; // r1
  int v88; // r0
  int v89; // r1
  int v90; // r0
  int v91; // r1
  int *v93; // [sp+30h] [bp-1A8h]
  int v94; // [sp+60h] [bp-178h]
  int v95; // [sp+64h] [bp-174h]
  float v96[16]; // [sp+68h] [bp-170h] BYREF
  _BYTE v97[148]; // [sp+A8h] [bp-130h] BYREF
  int v98; // [sp+13Ch] [bp-9Ch] BYREF
  float v99[2]; // [sp+140h] [bp-98h] BYREF
  _DWORD v100[2]; // [sp+148h] [bp-90h] BYREF
  float v101[2]; // [sp+150h] [bp-88h] BYREF
  _DWORD v102[5]; // [sp+158h] [bp-80h] BYREF

  v93 = (int *)((char *)this + 20);
  v2 = 0;
  do
  {
    v95 = v2;
    v3 = &rgl_keys[8 * v2];
    v4 = v3 + 773;
    v5 = v3[778];
    v6 = v3[779];
    if ( v6 - v5 >= 1 )
    {
      v7 = 0;
      do
      {
        switch ( *(_DWORD *)(v5 + 4 * v7) )
        {
          case 0:
            HIBYTE(word_4506AC) = 1;
            goto LABEL_6;
          case 1:
            HIBYTE(word_4506AC) = 0;
            goto LABEL_9;
          case 3:
            HIBYTE(word_4506AC) = 0;
            goto LABEL_9;
          case 5:
LABEL_6:
            *v4 = 1;
            break;
          case 6:
LABEL_9:
            *v4 = 0;
            rgl_keys[8 * v95 + 774] = -1;
            rgl_keys[8 * v95 + 775] = -1;
            rgl_keys[8 * v95 + 776] = -1;
            rgl_keys[8 * v95 + 777] = -1;
            break;
          default:
            break;
        }
        ++v7;
      }
      while ( v7 < (v6 - v5) >> 2 );
    }
    v8 = *((_DWORD *)this + 2);
    v9 = 24;
    if ( *((_DWORD *)this + 3) != v8 )
    {
      v11 = 0;
      v12 = 12;
      v13 = &rgl_keys[8 * v95];
      v14 = v13 + 775;
      v15 = v13 + 774;
      while ( 1 )
      {
        v20 = (float *)(v8 + v12);
        v21 = *(_DWORD *)(v8 + v12 - 12);
        if ( v21 > 1 )
        {
          v30 = v20 - 2;
          v17 = *((_DWORD *)v20 - 2);
          v31 = (unsigned __int8)*v4;
          if ( *v4 )
            v31 = 1;
          if ( v17 != -1 )
          {
            v16 = v95;
LABEL_39:
            if ( v17 == v16 )
            {
              if ( !*v4
                || (v32 = (float)*v15, v32 < *v20)
                || v32 > v20[2]
                || (v33 = (float)*v14, v33 < v20[1])
                || v33 > v20[3] )
              {
                *v30 = NAN;
                *(_BYTE *)(*((_DWORD *)this + 2) + v12 - 4) = 0;
              }
            }
            goto LABEL_82;
          }
          v25 = v31 == 1;
          v16 = v95;
          if ( !v25 )
            goto LABEL_39;
          v17 = -1;
          v18 = (float)*v15;
          if ( v18 <= *v20 )
            goto LABEL_39;
          if ( v18 >= v20[2] )
            goto LABEL_39;
          v19 = (float)*v14;
          if ( v19 <= v20[1] || v19 >= v20[3] )
            goto LABEL_39;
          *(_DWORD *)v30 = v95;
          *(_BYTE *)(*((_DWORD *)this + 2) + v12 - 4) = 1;
        }
        else
        {
          if ( v21 == 1 )
          {
            v22 = (int *)*((_DWORD *)this + 1);
            v23 = *v22;
            v24 = (unsigned __int8)*v4;
            if ( *v4 )
              v24 = 1;
            v25 = v23 == -1;
            if ( v23 == -1 )
              v25 = v24 == 1;
            if ( v25
              && (v23 = -1, v26 = (float)*v15, v26 > *v20)
              && v26 < v20[2]
              && (v27 = (float)*v14, v27 > v20[1])
              && v27 < v20[3] )
            {
              *v22 = v95;
              v28 = (float)*v14;
              v29 = *((_DWORD *)this + 1);
              *(float *)(v29 + 16) = (float)*v15;
              *(float *)(v29 + 20) = v28;
              *(_DWORD *)(*((_DWORD *)this + 1) + 12) = v11;
            }
            else if ( v23 == v95 )
            {
              if ( !*v4
                || (v42 = (float)*v15, v42 < *v20)
                || v42 > v20[2]
                || (v43 = (float)*v14, v43 < v20[1])
                || v43 > v20[3] )
              {
                *v22 = -1;
                *(_DWORD *)(*((_DWORD *)this + 1) + 12) = -1;
                v44 = *((_DWORD *)this + 1);
                *(_DWORD *)(v44 + 16) = -1082130432;
                *(_DWORD *)(v44 + 20) = -1082130432;
                v45 = *((_DWORD *)this + 1);
                *(_DWORD *)(v45 + 24) = -1082130432;
                *(_DWORD *)(v45 + 28) = -1082130432;
                *(_DWORD *)(*((_DWORD *)this + 1) + 4) = 0;
                v46 = *((_DWORD *)this + 1);
                *(_DWORD *)(v46 + 32) = -1082130432;
                *(_DWORD *)(v46 + 36) = -1082130432;
                v47 = *((_DWORD *)this + 1);
                *(_DWORD *)(v47 + 32) = -1082130432;
                *(_DWORD *)(v47 + 36) = -1082130432;
                v48 = *((_DWORD *)this + 1);
                *(_DWORD *)(v48 + 40) = -1082130432;
                *(_DWORD *)(v48 + 44) = -1082130432;
                v49 = *((_DWORD *)this + 1);
                *(_DWORD *)(v49 + 40) = -1082130432;
                *(_DWORD *)(v49 + 44) = -1082130432;
                v50 = *((_DWORD *)this + 1);
                *(_DWORD *)(v50 + 48) = -1082130432;
                *(_DWORD *)(v50 + 52) = -1082130432;
                v51 = *((_DWORD *)this + 1);
                *(_DWORD *)(v51 + 48) = -1082130432;
                *(_DWORD *)(v51 + 52) = -1082130432;
                v52 = *((_DWORD *)this + 1);
                *(_DWORD *)(v52 + 56) = -1082130432;
                *(_DWORD *)(v52 + 60) = -1082130432;
                v53 = *((_DWORD *)this + 1);
                *(_DWORD *)(v53 + 56) = -1082130432;
                *(_DWORD *)(v53 + 60) = -1082130432;
              }
            }
            if ( !HIBYTE(word_4506AC) )
              goto LABEL_82;
            v54 = (int *)*((_DWORD *)this + 1);
            if ( *v54 < 0 )
              goto LABEL_82;
            v55 = v54[6];
            v56 = v54[7];
            v57 = &v54[2 * v54[1]];
            v57[8] = v55;
            v57[9] = v56;
            ++*(_DWORD *)(*((_DWORD *)this + 1) + 4);
            v58 = *((_DWORD *)this + 1);
            if ( *(int *)(v58 + 4) >= 5 )
            {
              *(_DWORD *)(v58 + 4) = 0;
              v58 = *((_DWORD *)this + 1);
            }
            v59 = &rgl_keys[8 * *(_DWORD *)v58];
          }
          else
          {
            v34 = *(int **)this;
            v35 = **(_DWORD **)this;
            v36 = (unsigned __int8)*v4;
            if ( *v4 )
              v36 = 1;
            v37 = v35 == -1;
            if ( v35 == -1 )
              v37 = v36 == 1;
            if ( v37
              && (v35 = -1, v38 = (float)*v15, v38 > *v20)
              && v38 < v20[2]
              && (v39 = (float)*v14, v39 > v20[1])
              && v39 < v20[3] )
            {
              *v34 = v95;
              v40 = (float)*v14;
              v41 = *(_DWORD *)this;
              *(float *)(v41 + 16) = (float)*v15;
              *(float *)(v41 + 20) = v40;
              *(_DWORD *)(*(_DWORD *)this + 12) = v11;
            }
            else if ( v35 == v95 )
            {
              if ( !*v4
                || (v60 = (float)*v15, v60 < *v20)
                || v60 > v20[2]
                || (v61 = (float)*v14, v61 < v20[1])
                || v61 > v20[3] )
              {
                *v34 = -1;
                *(_DWORD *)(*(_DWORD *)this + 12) = -1;
                v62 = *(_DWORD *)this;
                *(_DWORD *)(v62 + 16) = -1082130432;
                *(_DWORD *)(v62 + 20) = -1082130432;
                v63 = *(_DWORD *)this;
                *(_DWORD *)(v63 + 24) = -1082130432;
                *(_DWORD *)(v63 + 28) = -1082130432;
                *(_DWORD *)(*(_DWORD *)this + 4) = 0;
                v64 = *(_DWORD *)this;
                *(_DWORD *)(v64 + 32) = -1082130432;
                *(_DWORD *)(v64 + 36) = -1082130432;
                v65 = *(_DWORD *)this;
                *(_DWORD *)(v65 + 32) = -1082130432;
                *(_DWORD *)(v65 + 36) = -1082130432;
                v66 = *(_DWORD *)this;
                *(_DWORD *)(v66 + 40) = -1082130432;
                *(_DWORD *)(v66 + 44) = -1082130432;
                v67 = *(_DWORD *)this;
                *(_DWORD *)(v67 + 40) = -1082130432;
                *(_DWORD *)(v67 + 44) = -1082130432;
                v68 = *(_DWORD *)this;
                *(_DWORD *)(v68 + 48) = -1082130432;
                *(_DWORD *)(v68 + 52) = -1082130432;
                v69 = *(_DWORD *)this;
                *(_DWORD *)(v69 + 48) = -1082130432;
                *(_DWORD *)(v69 + 52) = -1082130432;
                v70 = *(_DWORD *)this;
                *(_DWORD *)(v70 + 56) = -1082130432;
                *(_DWORD *)(v70 + 60) = -1082130432;
                v71 = *(_DWORD *)this;
                *(_DWORD *)(v71 + 56) = -1082130432;
                *(_DWORD *)(v71 + 60) = -1082130432;
              }
            }
            if ( !HIBYTE(word_4506AC) )
              goto LABEL_82;
            v72 = *(_DWORD **)this;
            if ( **(int **)this < 0 )
              goto LABEL_82;
            v73 = v72[6];
            v74 = v72[7];
            v75 = &v72[2 * v72[1]];
            v75[8] = v73;
            v75[9] = v74;
            ++*(_DWORD *)(*(_DWORD *)this + 4);
            v58 = *(_DWORD *)this;
            if ( *(int *)(*(_DWORD *)this + 4) >= 5 )
            {
              *(_DWORD *)(v58 + 4) = 0;
              v58 = *(_DWORD *)this;
            }
            v59 = &rgl_keys[8 * *(_DWORD *)v58];
          }
          v76 = v59[775];
          *(float *)(v58 + 24) = (float)v59[774];
          *(float *)(v58 + 28) = (float)v76;
        }
LABEL_82:
        v8 = *((_DWORD *)this + 2);
        v12 += 28;
        if ( ++v11 >= (unsigned int)(-1227133513 * ((*((_DWORD *)this + 3) - v8) >> 2)) )
        {
          v10 = v93;
          v9 = 24;
          goto LABEL_84;
        }
      }
    }
    v10 = v93;
    do
    {
LABEL_84:
      if ( HIBYTE(word_4506AC) && !*v10 )
      {
        v77 = (float *)(*((_DWORD *)this + 2) + v9);
        v78 = *(v77 - 3);
        v79 = *(v77 - 1);
        v80 = (float)SLODWORD(flt_3E6C3C);
        v81 = (float)SLODWORD(flt_3E6C38);
        if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
          v81 = v80 / flt_3E6C04;
        v94 = v9;
        v82 = fabsf(*(v77 - 2) - *v77);
        v83 = (rglMesh *)operator new(0x310u);
        rglMesh::rglMesh(v83);
        *v10 = (int)v83;
        v100[0] = 0;
        v100[1] = -1128237987;
        v99[0] = 1.0;
        v99[1] = 1.0235;
        v98 = -1426063361;
        v102[0] = 0;
        v101[0] = fabsf(v78 - v79) / v81;
        *(float *)&v102[1] = (float)(v82 / v80) * -0.75;
        v102[2] = 0;
        v101[1] = (float)(v82 / v80) * 0.75;
        rglMesh::add_rectangle((int)v83, (int)v102, v101, (int)v100, v99, &v98);
        v84 = *v10;
        rglString::rglString((rglString *)v97, "ui_font_background");
        material = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v97);
        rglMesh::set_material(v84, material);
        rglString::~rglString((rglString *)v97);
        v86 = *v10;
        v87 = *(_DWORD *)(*v10 + 308);
        if ( v87 )
        {
          *(_DWORD *)(v87 + 164) &= 0xF0FFFFFF;
          *(_DWORD *)(*(_DWORD *)(v86 + 308) + 164) |= 0x7000000u;
          *(_BYTE *)(v86 + 781) = 0;
          v86 = *v10;
        }
        *(_DWORD *)(v86 + 704) = 255;
        *(_BYTE *)(v86 + 781) = 0;
        v88 = *v10;
        v9 = v94;
        if ( *(_DWORD *)(*v10 + 552) )
        {
          *(_DWORD *)(v88 + 552) = 0;
          *(_BYTE *)(v88 + 781) = 0;
          v88 = *v10;
        }
        if ( *(_DWORD *)(v88 + 520) )
        {
          *(_DWORD *)(v88 + 520) = 0;
          *(_BYTE *)(v88 + 781) = 0;
          v88 = *v10;
        }
        v96[0] = 1.0;
        v96[1] = 0.0;
        v96[2] = 0.0;
        v96[4] = 0.0;
        v96[5] = 1.0;
        v96[6] = 0.0;
        v96[8] = 0.0;
        v96[9] = 0.0;
        v96[10] = 1.0;
        v96[14] = 2.0;
        v89 = *((_DWORD *)this + 2) + v94;
        v96[12] = *(float *)(v89 - 12) / (float)SLODWORD(flt_3E6C38);
        v96[13] = (float)(1.0 - (float)(*(float *)(v89 - 8) / (float)SLODWORD(flt_3E6C3C))) * 0.75;
        rglMesh::render((rglMesh *)v88, (int)&unk_3E646C, v96);
        v90 = *v10;
        if ( *(_BYTE *)(*((_DWORD *)this + 2) + v94 - 16) )
          v91 = -1426128896;
        else
          v91 = -1442775296;
        *(_DWORD *)(v90 + 324) = v91;
        if ( (*(_DWORD *)(*(_DWORD *)(v90 + 308) + 164) & 0x700) == 0x700 )
          *(_BYTE *)(v90 + 781) = 0;
      }
      v9 += 28;
      ++v10;
    }
    while ( v9 != 80 );
    v2 = v95 + 1;
  }
  while ( v95 != 19 );
  return _stack_chk_guard;
}
