/*
 * func-name: _ZN15CD3DApplication11UpdateStatsEv
 * func-address: 0xcc2a4
 * export-type: decompile
 * callers: none
 * callees: 0x517fc, 0xcc8d0, 0x21a9a0
 */

void *__fastcall CD3DApplication::UpdateStats(CD3DApplication *this)
{
  double v2; // d16
  void *result; // r0
  float v4; // s0
  char *v5; // r2

  v2 = COERCE_DOUBLE(DXUtil_Timer(4));
  result = (void *)++dword_3D95CC;
  if ( v2 - dbl_3D95D8 > 1.0 )
  {
    v4 = (double)(unsigned int)result / (v2 - dbl_3D95D8);
    *((float *)this + 12) = v4;
    dbl_3D95D8 = v2;
    dword_3D95CC = 0;
    snprintf((char *)this + 142, 0x5Au, "%.02f fps", *((float *)this + 12));
    *((_BYTE *)this + 231) = 0;
    result = off_7B8FDC;
    if ( off_7B8FDC )
    {
      rgl_window_manager[(_DWORD)off_3F493C + 14804] = *(unsigned __int16 *)((char *)&multiplayer_data[15635]
                                                                           + dword_7BADA0 * (_DWORD)&stru_101D8
                                                                           + 2);
      v5 = (char *)off_3F493C + 1;
      if ( (int)off_3F493C > 23 )
        v5 = 0;
      off_3F493C = v5;
      return (void *)rglWindow_manager::update_ping_samples_mesh((rglWindow_manager *)rgl_window_manager);
    }
  }
  return result;
}
