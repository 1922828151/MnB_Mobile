/*
 * func-name: _ZN14Mission_object4tickEf
 * func-address: 0x121890
 * export-type: decompile
 * callers: 0xb7998, 0xe4d28, 0x1555e0
 * callees: 0x50ec0, 0x5113c, 0x51190, 0x51de4, 0x6e824, 0x88afc, 0x1aab3c, 0x20c168
 */

int __fastcall Mission_object::tick(Mission_object *this, float a2)
{
  int v3; // r8
  int result; // r0
  int v5; // r8
  float v6; // s16
  float v7; // s16
  float v8; // s0
  float v9; // s2
  float v10; // s0
  float v11; // s18
  float v12; // r0
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23
  __int64 v18; // d16
  __int64 v19; // d17
  __int64 v20; // d16
  __int64 v21; // d17
  __int64 v22; // d18
  __int64 v23; // d19
  __int64 v24; // d20
  __int64 v25; // d21
  __int64 v26; // d23
  float v27; // r5
  float v28; // s20
  float v29; // r0
  unsigned int v30; // s4
  unsigned int v31; // s2
  float v32; // s0
  float v33; // r5
  float v34; // s18
  float v35; // r0
  __int64 v36; // d16
  __int64 v37; // d17
  __int64 v38; // d18
  __int64 v39; // d19
  __int64 v40; // d20
  __int64 v41; // d21
  __int64 v42; // d23
  float v43; // s6
  float v44; // s2
  float v45; // s4
  float v46; // s2
  float v47; // s4
  float v48; // s2
  float v49; // s4
  float v50; // s0
  __int64 v51; // d16
  __int64 v52; // d17
  __int64 v53; // d18
  __int64 v54; // d19
  __int64 v55; // d20
  __int64 v56; // d21
  __int64 v57; // d23
  int v58; // r2
  __int64 v59; // d17
  __int64 v60; // [sp+0h] [bp-1B8h] BYREF
  __int64 v61; // [sp+8h] [bp-1B0h]
  __int64 v62; // [sp+10h] [bp-1A8h]
  __int64 v63; // [sp+18h] [bp-1A0h]
  __int64 v64; // [sp+20h] [bp-198h]
  __int64 v65; // [sp+28h] [bp-190h]
  __int64 v66; // [sp+30h] [bp-188h]
  __int64 v67; // [sp+38h] [bp-180h]
  __int64 v68; // [sp+40h] [bp-178h] BYREF
  __int64 v69; // [sp+48h] [bp-170h]
  __int64 v70; // [sp+50h] [bp-168h]
  __int64 v71; // [sp+58h] [bp-160h]
  __int64 v72; // [sp+60h] [bp-158h]
  __int64 v73; // [sp+68h] [bp-150h]
  __int64 v74; // [sp+70h] [bp-148h]
  __int64 v75; // [sp+78h] [bp-140h]
  _QWORD v76[8]; // [sp+80h] [bp-138h] BYREF
  __int64 v77; // [sp+C0h] [bp-F8h] BYREF
  __int64 v78; // [sp+C8h] [bp-F0h]
  __int64 v79; // [sp+D0h] [bp-E8h]
  __int64 v80; // [sp+D8h] [bp-E0h]
  __int64 v81; // [sp+E0h] [bp-D8h]
  __int64 v82; // [sp+E8h] [bp-D0h]
  __int64 v83; // [sp+F0h] [bp-C8h]
  __int64 v84; // [sp+F8h] [bp-C0h]
  _QWORD v85[8]; // [sp+100h] [bp-B8h] BYREF
  __int64 v86; // [sp+140h] [bp-78h] BYREF
  __int64 v87; // [sp+148h] [bp-70h]
  unsigned __int64 v88; // [sp+150h] [bp-68h]
  __int64 v89; // [sp+158h] [bp-60h]
  __int64 v90; // [sp+160h] [bp-58h]
  __int64 v91; // [sp+168h] [bp-50h]
  __int64 v92; // [sp+170h] [bp-48h]
  __int64 v93; // [sp+178h] [bp-40h]

  v3 = 0;
  result = *((_DWORD *)this + 90);
  if ( result >= 0 )
  {
    if ( a2 > 0.0 )
    {
      v5 = *((_DWORD *)this + 108);
      LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
      qword_7B2060 = (int)qword_7B2060;
      qword_7B2068 = (__int64)(float)((float)(*((float *)this + 91) * 100.0)
                                    + (float)((float)((float)(rgl_cur_msec[*((_DWORD *)this + 92)]
                                                            - *((_QWORD *)this + 47))
                                                    / -100000.0)
                                            * 100.0));
      Simple_trigger_list::tick((Simple_trigger_list *)(mob_kinds + 240 * v5 + 228), -45);
    }
    v6 = *((float *)this + 91);
    if ( v6 <= 0.0 )
    {
      v7 = 1.001;
    }
    else
    {
      v3 = 0;
      v7 = (float)((float)(rgl_cur_msec[*((_DWORD *)this + 92)] - *((_QWORD *)this + 47)) / 100000.0) / v6;
      if ( v7 <= 1.0 )
        goto LABEL_13;
    }
    result = *((_DWORD *)this + 90);
    v3 = 0;
    if ( result < 0 )
    {
LABEL_20:
      *((float *)this + 96) = v7;
      goto LABEL_21;
    }
    *((_DWORD *)this + 90) = -1;
    if ( *((_BYTE *)this + 396) )
    {
      v8 = *((float *)this + 97);
      v9 = *((float *)this + 101);
      *((float *)this + 100) = v9 + v8;
      v86 = 1065353216;
      LODWORD(v87) = 0;
      v92 = 0;
      LODWORD(v93) = 0;
      v10 = (float)((float)(v9 - *((float *)this + 98)) + v8) * 0.017453;
      v11 = sinf(v10);
      v12 = cosf(v10);
      *(float *)&v90 = (float)(v12 * 0.0) - (float)(v11 * 0.0);
      *((float *)&v90 + 1) = (float)(v12 * 0.0) - v11;
      *(float *)&v91 = v12 - (float)(v11 * 0.0);
      *(float *)&v88 = (float)(v12 * 0.0) + (float)(v11 * 0.0);
      *((float *)&v88 + 1) = v12 + (float)(v11 * 0.0);
      *(float *)&v89 = (float)(v12 * 0.0) + v11;
      rglMatrix_frame::transform_to_parent((float *)v85, (float *)this + 54, (float *)&v86);
      *((float *)this + 98) = *((float *)this + 97) + *((float *)this + 98);
      v13 = v85[4];
      v14 = v85[5];
      v15 = v85[2];
      v16 = v85[3];
      v17 = v85[7];
      v18 = v85[0];
      v19 = v85[1];
      *((_QWORD *)this + 9) = v85[6];
      *((_QWORD *)this + 10) = v17;
      *((_QWORD *)this + 7) = v13;
      *((_QWORD *)this + 8) = v14;
      *((_QWORD *)this + 5) = v15;
      *((_QWORD *)this + 6) = v16;
      *((_QWORD *)this + 3) = v18;
      *((_QWORD *)this + 4) = v19;
    }
    else
    {
      v20 = *((_QWORD *)this + 31);
      v21 = *((_QWORD *)this + 32);
      v22 = *((_QWORD *)this + 29);
      v23 = *((_QWORD *)this + 30);
      v24 = *((_QWORD *)this + 27);
      v25 = *((_QWORD *)this + 28);
      v26 = *((_QWORD *)this + 34);
      *((_QWORD *)this + 9) = *((_QWORD *)this + 33);
      *((_QWORD *)this + 10) = v26;
      *((_QWORD *)this + 7) = v20;
      *((_QWORD *)this + 8) = v21;
      *((_QWORD *)this + 5) = v22;
      *((_QWORD *)this + 6) = v23;
      *((_QWORD *)this + 3) = v24;
      *((_QWORD *)this + 4) = v25;
    }
    rglMat3::ortogonalize((Mission_object *)((char *)this + 24));
    (*(void (__fastcall **)(_DWORD, char *, char *))(**((_DWORD **)this + 150) + 104))(
      *((_DWORD *)this + 150),
      (char *)this + 24,
      (char *)this + 344);
    v3 = 1;
LABEL_13:
    result = *((_DWORD *)this + 90);
    if ( result >= 0 && v7 != *((float *)this + 96) )
    {
      if ( *((_BYTE *)this + 396) )
      {
        v86 = 1065353216;
        LODWORD(v87) = 0;
        v88 = 0x3F80000000000000LL;
        LODWORD(v89) = 0;
        v90 = 0;
        LODWORD(v91) = 1065353216;
        v92 = 0;
        LODWORD(v93) = 0;
        v27 = (float)((float)(*((float *)this + 101) - *((float *)this + 98)) + (float)(v7 * *((float *)this + 97)))
            * 0.017453;
        v28 = sinf(v27);
        v29 = cosf(v27);
        *(float *)&v30 = (float)(v29 * *(float *)&v88) + (float)(v28 * *(float *)&v90);
        *(float *)&v31 = (float)(v29 * *((float *)&v88 + 1)) + (float)(v28 * *((float *)&v90 + 1));
        v32 = (float)(v29 * *(float *)&v89) + (float)(v28 * *(float *)&v91);
        *(float *)&v90 = (float)(v29 * *(float *)&v90) - (float)(v28 * *(float *)&v88);
        *((float *)&v90 + 1) = (float)(v29 * *((float *)&v90 + 1)) - (float)(v28 * *((float *)&v88 + 1));
        *(float *)&v91 = (float)(v29 * *(float *)&v91) - (float)(v28 * *(float *)&v89);
        v88 = __PAIR64__(v31, v30);
        *(float *)&v89 = v32;
        rglMatrix_frame::transform_to_parent((float *)v76, (float *)this + 54, (float *)&v86);
        v92 = v76[6];
        v93 = v76[7];
        v90 = v76[4];
        v91 = v76[5];
        v88 = v76[2];
        v89 = v76[3];
        v68 = 1065353216;
        LODWORD(v69) = 0;
        v70 = 0x3F80000000000000LL;
        LODWORD(v71) = 0;
        v72 = 0;
        LODWORD(v73) = 1065353216;
        v74 = 0;
        v86 = v76[0];
        v87 = v76[1];
        LODWORD(v75) = 0;
        v33 = (float)((float)(*((float *)this + 101) - *((float *)this + 98)) + (float)(v7 * *((float *)this + 97)))
            * 0.017453;
        v34 = sinf(v33);
        v35 = cosf(v33);
        *(float *)&v72 = (float)(v35 * 0.0) - (float)(v34 * 0.0);
        *((float *)&v72 + 1) = (float)(v35 * 0.0) - (float)(v34 * 1.0);
        *(float *)&v73 = (float)(v35 * 1.0) - (float)(v34 * 0.0);
        *(float *)&v70 = (float)(v35 * 0.0) + (float)(v34 * 0.0);
        *((float *)&v70 + 1) = (float)(v35 * 1.0) + (float)(v34 * 0.0);
        *(float *)&v71 = (float)(v35 * 0.0) + (float)(v34 * 1.0);
        rglMatrix_frame::transform_to_parent((float *)&v60, (float *)this + 70, (float *)&v68);
        v74 = v66;
        v75 = v67;
        v72 = v64;
        v73 = v65;
        v70 = v62;
        v71 = v63;
        v68 = v60;
        v69 = v61;
        *(float *)&v83 = (float)(v7 * *(float *)&v92) + (float)((float)(1.0 - v7) * *(float *)&v66);
        *((float *)&v83 + 1) = (float)(v7 * *((float *)&v92 + 1)) + (float)((float)(1.0 - v7) * *((float *)&v66 + 1));
        *(float *)&v84 = (float)(v7 * *(float *)&v93) + (float)((float)(1.0 - v7) * *(float *)&v67);
        *(float *)&v77 = (float)(v7 * *(float *)&v86) + (float)((float)(1.0 - v7) * *(float *)&v60);
        *((float *)&v77 + 1) = (float)(v7 * *((float *)&v86 + 1)) + (float)((float)(1.0 - v7) * *((float *)&v60 + 1));
        *(float *)&v78 = (float)(v7 * *(float *)&v87) + (float)((float)(1.0 - v7) * *(float *)&v61);
        *(float *)&v79 = (float)(v7 * *(float *)&v88) + (float)((float)(1.0 - v7) * *(float *)&v62);
        *((float *)&v79 + 1) = (float)(v7 * *((float *)&v88 + 1)) + (float)((float)(1.0 - v7) * *((float *)&v62 + 1));
        *(float *)&v80 = (float)(v7 * *(float *)&v89) + (float)((float)(1.0 - v7) * *(float *)&v63);
        *(float *)&v81 = (float)(v7 * *(float *)&v90) + (float)((float)(1.0 - v7) * *(float *)&v64);
        *((float *)&v81 + 1) = (float)(v7 * *((float *)&v90 + 1)) + (float)((float)(1.0 - v7) * *((float *)&v64 + 1));
        *(float *)&v82 = (float)(v7 * *(float *)&v91) + (float)((float)(1.0 - v7) * *(float *)&v65);
        rglMat3::ortogonalize((rglMat3 *)&v77);
        v36 = v77;
        v37 = v78;
        v38 = v81;
        v39 = v82;
        v40 = v79;
        v41 = v80;
        v42 = v84;
        *((_QWORD *)this + 9) = v83;
        *((_QWORD *)this + 10) = v42;
        *((_QWORD *)this + 7) = v38;
        *((_QWORD *)this + 8) = v39;
        *((_QWORD *)this + 5) = v40;
        *((_QWORD *)this + 6) = v41;
        *((_QWORD *)this + 3) = v36;
        *((_QWORD *)this + 4) = v37;
        *((float *)this + 100) = *((float *)this + 101) + (float)(v7 * *((float *)this + 97));
      }
      else
      {
        v43 = (float)(v7 * *((float *)this + 67)) + (float)((float)(1.0 - v7) * *((float *)this + 83));
        v44 = (float)(v7 * *((float *)this + 68)) + (float)((float)(1.0 - v7) * *((float *)this + 84));
        *(float *)&v83 = (float)(v7 * *((float *)this + 66)) + (float)((float)(1.0 - v7) * *((float *)this + 82));
        *((float *)&v83 + 1) = v43;
        *(float *)&v84 = v44;
        v45 = (float)(v7 * *((float *)this + 55)) + (float)((float)(1.0 - v7) * *((float *)this + 71));
        v46 = (float)(v7 * *((float *)this + 56)) + (float)((float)(1.0 - v7) * *((float *)this + 72));
        *(float *)&v77 = (float)(v7 * *((float *)this + 54)) + (float)((float)(1.0 - v7) * *((float *)this + 70));
        *((float *)&v77 + 1) = v45;
        *(float *)&v78 = v46;
        v47 = (float)(v7 * *((float *)this + 59)) + (float)((float)(1.0 - v7) * *((float *)this + 75));
        v48 = (float)(v7 * *((float *)this + 60)) + (float)((float)(1.0 - v7) * *((float *)this + 76));
        *(float *)&v79 = (float)(v7 * *((float *)this + 58)) + (float)((float)(1.0 - v7) * *((float *)this + 74));
        *((float *)&v79 + 1) = v47;
        *(float *)&v80 = v48;
        v49 = (float)(v7 * *((float *)this + 63)) + (float)((float)(1.0 - v7) * *((float *)this + 79));
        v50 = (float)(v7 * *((float *)this + 64)) + (float)((float)(1.0 - v7) * *((float *)this + 80));
        *(float *)&v81 = (float)(v7 * *((float *)this + 62)) + (float)((float)(1.0 - v7) * *((float *)this + 78));
        *((float *)&v81 + 1) = v49;
        *(float *)&v82 = v50;
        rglMat3::ortogonalize((rglMat3 *)&v77);
        v51 = v77;
        v52 = v78;
        v53 = v81;
        v54 = v82;
        v55 = v79;
        v56 = v80;
        v57 = v84;
        *((_QWORD *)this + 9) = v83;
        *((_QWORD *)this + 10) = v57;
        *((_QWORD *)this + 7) = v53;
        *((_QWORD *)this + 8) = v54;
        *((_QWORD *)this + 5) = v55;
        *((_QWORD *)this + 6) = v56;
        *((_QWORD *)this + 3) = v51;
        *((_QWORD *)this + 4) = v52;
      }
      result = *((_DWORD *)this + 150);
      if ( result )
        result = (*(int (__fastcall **)(int, char *, char *))(*(_DWORD *)result + 104))(
                   result,
                   (char *)this + 24,
                   (char *)this + 344);
    }
    goto LABEL_20;
  }
LABEL_21:
  v58 = *((_DWORD *)this + 150);
  if ( v58 )
  {
    if ( *(_DWORD *)(v58 + 332) )
    {
      v59 = *(_QWORD *)(v58 + 144);
      *((_QWORD *)this + 9) = *(_QWORD *)(v58 + 136);
      *((_QWORD *)this + 10) = v59;
    }
    result = *((_DWORD *)this + 165);
    if ( result >= 0 )
      result = rglSound_manager::set_channel_position(&rgl_sound_manager);
  }
  if ( v3 == 1 )
  {
    LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
    qword_7B2060 = (int)qword_7B2060;
    return Simple_trigger_list::tick((Simple_trigger_list *)(mob_kinds + 240 * *((_DWORD *)this + 108) + 228), -46);
  }
  return result;
}
