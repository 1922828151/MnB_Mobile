/*
 * func-name: _ZN24rglHyperlink_text_widget12handle_eventE15rglWindow_event
 * func-address: 0x2899e4
 * export-type: decompile
 * callers: none
 * callees: 0x2147d4, 0x21637c
 */

int __fastcall rglHyperlink_text_widget::handle_event(float *a1, int a2)
{
  float v4; // s2
  float v5; // s0
  float v6; // s4
  int v7; // lr
  int v8; // r12
  int v9; // r2
  int v10; // r3
  int v11; // r7
  int v12; // r6
  float v13; // s4
  unsigned int v14; // r4
  float *v15; // r1
  float v16; // s6
  int v17; // r10
  float v18; // s2
  float v19; // s4
  int v20; // r0
  int v21; // r1
  int v22; // r2
  int v23; // r3
  float v24; // s4
  unsigned int v25; // r4
  float *v26; // r7
  float v27; // s6
  int v29; // [sp+0h] [bp-28h] BYREF

  if ( (a2 & 7) != 0 )
  {
    v4 = *(float *)&dword_3E6198;
    v5 = *(float *)&dword_3E619C;
    if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
    {
      v6 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
      if ( v6 < 1.0 )
        v6 = 1.0;
      v4 = (float)((float)(*(float *)&dword_3E6198 + -0.5) * v6) + 0.5;
    }
    v7 = -1;
    v8 = *((_DWORD *)a1 + 194);
    a1[194] = NAN;
    v9 = *((_DWORD *)a1 + 191);
    v10 = *((_DWORD *)a1 + 192);
    if ( v10 != v9 )
    {
      v11 = *((_DWORD *)a1 + 179);
      v12 = 0;
      v13 = a1[103];
      v14 = 0;
      while ( 1 )
      {
        if ( (float)(v13 + *(float *)(v11 + v12)) <= v4 )
        {
          v15 = (float *)(*((_DWORD *)a1 + 182) + v12);
          if ( v4 < (float)(v13 + *v15) )
          {
            v16 = a1[104];
            if ( (float)(v16 + *(float *)(v11 + v12 + 4)) <= v5 && v5 < (float)(v16 + v15[1]) )
              break;
          }
        }
        ++v14;
        v12 += 16;
        if ( v14 >= (v10 - v9) >> 2 )
          goto LABEL_32;
      }
      v7 = *(_DWORD *)(v9 + 4 * v14);
      *((_DWORD *)a1 + 194) = v7;
    }
LABEL_32:
    v17 = 0;
    if ( v7 != v8 )
      (*(void (__fastcall **)(int *, float *))(*(_DWORD *)a1 + 188))(&v29, a1);
  }
  else
  {
    v17 = 0;
    if ( (a2 & 8) != 0 )
    {
      v18 = *(float *)&dword_3E6198;
      if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
      {
        v19 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
        if ( v19 < 1.0 )
          v19 = 1.0;
        v18 = (float)((float)(*(float *)&dword_3E6198 + -0.5) * v19) + 0.5;
      }
      v20 = *((_DWORD *)a1 + 191);
      v17 = 1;
      v21 = *((_DWORD *)a1 + 192);
      if ( v21 != v20 )
      {
        v22 = *((_DWORD *)a1 + 179);
        v23 = 0;
        v24 = a1[103];
        v25 = 0;
        while ( 1 )
        {
          if ( (float)(v24 + *(float *)(v22 + v23)) <= v18 )
          {
            v26 = (float *)(*((_DWORD *)a1 + 182) + v23);
            if ( v18 < (float)(v24 + *v26) )
            {
              v27 = a1[104];
              if ( (float)(v27 + *(float *)(v22 + v23 + 4)) <= *(float *)&dword_3E619C
                && *(float *)&dword_3E619C < (float)(v27 + v26[1]) )
              {
                break;
              }
            }
          }
          ++v25;
          v23 += 16;
          if ( v25 >= (v21 - v20) >> 2 )
            return rglWidget_base::handle_event((int)a1, a2) | v17;
        }
        (*(void (__fastcall **)(float *, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
        rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
        *((_DWORD *)a1 + 195) = v25;
      }
    }
  }
  return rglWidget_base::handle_event((int)a1, a2) | v17;
}
