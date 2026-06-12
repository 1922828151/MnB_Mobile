/*
 * func-name: _ZN7Mission18refresh_site_pointEi
 * func-address: 0xf3b1c
 * export-type: decompile
 * callers: 0xe4b50, 0xf33e8
 * callees: 0x57fc0, 0x5adac
 */

_QWORD *__fastcall Mission::refresh_site_point(Mission *this, int a2)
{
  float v2; // s4
  _DWORD *v3; // r4
  int v4; // r3
  _DWORD *v5; // r12
  _DWORD *v6; // r6
  int v7; // t1
  float *v8; // lr
  float *v9; // r8
  float *v10; // r7
  _DWORD *v11; // r4
  int v12; // t1
  __int64 v13; // d16
  __int64 v14; // d17
  bool v15; // zf
  __int64 v16; // d18
  __int64 v17; // d19
  __int64 v18; // d20
  __int64 v19; // d21
  __int64 v20; // d23
  Mission *v21; // r3
  float *v22; // r2
  float *v23; // r5
  float *v24; // r6
  float *v25; // r2
  float v26; // s0
  float v27; // s16
  float v28; // s2
  char *v29; // r0
  int *v30; // r5
  int v31; // r9
  char v32; // r0
  float v33; // s0
  float v34; // s8
  int v35; // r0
  float v36; // s0
  __int64 v37; // d17
  unsigned int v38; // r1
  int v39; // r0
  __int64 v40; // d20
  __int64 v41; // d21
  __int64 v42; // d16
  __int64 v43; // d17
  __int64 v44; // d18
  __int64 v45; // d19
  __int64 v46; // d23
  float v47; // s0
  float v48; // s10
  float v49; // s6
  float v50; // s2
  float v51; // s4
  float v52; // s8
  float v53; // s12
  __int64 v54; // d17
  _QWORD *result; // r0
  __int64 v56; // d17
  __int64 v57; // d18
  __int64 v58; // d19
  __int64 v59; // d20
  __int64 v60; // d21
  __int64 v61; // d22
  __int64 v62; // d23
  int *v63; // [sp+10h] [bp-D0h]
  __int64 *v64; // [sp+14h] [bp-CCh]
  float *v65; // [sp+18h] [bp-C8h]
  _DWORD *v66; // [sp+1Ch] [bp-C4h]
  float *v67; // [sp+20h] [bp-C0h]
  float *v68; // [sp+24h] [bp-BCh]
  float *v69; // [sp+28h] [bp-B8h]
  int v70; // [sp+2Ch] [bp-B4h]
  float *v71; // [sp+30h] [bp-B0h]
  _DWORD *v72; // [sp+34h] [bp-ACh]
  float *v73; // [sp+38h] [bp-A8h]
  _DWORD *v74; // [sp+3Ch] [bp-A4h]
  __int64 v75; // [sp+40h] [bp-A0h] BYREF
  float v76; // [sp+48h] [bp-98h]
  int v77; // [sp+4Ch] [bp-94h]
  __int64 v78; // [sp+50h] [bp-90h] BYREF
  float v79; // [sp+58h] [bp-88h]
  int v80; // [sp+5Ch] [bp-84h]
  __int64 v81; // [sp+60h] [bp-80h] BYREF
  __int64 v82; // [sp+68h] [bp-78h]
  float v83; // [sp+70h] [bp-70h] BYREF
  int v84; // [sp+74h] [bp-6Ch] BYREF

  v3 = (_DWORD *)((char *)this + 304 * a2);
  v3[742] = 1036831949;
  v4 = rgl_cur_msec[v3[738]];
  v3[741] = HIDWORD(rgl_cur_msec[v3[738]]);
  v3[740] = v4;
  v3[745] = 0;
  v5 = v3 + 745;
  v7 = v3[735];
  v6 = v3 + 735;
  v8 = (float *)(v3 + 688);
  v9 = (float *)(v3 + 687);
  v3[735] = v7 + 1;
  v74 = v3 + 698;
  v10 = (float *)(v3 + 686);
  if ( v7 <= 9 )
  {
    v69 = (float *)(v3 + 691);
    v67 = (float *)(v3 + 690);
    v64 = (__int64 *)(v3 + 718);
    v28 = *v10 * 1.2;
    v66 = v3 + 735;
    v65 = (float *)(v3 + 686);
    v26 = *v9 * 1.2;
    v27 = *v8 * 1.2;
    v63 = v3 + 734;
    v68 = (float *)(v3 + 692);
    v21 = this;
  }
  else
  {
    *v6 = 0;
    v12 = v3[734];
    v11 = v3 + 734;
    v65 = (float *)(v6 - 49);
    *v11 = v12 + 1;
    v13 = *((_QWORD *)v11 - 4);
    v14 = *((_QWORD *)v11 - 3);
    v15 = ((v12 + 1) & 1) == 0;
    v16 = *((_QWORD *)v11 - 6);
    v17 = *((_QWORD *)v11 - 5);
    v64 = (__int64 *)(v11 - 16);
    v18 = *((_QWORD *)v11 - 8);
    v19 = *((_QWORD *)v11 - 7);
    v20 = *((_QWORD *)v11 - 1);
    *(_QWORD *)(v6 - 37) = *((_QWORD *)v11 - 2);
    *(_QWORD *)(v6 - 35) = v20;
    *(_QWORD *)(v6 - 41) = v13;
    *(_QWORD *)(v6 - 39) = v14;
    *(_QWORD *)(v6 - 45) = v16;
    *(_QWORD *)(v6 - 43) = v17;
    v21 = this;
    v22 = (float *)((char *)this + 304 * a2);
    *(_QWORD *)v10 = v18;
    *(_QWORD *)(v6 - 47) = v19;
    if ( ((v12 + 1) & 1) == 0 )
      v2 = 0.6;
    v23 = v22 + 692;
    v66 = v6;
    v24 = v22 + 691;
    v25 = v22 + 690;
    if ( !v15 )
      v2 = -0.6;
    v69 = v24;
    v68 = v23;
    v67 = v25;
    v63 = v11;
    v26 = (float)(*v9 * v2) - (float)(*v24 * 1.8);
    v27 = (float)(*v8 * v2) - (float)(*v23 * 1.8);
    v28 = (float)(*v10 * v2) - (float)(*v25 * 1.8);
  }
  v29 = (char *)v21 + 304 * a2;
  v73 = (float *)(v29 + 2800);
  v71 = (float *)(v29 + 2796);
  v30 = (int *)v21;
  v70 = 0;
  v72 = v5;
LABEL_10:
  v31 = 0;
  v32 = 0;
  while ( (v32 & 1) == 0 )
  {
    v33 = v26 + *v71;
    v34 = *v73;
    *(float *)&v81 = v28 + *(float *)v74;
    *((float *)&v81 + 1) = v33;
    *(float *)&v82 = v27 + v34;
    rglScene::get_ground_height_at(*v30, (float *)&v81, &v83, &v84);
    v35 = v84;
    v36 = v83;
    *(float *)&v82 = v83;
    if ( v84 )
    {
      *v72 = v84;
      if ( ((*(_BYTE *)(v35 + 8) & 0x10) != 0 || fabsf(*(float *)(v35 + 204)) > 0.35) && fabsf(*v73 - v36) < 2.0 )
      {
        v37 = *((_QWORD *)v74 + 1);
        v78 = *(_QWORD *)v74;
        v80 = HIDWORD(v37);
        v75 = v81;
        v77 = HIDWORD(v82);
        v79 = *(float *)&v37 + 0.7;
        v76 = *(float *)&v82 + 0.7;
        if ( rglScene::check_point_can_see_point(*v30, (float *)&v78, (float *)&v75, 15.0, 0) )
        {
          v54 = v82;
          *(_QWORD *)v74 = v81;
          *((_QWORD *)v74 + 1) = v54;
          break;
        }
      }
    }
    ++v31;
    v38 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    vc_rand_seed = (int)&loc_269EC0 + v38 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v32 = 0;
    v28 = (float)((float)((float)((HIWORD(v38) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 1.2;
    v26 = (float)((float)((float)(((((unsigned int)&loc_269EC0
                                   + v38 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                   + 3) >> 16)
                                 & 0x7FFF)
                                % 0x3DC9)
                        / 15817.0)
                + -0.5)
        * 1.2;
    if ( v31 - 1 >= 100 )
    {
      if ( ++v70 <= 9 )
      {
        *v66 = 0;
        v39 = *v63 + 1;
        *v63 = v39;
        v40 = *v64;
        v41 = v64[1];
        v42 = v64[4];
        v43 = v64[5];
        v44 = v64[2];
        v45 = v64[3];
        v46 = v64[7];
        *((_QWORD *)v65 + 6) = v64[6];
        *((_QWORD *)v65 + 7) = v46;
        *((_QWORD *)v65 + 4) = v42;
        *((_QWORD *)v65 + 5) = v43;
        *((_QWORD *)v65 + 2) = v44;
        *((_QWORD *)v65 + 3) = v45;
        *(_QWORD *)v65 = v40;
        *((_QWORD *)v65 + 1) = v41;
        v47 = *v65;
        if ( (v39 & 1) != 0 )
        {
          v48 = v47 * -0.6;
          v49 = *v8 * -0.6;
          v50 = *v68 * 1.8;
          v51 = *v69 * 1.8;
          v52 = *v9 * -0.6;
          v53 = *v67;
        }
        else
        {
          v48 = v47 * 0.6;
          v49 = *v8 * 0.6;
          v50 = *v68 * 1.8;
          v51 = *v69 * 1.8;
          v53 = *v67;
          v52 = *v9 * 0.6;
        }
        v27 = v49 - v50;
        v26 = v52 - v51;
        v28 = v48 - (float)(v53 * 1.8);
        goto LABEL_10;
      }
      v32 = 1;
      if ( !*v72 )
        *v72 = **(_DWORD **)(*v30 + 76);
    }
  }
  result = (_QWORD *)*v66;
  if ( !*v66 )
  {
    v56 = *((_QWORD *)v65 + 1);
    v57 = *((_QWORD *)v65 + 6);
    v58 = *((_QWORD *)v65 + 7);
    v59 = *((_QWORD *)v65 + 4);
    v60 = *((_QWORD *)v65 + 5);
    v61 = *((_QWORD *)v65 + 2);
    v62 = *((_QWORD *)v65 + 3);
    *v64 = *(_QWORD *)v65;
    v64[1] = v56;
    v64[6] = v57;
    v64[7] = v58;
    v64[4] = v59;
    v64[5] = v60;
    result = v64 + 2;
    v64[2] = v61;
    v64[3] = v62;
  }
  return result;
}
