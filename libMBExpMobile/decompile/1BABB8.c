/*
 * func-name: _ZN16rglSlider_widget12handle_eventE15rglWindow_event
 * func-address: 0x1babb8
 * export-type: decompile
 * callers: none
 * callees: 0x2147d4, 0x21637c
 */

int __fastcall rglSlider_widget::handle_event(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  float v6; // s0
  float v7; // s0
  float v8; // s2
  float v9; // s4
  int v10; // r0
  float v11; // s2
  float v12; // s8
  float v13; // s14
  int v14; // r0
  float v15; // s0
  float v16; // s0
  float v17; // s2
  float v18; // s2
  float v19; // s4
  float v20; // s0
  float v21; // s0

  if ( *(_DWORD *)(a1 + 724) )
  {
    if ( a2 == 8 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 180))(a1);
LABEL_4:
      v4 = 1;
      return rglWidget_base::handle_event(a1, a2) | v4;
    }
    v14 = *(_DWORD *)(a1 + 716);
    v15 = *(float *)&rgl_window_manager[v14 + 4];
    if ( !v14 && (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
    {
      v16 = v15 + -0.5;
      v17 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      if ( v17 < 1.0 )
        v17 = 1.0;
      v15 = (float)(v16 * v17) + 0.5;
    }
    v18 = *(float *)(a1 + 708);
    v19 = *(float *)(a1 + 704);
    v20 = v19
        + (float)((float)(v18 - v19)
                * (float)((float)((float)((float)(v15 - *(float *)(a1 + 728)) - *(float *)(a1 + 4 * v14 + 412))
                                - *(float *)(a1 + 720))
                        / (float)(*(float *)(a1 + 4 * v14 + 428) + (float)(*(float *)(a1 + 720) * -2.0))));
    *(float *)(a1 + 700) = v20;
    if ( v20 >= v19 )
    {
      if ( v20 > v18 )
        *(float *)(a1 + 700) = v18;
    }
    else
    {
      *(float *)(a1 + 700) = v19;
    }
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
    v4 = 0;
  }
  else
  {
    v4 = 0;
    if ( a2 != 16 )
      return rglWidget_base::handle_event(a1, a2) | v4;
    rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
    v5 = *(_DWORD *)(a1 + 716);
    v6 = *(float *)&rgl_window_manager[v5 + 4];
    if ( !v5 && (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
    {
      v7 = v6 + -0.5;
      v8 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      if ( v8 < 1.0 )
        v8 = 1.0;
      v6 = (float)(v7 * v8) + 0.5;
    }
    v9 = *(float *)(a1 + 704);
    v10 = a1 + 4 * v5;
    v11 = *(float *)(a1 + 708);
    v12 = *(float *)(a1 + 720);
    v13 = *(float *)(v10 + 412)
        + (float)(v12
                + (float)((float)((float)(*(float *)(a1 + 700) - v9) / (float)(v11 - v9))
                        * (float)(*(float *)(v10 + 428) - (float)(v12 + v12))));
    if ( (float)(v13 - (float)(v12 + 0.01)) < v6 && v6 < (float)((float)(v12 + 0.01) + v13) )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 184))(a1);
      goto LABEL_4;
    }
    *(_DWORD *)(a1 + 728) = 0;
    v21 = v9
        + (float)((float)(v11 - v9)
                * (float)((float)((float)(v6 - *(float *)(v10 + 412)) - v12)
                        / (float)(*(float *)(v10 + 428) - (float)(v12 + v12))));
    *(float *)(a1 + 700) = v21;
    if ( v21 >= v9 )
    {
      if ( v21 > v11 )
        *(float *)(a1 + 700) = v11;
    }
    else
    {
      *(float *)(a1 + 700) = v9;
    }
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
    v4 = 1;
  }
  return rglWidget_base::handle_event(a1, a2) | v4;
}
