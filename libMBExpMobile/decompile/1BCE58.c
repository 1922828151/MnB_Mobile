/*
 * func-name: _ZN20rglScrollable_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x1bce58
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0x107d64, 0x133bf0, 0x1bd1ec
 */

int __fastcall rglScrollable_widget::render(int a1, int a2, float *a3, float *a4, float *a5)
{
  int v6; // r10
  float v9; // s8
  float v10; // s10
  float v11; // s0
  float v12; // s6
  float v13; // s4
  float v14; // s2
  float v15; // s18
  float v16; // s16
  float v17; // s6
  float v18; // s0
  float v19; // s24
  int v20; // s8
  float v21; // s22
  float v22; // s0

  v6 = a1 + 876;
  rglRender_context::reset_rc((rglRender_context *)(a1 + 876));
  v9 = *(float *)(a1 + 412);
  *(_DWORD *)(a1 + 940) = (int)(float)(v9 * (float)SLODWORD(flt_3E6C38));
  v10 = *(float *)(a1 + 416);
  v11 = *(float *)(a1 + 432);
  *(_DWORD *)(a1 + 944) = (int)(float)((float)SLODWORD(flt_3E6C3C) * (float)((float)(0.75 - (float)(v10 + v11)) * 1.3333));
  v12 = *(float *)(a1 + 428);
  *(_DWORD *)(a1 + 948) = (int)(float)(v12 * (float)SLODWORD(flt_3E6C38));
  v13 = v12 * 0.5;
  v14 = v11 * 0.5;
  v15 = v9 + (float)(v12 * 0.5);
  *(_DWORD *)(a1 + 952) = (int)(float)((float)(v11 * 1.3333) * (float)SLODWORD(flt_3E6C3C));
  *(_DWORD *)(a1 + 956) = 0;
  v16 = v10 + (float)(v11 * 0.5);
  *(_DWORD *)(a1 + 960) = 1065353216;
  *(float *)(a1 + 964) = flt_3E6C3C;
  *(_DWORD *)(a1 + 1352) |= 0x1000u;
  if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
  {
    v17 = v12 * -0.5;
    v18 = v11 * -0.5;
    v19 = (float)SLODWORD(flt_3E6C3C) / flt_3E6C04;
    v20 = LODWORD(flt_3E6C38);
    *(_BYTE *)(a1 + 1552) = 0;
    *(_DWORD *)(a1 + 1832) = 0;
    *(_DWORD *)(a1 + 1836) = 1140490240;
    v21 = (float)v20 / v19;
    if ( v21 < 1.0 )
      v21 = 1.0;
    *(float *)(a1 + 1816) = v17 * v21;
    *(float *)(a1 + 1820) = v13 * v21;
    *(float *)(a1 + 1828) = v18;
    *(float *)(a1 + 1824) = v14;
    rglCamera::compute_clip_planes((rglCamera *)(a1 + 1552));
    if ( byte_3EA91B )
    {
      v22 = *(float *)(a1 + 412);
      *(_DWORD *)(a1 + 940) = (int)(float)((float)((float)SLODWORD(flt_3E6C38) - v19) * 0.5) + (int)(float)(v19 * v22);
      v15 = v22 + (float)(v21 * (float)(*(float *)(a1 + 428) * 0.5));
    }
    else
    {
      v15 = (float)((float)(v15 + -0.5) * v21) + 0.5;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1552) = 0;
    *(_DWORD *)(a1 + 1832) = 0;
    *(_DWORD *)(a1 + 1836) = 1140490240;
    *(float *)(a1 + 1816) = v12 * -0.5;
    *(float *)(a1 + 1820) = v13;
    *(float *)(a1 + 1828) = v11 * -0.5;
    *(float *)(a1 + 1824) = v14;
    rglCamera::compute_clip_planes((rglCamera *)(a1 + 1552));
  }
  *(_DWORD *)(a1 + 1752) = 1065353216;
  *(_DWORD *)(a1 + 1756) = 0;
  *(_DWORD *)(a1 + 1760) = 0;
  *(_DWORD *)(a1 + 1768) = 0;
  *(_DWORD *)(a1 + 1772) = 1065353216;
  *(_DWORD *)(a1 + 1776) = 0;
  *(_DWORD *)(a1 + 1784) = 0;
  *(_DWORD *)(a1 + 1788) = 0;
  *(_DWORD *)(a1 + 1792) = 1065353216;
  *(float *)(a1 + 1800) = v15;
  *(float *)(a1 + 1804) = v16;
  *(_DWORD *)(a1 + 1808) = 1137180672;
  rglCamera::compute_clip_planes((rglCamera *)(a1 + 1552));
  qmemcpy((void *)(a1 + 996), (const void *)(a1 + 1552), 0x128u);
  *a3 = *a3 + 1.0;
  return rglContainer_widget::render(a1, v6, a3, a4, a5);
}
