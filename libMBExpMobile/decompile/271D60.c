/*
 * func-name: _ZN15Face_gen_window13update_cameraEf
 * func-address: 0x271d60
 * export-type: decompile
 * callers: 0x26fe58
 * callees: 0x50ec0, 0x510dc, 0x5113c, 0x51b44, 0x107d64
 */

void __fastcall Face_gen_window::update_camera(Face_gen_window *this, float a2)
{
  float v3; // s2
  float v4; // s18
  float v5; // s20
  float v6; // r5
  float v7; // s26
  float v8; // s28
  float v9; // s30
  float v10; // s17
  float v11; // r0
  float v12; // s13
  float v13; // s0
  float v14; // s4
  float v15; // s6
  float v16; // s0
  float v17; // s2
  float v18; // s18
  float v19; // s2
  float v20; // s0

  v3 = *((float *)this + 186);
  v4 = sinf(3.1416 - v3);
  v5 = cosf(3.1416 - v3);
  v6 = *((float *)this + 187);
  v7 = (float)(v4 * 0.0) - v5;
  v8 = v4 + (float)(v5 * -0.0);
  v9 = sinf(v6);
  v10 = (float)(v4 * 0.0) + (float)(v5 * -0.000000043711);
  v11 = cosf(v6);
  v12 = *((float *)this + 188);
  v13 = (float)(v8 * v11) - (float)(v9 * 0.0);
  v14 = (float)(v7 * v11) - (float)(v9 * -0.000000043711);
  v15 = (float)(v10 * v11) - v9;
  *((float *)this + 162) = v5 - (float)(v4 * -0.0);
  *((float *)this + 163) = (float)(v5 * 0.0) + v4;
  *((float *)this + 164) = (float)(v5 * 0.0) - (float)(v4 * -0.000000043711);
  *((float *)this + 166) = (float)(v9 * v8) + (float)(v11 * 0.0);
  *((float *)this + 167) = (float)(v9 * v7) + (float)(v11 * -0.000000043711);
  *((float *)this + 168) = v11 + (float)(v9 * v10);
  *((float *)this + 170) = v13;
  *((float *)this + 171) = v14;
  *((float *)this + 172) = v15;
  *((float *)this + 174) = (float)(v12 * v13) + 0.0;
  *((float *)this + 175) = (float)(v12 * v14) + 0.0;
  *((float *)this + 176) = (float)(v12 * v15) + 1.625;
  rglCamera::compute_clip_planes((Face_gen_window *)((char *)this + 448));
  v16 = *(float *)(*((_DWORD *)this + 111) + 432) / *(float *)(*((_DWORD *)this + 111) + 428);
  v17 = *(float *)&dword_3F35B0;
  *((_DWORD *)this + 184) = 1058824619;
  *((_BYTE *)this + 448) = 1;
  v18 = v16 * v17;
  *((_DWORD *)this + 182) = 1036831949;
  *((_DWORD *)this + 183) = 1128792064;
  v19 = tanf(0.30543);
  v20 = v19 * 0.1;
  *((float *)this + 178) = v19 * -0.1;
  *((float *)this + 179) = v19 * 0.1;
  if ( v18 < 0.5 )
    v18 = 0.5;
  *((float *)this + 180) = v20 * v18;
  *((float *)this + 181) = -(float)(v20 * v18);
  rglCamera::compute_clip_planes((Face_gen_window *)((char *)this + 448));
  qmemcpy((void *)(*((_DWORD *)this + 111) + 840), (char *)this + 448, 0x128u);
}
