/*
 * func-name: _ZN11rglRenderer26reset_postfx_editor_vectorEb
 * func-address: 0x1e8b74
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglRenderer::reset_postfx_editor_vector(int this, int a2)
{
  __int64 v2; // d17
  __int64 v3; // d17
  double v4; // d17
  int v5; // r1

  if ( a2 == 1 )
  {
    *(float *)(this + 47424) = (float)SLODWORD(flt_177BE0C) + 0.1;
    *(_QWORD *)(this + 47428) = 0;
    *(_DWORD *)(this + 47436) = 0;
    v2 = *(_QWORD *)&dword_177BE18;
    *(double *)(this + 47440) = dbl_177BE10;
    *(_QWORD *)(this + 47448) = v2;
    *(_DWORD *)(this + 47452) = dword_177BE1C;
    v3 = *(_QWORD *)&dword_177BE28;
    *(double *)(this + 47456) = dbl_177BE20;
    *(_QWORD *)(this + 47464) = v3;
    *(_DWORD *)(this + 47468) = dword_177BE2C;
    v4 = dbl_177BE38;
    *(double *)(this + 47472) = dbl_177BE30;
    *(double *)(this + 47480) = v4;
    v5 = HIDWORD(dbl_177BE38);
  }
  else
  {
    *(_DWORD *)(this + 47424) = 1071770501;
    v5 = 0;
    *(_DWORD *)(this + 47428) = 0;
    *(_DWORD *)(this + 47432) = 0;
    *(_DWORD *)(this + 47436) = 0;
    *(_DWORD *)(this + 47440) = 1124073472;
    *(_DWORD *)(this + 47444) = 1065353216;
    *(_DWORD *)(this + 47448) = 1065353216;
    *(_DWORD *)(this + 47452) = 1065353216;
    *(_DWORD *)(this + 47456) = 1065353216;
    *(_DWORD *)(this + 47460) = 1065353216;
    *(_DWORD *)(this + 47464) = 1065353216;
    *(_DWORD *)(this + 47468) = 1065353216;
    *(_DWORD *)(this + 47472) = 1065353216;
    *(_DWORD *)(this + 47476) = 1065353216;
    *(_DWORD *)(this + 47480) = 1065353216;
  }
  *(_DWORD *)(this + 47484) = v5;
  *(_DWORD *)(this + 47488) = 1078355558;
  *(_DWORD *)(this + 47492) = 1098907648;
  *(_DWORD *)(this + 47496) = 1124073472;
  *(_DWORD *)(this + 47500) = 1065353216;
  *(_DWORD *)(this + 47504) = 1124073472;
  *(_DWORD *)(this + 47508) = 1092616192;
  *(_DWORD *)(this + 47512) = 1092616192;
  *(_DWORD *)(this + 47516) = 1092616192;
  *(_DWORD *)(this + 47520) = 1084227584;
  *(_DWORD *)(this + 47524) = 1092616192;
  *(_DWORD *)(this + 47528) = 1092616192;
  *(_DWORD *)(this + 47532) = 0x40000000;
  *(_DWORD *)(this + 47536) = 1092616192;
  *(_DWORD *)(this + 47540) = 1092616192;
  *(_DWORD *)(this + 47544) = 1092616192;
  *(_DWORD *)(this + 47548) = 1065353216;
  return this;
}
