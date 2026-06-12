/*
 * func-name: _ZN23Graphics_options_window31calculate_estimated_performanceEv
 * func-address: 0x2a7320
 * export-type: decompile
 * callers: 0x29f534, 0x2a5000, 0x2a6fa0, 0x2a78b8
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Graphics_options_window::calculate_estimated_performance(Graphics_options_window *this)
{
  float v2; // s0
  float v3; // s8
  float v4; // s0
  float v5; // s0
  int v6; // r0
  float v7; // s2
  float v8; // s2
  float v9; // s4
  float v10; // s0
  float v11; // s20
  int v12; // s22
  float v13; // s24
  char *text; // r0
  char *v15; // r0
  _BYTE *i; // r0
  int v17; // r6
  void (__fastcall *v18)(_BYTE *, int, _BYTE *); // r7
  int v20; // [sp+0h] [bp-278h] BYREF
  _BYTE v21[8]; // [sp+8h] [bp-270h] BYREF
  _BYTE v22[144]; // [sp+10h] [bp-268h] BYREF
  char v23[148]; // [sp+A0h] [bp-1D8h] BYREF
  char s; // [sp+134h] [bp-144h] BYREF
  _BYTE v25[3]; // [sp+135h] [bp-143h] BYREF

  v2 = 100.0;
  if ( dword_45112C )
    v2 = (float)((float)(flt_451194 * 0.05) + 1.0) * 100.0;
  v3 = v2 + (float)((float)dword_451120 * 0.2);
  v4 = 45.0;
  if ( dword_451140 < 100 )
    v4 = (float)dword_451140 * 0.45;
  v5 = (float)((float)(*(float *)&dword_451190 * 0.05) + 1.0)
     * (float)((float)((float)((float)dword_451138 * 0.0005) + 1.0)
             * (float)((float)((float)(v3 + (float)((float)dword_451128 * 0.5)) + v4) + 0.0));
  if ( dword_451130 )
  {
    if ( dword_451214 >= 2 )
      v5 = v5 * 1.05;
    v6 = rgl_HLSL_mode;
    if ( !rgl_HLSL_mode )
    {
      v7 = 1.04;
      goto LABEL_17;
    }
    v5 = v5 * 1.045;
  }
  else
  {
    v6 = rgl_HLSL_mode;
  }
  if ( dword_451188 == 2 && v6 )
    v5 = v5 * 1.2;
  if ( v6 )
  {
    v7 = (float)((float)(1 - dword_4511D0) * 0.105) + 1.0;
LABEL_17:
    v5 = v5 * v7;
  }
  v8 = (float)SLODWORD(flt_3E6C38);
  v9 = (float)SLODWORD(flt_3E6C3C);
  if ( SLODWORD(dbl_4511F0) < 1 )
  {
    v8 = 1280.0;
    v9 = 1024.0;
  }
  v10 = (float)((float)((float)((float)dword_4511A4 + 900.0) / 1000.0)
              * (float)((float)(v5 * (float)((float)((float)dword_45121C * 0.03) + 1.0))
                      * (float)((float)((float)dword_45113C * 0.03) + 1.0)))
      * ((float)(v8 + 300.0) * 0.1 / 1100.0 + 1.0);
  v11 = ((float)(v9 + 250.0) * 0.1 / 850.0 + 1.0) * v10;
  if ( rgl_HDR_mode_selected )
  {
    v11 = v11 * 1.08;
    if ( SHIDWORD(dbl_451220) >= 2 )
      v11 = v11 * 1.025;
    if ( dword_451228 )
      v11 = v11 * 1.01;
  }
  if ( rgl_DOF_mode_selected )
    v11 = v11 * 1.095;
  v12 = dword_4511FC;
  v13 = *(float *)&dword_45122C;
  rglString::rglString((rglString *)v23, "ui_estimated_performance");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v23);
  v15 = rglString::char_p((rglString *)text);
  rgl_snprintf(
    &s,
    0x100u,
    v15,
    (int)(float)((float)(rgl_pc_performance_ratio * 20000.0)
               / (float)((float)((float)((float)(v11 * (float)((float)((float)v12 * 0.025) + 1.0))
                                       * (float)((float)((float)((float)(v13 + -75.0) / 100.0) * 0.15) + 0.5))
                               * 0.8)
                       + 80.0)));
  rglString::~rglString((rglString *)v23);
  for ( i = v25; *i; ++i )
  {
    if ( *i == 32 && *(i - 1) == 58 )
      *i = 10;
  }
  v17 = *((_DWORD *)this + 168);
  v18 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v17 + 204);
  rglString::rglString((rglString *)v22, &s);
  v18(v21, v17, v22);
  rglString::~rglString((rglString *)v22);
  (*(void (__fastcall **)(int *))(**((_DWORD **)this + 168) + 188))(&v20);
  return _stack_chk_guard;
}
