/*
 * func-name: _ZN17rglRender_context12copy_from_rcEPS_
 * func-address: 0x1ed040
 * export-type: decompile
 * callers: 0x1ec694
 * callees: 0x51b44, 0x1ef404, 0x1f2d64, 0x1f2e94
 */

int __fastcall rglRender_context::copy_from_rc(rglRender_context *this, rglRender_context *a2)
{
  __int64 v4; // d16
  __int64 v5; // d17
  __int64 v6; // d19
  _QWORD *v7; // r0
  __int64 v8; // d16
  __int64 v9; // d17
  __int64 v10; // d19
  __int64 v11; // d16
  __int64 v12; // d17
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23
  float *v18; // r0
  float v19; // s13
  float v20; // s12
  float v21; // s15
  float v22; // s4
  float v23; // s6
  float v24; // s11
  float v25; // s18
  float v26; // s26
  float v27; // s8
  float v28; // s14
  float v29; // s0
  float v30; // s3
  float v31; // s20
  float v32; // s24
  float v33; // s15
  float v34; // s26
  float v35; // s7
  float v36; // s18
  float v37; // s28
  __int64 v38; // d17
  __int64 v39; // d17
  __int64 v40; // d17
  int result; // r0
  _QWORD v42[18]; // [sp+0h] [bp-90h] BYREF

  *((_DWORD *)this + 136) = a2;
  *((_BYTE *)this + 44) = *((_BYTE *)a2 + 44);
  *((_DWORD *)this + 13) = *((_DWORD *)a2 + 13);
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 8);
  v5 = *((_QWORD *)a2 + 9);
  v6 = *(_QWORD *)((char *)a2 + 84);
  v7 = (_QWORD *)((char *)this + 76);
  *v7 = *(_QWORD *)((char *)a2 + 76);
  v7[1] = v6;
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 9) = v5;
  v8 = *(_QWORD *)((char *)a2 + 92);
  v9 = *(_QWORD *)((char *)a2 + 100);
  v10 = *((_QWORD *)a2 + 14);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  *((_QWORD *)this + 14) = v10;
  *(_QWORD *)((char *)this + 92) = v8;
  *(_QWORD *)((char *)this + 100) = v9;
  qmemcpy((char *)this + 120, (char *)a2 + 120, 0x128u);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  if ( *((_DWORD *)a2 + 12) )
  {
    rglCamera::get_projection_matrix((rglCamera *)v42);
    v11 = v42[0];
    v12 = v42[1];
    v13 = v42[4];
    v14 = v42[5];
    v15 = v42[2];
    v16 = v42[3];
    v17 = v42[7];
    *(_QWORD *)((char *)this + 596) = v42[6];
    *(_QWORD *)((char *)this + 604) = v17;
    *(_QWORD *)((char *)this + 580) = v13;
    *(_QWORD *)((char *)this + 588) = v14;
    *(_QWORD *)((char *)this + 564) = v15;
    *(_QWORD *)((char *)this + 572) = v16;
    *(_QWORD *)((char *)this + 548) = v11;
    *(_QWORD *)((char *)this + 556) = v12;
    v18 = (float *)*((_DWORD *)a2 + 12);
    v19 = 0.0 - v18[93];
    v20 = v18[89];
    v21 = 0.0 - v18[92];
    v22 = v18[85];
    v23 = v18[81];
    v24 = v18[80];
    v25 = v18[84];
    v26 = v18[88];
    v27 = v18[86];
    v28 = v18[90];
    v29 = v18[82];
    v30 = v21 * v25;
    v31 = v21 * v24;
    v32 = v26 + (float)(v20 * 0.0);
    v33 = v21 * v26;
    v34 = v26 * 0.0;
    v35 = v25 + (float)(v22 * 0.0);
    v36 = v25 * 0.0;
    v37 = 0.0 - v18[94];
    *((float *)this + 153) = (float)(v24 + (float)(v23 * 0.0)) + (float)(v29 * 0.0);
    *((float *)this + 154) = v35 + (float)(v27 * 0.0);
    *((float *)this + 155) = v32 + (float)(v28 * 0.0);
    *((_DWORD *)this + 156) = 0;
    *((float *)this + 157) = (float)((float)(v24 * 0.0) + v23) + (float)(v29 * 0.0);
    *((float *)this + 158) = (float)(v36 + v22) + (float)(v27 * 0.0);
    *((float *)this + 159) = (float)(v34 + v20) + (float)(v28 * 0.0);
    *((_DWORD *)this + 160) = 0;
    *((float *)this + 161) = v29 + (float)((float)(v24 * 0.0) + (float)(v23 * 0.0));
    *((float *)this + 162) = v27 + (float)(v36 + (float)(v22 * 0.0));
    *((float *)this + 163) = v28 + (float)(v34 + (float)(v20 * 0.0));
    *((_DWORD *)this + 164) = 0;
    *((_DWORD *)this + 168) = 1065353216;
    *((float *)this + 165) = (float)(v31 + (float)(v19 * v23)) + (float)(v37 * v29);
    *((float *)this + 166) = (float)(v30 + (float)(v19 * v22)) + (float)(v37 * v27);
    *((float *)this + 167) = (float)(v33 + (float)(v19 * v20)) + (float)(v37 * v28);
  }
  *((_BYTE *)this + 416) = *((_BYTE *)a2 + 416);
  *((_BYTE *)this + 417) = *((_BYTE *)a2 + 417);
  *((_BYTE *)this + 418) = *((_BYTE *)a2 + 418);
  *((_BYTE *)this + 419) = *((_BYTE *)a2 + 419);
  *((_DWORD *)this + 105) = *((_DWORD *)a2 + 105);
  *((_BYTE *)this + 424) = *((_BYTE *)a2 + 424);
  *((_BYTE *)this + 425) = *((_BYTE *)a2 + 425);
  *((_BYTE *)this + 426) = *((_BYTE *)a2 + 426);
  v38 = *(_QWORD *)((char *)a2 + 436);
  *(_QWORD *)((char *)this + 428) = *(_QWORD *)((char *)a2 + 428);
  *(_QWORD *)((char *)this + 436) = v38;
  v39 = *(_QWORD *)((char *)a2 + 452);
  *(_QWORD *)((char *)this + 444) = *(_QWORD *)((char *)a2 + 444);
  *(_QWORD *)((char *)this + 452) = v39;
  v40 = *(_QWORD *)((char *)a2 + 468);
  *(_QWORD *)((char *)this + 460) = *(_QWORD *)((char *)a2 + 460);
  *(_QWORD *)((char *)this + 468) = v40;
  *((_DWORD *)this + 119) = *((_DWORD *)a2 + 119);
  *((_DWORD *)this + 120) = *((_DWORD *)a2 + 120);
  std::vector<rglLight *>::operator=((char *)this + 484, (char *)a2 + 484);
  *((_BYTE *)this + 496) = *((_BYTE *)a2 + 496);
  *((_BYTE *)this + 497) = *((_BYTE *)a2 + 497);
  *((_DWORD *)this + 125) = *((_DWORD *)a2 + 125);
  *((_BYTE *)this + 504) = *((_BYTE *)a2 + 504);
  *((_DWORD *)this + 127) = *((_DWORD *)a2 + 127);
  std::vector<rglRender_rec *>::operator=((char *)this + 512, (char *)a2 + 512);
  *((_DWORD *)this + 131) = *((_DWORD *)a2 + 131);
  result = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 10) = result;
  return result;
}
