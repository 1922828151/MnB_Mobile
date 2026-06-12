/*
 * func-name: _ZNK5Agent16get_body_capsuleER10rglCapsule
 * func-address: 0x6fed0
 * export-type: decompile
 * callers: 0xfa740, 0xff188
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall Agent::get_body_capsule(Agent *this, rglCapsule *a2)
{
  float v4; // s8
  float v5; // s4
  float v6; // s0
  float v7; // s2
  float v8; // s6
  float v9; // s10
  float v10; // s8
  float v11; // s0
  int v12; // r0
  float v13; // s2
  float v14; // s0
  float *v15; // r0
  float v16; // s10
  float v17; // s8
  float v18; // s14
  float v19; // s1
  float v20; // s12
  float v21; // s6
  float v22; // s4
  float v23; // s13
  float v24; // s9
  float v25; // s18
  float v26; // s15
  float v27; // s22
  float v28; // s5
  float v29; // s7
  float v30; // s20
  float v31; // s12
  float v32; // s16
  float v33; // s1
  float v34; // s3
  float v35; // s26
  float v36; // s9
  float v37; // s18
  float v38; // s11
  float v39; // s22
  float v40; // s30
  float v41; // s24
  float v42; // s28
  float v43; // s20
  float v44; // s8
  float v45; // s10
  float v46; // s14
  float v47; // s2
  float v48; // s6
  float v49; // s15
  float v50; // s18
  float v51; // s13
  float v52; // s5
  float v53; // s7
  float v54; // s9
  float v55; // s12
  float v56; // s0
  float v57; // s8
  float v58; // s10
  float v59; // s16
  float v60; // s2
  float v61; // s6
  float v62; // s15
  float v63; // s11
  float v64; // s12
  float v65; // s1
  float v66; // s12
  float v67; // s6
  float v68; // s6
  _BYTE v70[151]; // [sp+0h] [bp-F8h] BYREF
  bool v71; // [sp+97h] [bp-61h] BYREF
  int v72; // [sp+98h] [bp-60h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    v4 = *((float *)this + 18);
    v5 = v4 + 0.85;
    v6 = *((float *)this + 17);
    v7 = *((float *)this + 16) + 0.0;
    v8 = v6 + 0.8;
    v9 = v4 + 0.8;
    v10 = 0.6;
    v11 = v6 + -0.3;
LABEL_9:
    v66 = v7;
    goto LABEL_10;
  }
  v12 = *((_DWORD *)this + 318);
  if ( !v12 )
  {
    rglString::rglString((rglString *)v70, "WARNING:CHECK INVALID ENTITY");
    v72 = -1;
    v71 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)&rgl_window_manager, (const rglString *)v70, &v72, &v71);
    rglString::~rglString((rglString *)v70);
    v11 = *((float *)this + 17) + 0.0;
    v7 = *((float *)this + 16) + 0.0;
    if ( *((_DWORD *)this + 68) == -1 )
      v67 = 0.8;
    else
      v67 = 1.5;
    v68 = *((float *)this + 18) + v67;
    v9 = v68 + -0.5;
    v10 = 0.4;
    v5 = v68 + 0.5;
    v8 = *((float *)this + 17) + 0.0;
    goto LABEL_9;
  }
  v13 = *((float *)this + 50);
  v14 = *((float *)this + 51);
  v15 = *(float **)(*(_DWORD *)(v12 + 696) + 4);
  v16 = *((float *)this + 49);
  v17 = *((float *)this + 53);
  v18 = v15[843];
  v19 = v15[445];
  v20 = v15[444];
  v21 = *((float *)this + 54);
  v22 = *((float *)this + 55);
  v23 = v15[844];
  v24 = v19 * v22;
  v25 = v20 * v13;
  v26 = v15[1243];
  v27 = v20 * v14;
  v28 = v15[1242];
  v29 = (float)(v16 * v20) + (float)(v17 * v19);
  v30 = v15[446];
  v31 = v13 * v28;
  v32 = v25 + (float)(v19 * v21);
  v33 = (float)(v16 * v18) + (float)(v17 * v23);
  v34 = *((float *)this + 58);
  v35 = v27 + v24;
  v36 = *((float *)this + 59);
  v37 = (float)(v14 * v18) + (float)(v22 * v23);
  v38 = *((float *)this + 57);
  v39 = v30 * v34;
  v40 = v15[845];
  v41 = v38 * v30;
  v42 = v30 * v36;
  v43 = v21 * v26;
  v44 = v17 * v26;
  v45 = v16 * v28;
  v46 = (float)(v13 * v18) + (float)(v21 * v23);
  v47 = v22 * v26;
  v48 = v14 * v28;
  v49 = v37 + (float)(v36 * v40);
  v50 = v15[1244];
  v51 = v32 + v39;
  v52 = v29 + v41;
  v53 = v36 * v50;
  v54 = v31 + v43;
  v55 = v38 * v50;
  v56 = *((float *)this + 63);
  v57 = v45 + v44;
  v58 = *((float *)this + 61);
  v59 = v48 + v47;
  v60 = *((float *)this + 62);
  v61 = v56 + v49;
  v62 = v58 + v52;
  v63 = v58 + (float)(v33 + (float)(v38 * v40));
  v64 = v57 + v55;
  v65 = (float)(v56 + (float)(v35 + v42)) + v61;
  v10 = *((float *)this + 158) * 0.38;
  v5 = v56 + (float)(v59 + v53);
  v8 = v60 + (float)(v54 + (float)(v34 * v50));
  v66 = v58 + v64;
  v9 = v65 * 0.5;
  v11 = (float)((float)(v60 + v51) + (float)(v60 + (float)(v46 + (float)(v34 * v40)))) * 0.5;
  v7 = (float)(v62 + v63) * 0.5;
LABEL_10:
  *((float *)a2 + 17) = v7;
  *((float *)a2 + 18) = v11;
  *((float *)a2 + 19) = v9;
  *((float *)a2 + 33) = v10;
  *((float *)a2 + 21) = v66;
  *((float *)a2 + 22) = v8;
  *((float *)a2 + 23) = v5;
  (*(void (__fastcall **)(rglCapsule *))(*(_DWORD *)a2 + 60))(a2);
  return _stack_chk_guard;
}
