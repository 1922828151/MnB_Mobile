/*
 * func-name: _ZN16rglSlider_widget14focus_obtainedEv
 * func-address: 0x1baf5c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSlider_widget::focus_obtained(rglSlider_widget *this)
{
  __int64 v2; // r0
  int v3; // r1
  float v4; // s0
  float v5; // s0
  float v6; // s2

  v2 = (unsigned int)dword_3E6194;
  if ( dword_3E6194 )
  {
    if ( (rglSlider_widget *)dword_3E6194 != this )
    {
      (*(void (**)(void))(*(_DWORD *)dword_3E6194 + 180))();
      LODWORD(v2) = rgl_window_manager;
    }
    HIDWORD(v2) = dword_3E6194;
  }
  if ( (rglSlider_widget *)HIDWORD(v2) != this )
  {
    v3 = *((_DWORD *)this + 179);
    v4 = *(float *)&rgl_window_manager[v3 + 4];
    if ( !v3 && (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
    {
      v5 = v4 + -0.5;
      v6 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      if ( v6 < 1.0 )
        v6 = 1.0;
      v4 = (float)(v5 * v6) + 0.5;
    }
    *((_DWORD *)this + 181) = 1;
    dword_3E6194 = (int)this;
    LODWORD(v2) = (char *)this + 4 * *((_DWORD *)this + 179);
    *((float *)this + 182) = v4
                           - (float)(*(float *)(v2 + 412)
                                   + (float)(*((float *)this + 180)
                                           + (float)((float)((float)(*((float *)this + 175) - *((float *)this + 176))
                                                           / (float)(*((float *)this + 177) - *((float *)this + 176)))
                                                   * (float)(*(float *)(v2 + 428)
                                                           + (float)(*((float *)this + 180) * -2.0)))));
  }
  return v2;
}
