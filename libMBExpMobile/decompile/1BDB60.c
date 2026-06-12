/*
 * func-name: _ZN19rglScrollbar_widget14focus_obtainedEv
 * func-address: 0x1bdb60
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglScrollbar_widget::focus_obtained(rglScrollbar_widget *this)
{
  __int64 v2; // r0
  int v3; // r1
  float v4; // s0
  float v5; // s0
  float v6; // s2
  float *v7; // r0
  float v8; // s4
  float v9; // s6

  v2 = (unsigned int)dword_3E6194;
  if ( dword_3E6194 )
  {
    if ( (rglScrollbar_widget *)dword_3E6194 != this )
    {
      (*(void (**)(void))(*(_DWORD *)dword_3E6194 + 180))();
      LODWORD(v2) = rgl_window_manager;
    }
    HIDWORD(v2) = dword_3E6194;
  }
  if ( (rglScrollbar_widget *)HIDWORD(v2) != this )
  {
    v3 = *((_DWORD *)this + 396);
    v4 = *(float *)&rgl_window_manager[v3 + 4];
    if ( !v3 && (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
    {
      v5 = v4 + -0.5;
      v6 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      if ( v6 < 1.0 )
        v6 = 1.0;
      v4 = (float)(v5 * v6) + 0.5;
    }
    *((_DWORD *)this + 399) = 1;
    dword_3E6194 = (int)this;
    v7 = (float *)((char *)this + 4 * *((_DWORD *)this + 396));
    v8 = v7[107] - *((float *)this + 397);
    v9 = v7[103];
    LODWORD(v2) = (char *)this + 1600;
    *((float *)this + 400) = v4
                           - (float)(v9
                                   + (float)((float)((float)(*((float *)this + 175) - *((float *)this + 176))
                                                   / (float)(*((float *)this + 177) - *((float *)this + 176)))
                                           * v8));
  }
  return v2;
}
