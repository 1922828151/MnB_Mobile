/*
 * func-name: _ZN17rglDynamic_entity9collisionEPS_
 * func-address: 0x207900
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x1d56c4, 0x2080e0
 */

int __fastcall rglDynamic_entity::collision(rglDynamic_entity *this, rglDynamic_entity *a2)
{
  rglDynamic_entity *v3; // r5
  int v4; // r0
  int v5; // r8
  bool v6; // zf
  __int64 *v7; // r7
  int v8; // r0
  int v9; // r4
  __int64 v10; // d17
  __int64 v11; // d17
  float v12; // s26
  float v13; // s28
  float v14; // s24
  _QWORD *v15; // r0
  int v16; // r2
  __int64 v17; // d19
  __int64 v18; // d16
  __int64 v19; // d17
  _QWORD *v20; // r0
  __int64 v21; // kr00_8
  float v22; // s2
  _QWORD *v23; // r0
  int v24; // r2
  __int64 v25; // d17
  __int64 v26; // d18
  __int64 v27; // d19
  _QWORD *v28; // r0
  float v29; // s30
  float v30; // s17
  float v31; // s19
  float v32; // s27
  float v33; // r0
  float v34; // s19
  float v35; // s25
  float v36; // s17
  float v37; // s19
  float v38; // s30
  float v39; // s18
  float v40; // s25
  float v41; // s6
  float v42; // s17
  float v43; // s0
  void (__fastcall *v44)(rglDynamic_entity *, __int64 *, float *); // r3
  float v45; // s18
  float v46; // s0
  void (__fastcall *v47)(rglDynamic_entity *, __int64 *, float *); // r3
  float v49[4]; // [sp+18h] [bp-1C8h] BYREF
  float v50; // [sp+28h] [bp-1B8h] BYREF
  float v51; // [sp+2Ch] [bp-1B4h]
  float v52; // [sp+30h] [bp-1B0h]
  float v53[4]; // [sp+38h] [bp-1A8h] BYREF
  float v54; // [sp+48h] [bp-198h] BYREF
  float v55; // [sp+4Ch] [bp-194h]
  float v56; // [sp+50h] [bp-190h]
  float v57; // [sp+58h] [bp-188h] BYREF
  float v58; // [sp+5Ch] [bp-184h]
  float v59; // [sp+60h] [bp-180h]
  __int64 v60; // [sp+68h] [bp-178h]
  __int64 v61; // [sp+70h] [bp-170h]
  __int64 v62; // [sp+78h] [bp-168h]
  __int64 v63; // [sp+80h] [bp-160h]
  __int64 v64; // [sp+88h] [bp-158h]
  __int64 v65; // [sp+90h] [bp-150h]
  __int64 v66; // [sp+98h] [bp-148h]
  __int64 v67; // [sp+A0h] [bp-140h]
  float v68[4]; // [sp+A8h] [bp-138h] BYREF
  float v69[4]; // [sp+B8h] [bp-128h] BYREF
  _BYTE v70[144]; // [sp+C8h] [bp-118h] BYREF
  __int64 v71; // [sp+158h] [bp-88h] BYREF
  __int64 v72; // [sp+160h] [bp-80h]
  __int64 v73; // [sp+168h] [bp-78h] BYREF
  __int64 v74; // [sp+170h] [bp-70h]

  v3 = a2;
  v4 = *((_DWORD *)this + 38);
  v5 = 0;
  v6 = v4 == 0;
  if ( v4 )
  {
    a2 = (rglDynamic_entity *)*((_DWORD *)a2 + 38);
    v6 = a2 == 0;
  }
  if ( !v6 )
  {
    v7 = (__int64 *)v70;
    v8 = rgl_intersect_bodies(v4, (int)a2, 4, (int)v70);
    v9 = v8;
    if ( v8 )
    {
      v5 = 1;
      if ( v8 >= 1 )
      {
        do
        {
          v10 = v7[1];
          v73 = *v7;
          v74 = v10;
          v11 = v7[3];
          v71 = v7[2];
          v72 = v11;
          (*(void (__fastcall **)(float *, rglDynamic_entity *, __int64 *))(*(_DWORD *)this + 108))(v69, this, &v71);
          (*(void (__fastcall **)(float *, rglDynamic_entity *, __int64 *))(*(_DWORD *)v3 + 108))(v68, v3, &v71);
          v12 = v69[0] - v68[0];
          v13 = v69[1] - v68[1];
          v14 = v69[2] - v68[2];
          v64 = v71;
          v65 = v72;
          v66 = v73;
          v67 = v74;
          v15 = (_QWORD *)*((_DWORD *)this + 82);
          if ( v15 == *((_QWORD **)this + 83) )
          {
            std::vector<rglContact>::_M_emplace_back_aux<rglContact>((char *)this + 324);
          }
          else
          {
            v16 = 0;
            if ( v15 )
            {
              v17 = v65;
              v18 = v66;
              v19 = v67;
              *v15 = v64;
              v15[1] = v17;
              v20 = v15 + 2;
              *v20 = v18;
              v20[1] = v19;
              v16 = *((_DWORD *)this + 82);
            }
            *((_DWORD *)this + 82) = v16 + 32;
          }
          v21 = v73;
          v22 = *(float *)&v74;
          v60 = v71;
          v61 = v72;
          *(float *)&v62 = -*(float *)&v73;
          *((float *)&v62 + 1) = -*((float *)&v73 + 1);
          *(float *)&v63 = -*(float *)&v74;
          v23 = (_QWORD *)*((_DWORD *)v3 + 82);
          if ( v23 == *((_QWORD **)v3 + 83) )
          {
            std::vector<rglContact>::_M_emplace_back_aux<rglContact>((char *)v3 + 324);
            v22 = *(float *)&v74;
            v21 = v73;
          }
          else
          {
            v24 = 0;
            if ( v23 )
            {
              v25 = v61;
              v26 = v62;
              v27 = v63;
              *v23 = v60;
              v23[1] = v25;
              v28 = v23 + 2;
              *v28 = v26;
              v28[1] = v27;
              v24 = *((_DWORD *)v3 + 82);
            }
            *((_DWORD *)v3 + 82) = v24 + 32;
          }
          v29 = (float)((float)(v12 * *(float *)&v21) + (float)(v13 * *((float *)&v21 + 1))) + (float)(v14 * v22);
          v30 = v13 - (float)(*((float *)&v21 + 1) * v29);
          v31 = v12 - (float)(*(float *)&v21 * v29);
          v32 = v14 - (float)(v22 * v29);
          v33 = sqrtf((float)(v32 * v32) + (float)((float)(v31 * v31) + (float)(v30 * v30)));
          if ( v33 <= 0.0 )
          {
            v36 = 0.0;
            v35 = 1.0;
            v34 = 0.0;
            v57 = 0.0;
            v58 = 1.0;
          }
          else
          {
            v34 = v31 * (float)(1.0 / v33);
            v35 = v30 * (float)(1.0 / v33);
            v36 = v32 * (float)(1.0 / v33);
            v57 = v34;
            v58 = v35;
          }
          v59 = v36;
          if ( v29 < 0.0 )
          {
            v37 = *((float *)&v73 + 1);
            v38 = *(float *)&v73;
            v39 = *((float *)v3 + 80);
            v40 = *((float *)this + 80);
            v41 = v14 * *(float *)&v74;
            v42 = COERCE_FLOAT(
                    (*(int (__fastcall **)(rglDynamic_entity *, __int64 *, __int64 *))(*(_DWORD *)this + 120))(
                      this,
                      &v71,
                      &v73));
            v43 = -(((float)((float)(v40 + v39) * 0.5) + 1.0)
                  * (float)((float)((float)(v12 * v38) + (float)(v13 * v37)) + v41))
                / (float)(v42
                        + (*(float (__fastcall **)(rglDynamic_entity *, __int64 *, __int64 *))(*(_DWORD *)v3 + 120))(
                            v3,
                            &v71,
                            &v73));
            v54 = *(float *)&v73 * v43;
            v55 = v43 * *((float *)&v73 + 1);
            v56 = v43 * *(float *)&v74;
            (*(void (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)this + 116))(this, &v71, &v54);
            v44 = *(void (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)v3 + 116);
            v53[0] = -v54;
            v53[1] = -v55;
            v53[2] = -v56;
            v44(v3, &v71, v53);
            v34 = v57;
            v35 = v58;
            v36 = v59;
          }
          v45 = COERCE_FLOAT(
                  (*(int (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)this + 120))(
                    this,
                    &v71,
                    &v57));
          v46 = (float)((float)((float)(v12 * v34) + (float)(v13 * v35)) + (float)(v14 * v36))
              * -0.5
              / (float)(v45
                      + (*(float (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)v3 + 120))(
                          v3,
                          &v71,
                          &v57));
          v50 = v57 * v46;
          v51 = v46 * v58;
          v52 = v46 * v59;
          (*(void (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)this + 116))(this, &v71, &v50);
          v47 = *(void (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)v3 + 116);
          v49[0] = -v50;
          v49[1] = -v51;
          v49[2] = -v52;
          v47(v3, &v71, v49);
          --v9;
          v7 = (__int64 *)((char *)v7 + 36);
        }
        while ( v9 );
        return 1;
      }
    }
  }
  return v5;
}
