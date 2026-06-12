/*
 * func-name: _ZN11rglMaterial32set_shader_render_state_for_hlslEv
 * func-address: 0x1f1100
 * export-type: decompile
 * callers: 0x1ef870
 * callees: 0x1db2dc, 0x1f2d04, 0x352714
 */

int __fastcall rglMaterial::set_shader_render_state_for_hlsl(rglMaterial *this)
{
  int v2; // r0
  int *v3; // r2
  int result; // r0
  __int64 v5; // d17

  v2 = *((_DWORD *)this + 41);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = &dword_450B84;
    if ( (v2 & 8) == 0 )
      v3 = &dword_450B7C;
  }
  else
  {
    v3 = &dword_450B80;
    if ( (v2 & 8) == 0 )
      v3 = &dword_450B78;
  }
  rglGraphics_context::set_depth_state_directly(&rgl_gc, *v3);
  rglGraphics_context::set_alpha_test_mode((int)&rgl_gc, (*((_DWORD *)this + 41) >> 12) & 3);
  result = *(unsigned __int8 *)(*((_DWORD *)this + 83) + 160);
  if ( (result & 0x20) != 0 )
  {
    if ( *((float *)this + 82) != flt_450A78 )
    {
      flt_450A78 = *((float *)this + 82);
      dword_450C04 = *((_DWORD *)this + 82);
    }
    if ( flt_450A90 == *((float *)this + 78) )
    {
      result = (int)this + 316;
      if ( flt_450A94 == *((float *)this + 79) && flt_450A98 == *((float *)this + 80) )
        return result;
    }
    else
    {
      result = (int)this + 316;
    }
    flt_450A90 = *((float *)this + 78);
    flt_450A94 = *(float *)result;
    flt_450A98 = *((float *)this + 80);
    result = dword_450C24;
    if ( !dword_450C24 )
    {
      result = operator new[](0x10u);
      dword_450C24 = result;
    }
    v5 = *((_QWORD *)this + 40);
    *(_QWORD *)result = *((_QWORD *)this + 39);
    *(_QWORD *)(result + 8) = v5;
  }
  return result;
}
