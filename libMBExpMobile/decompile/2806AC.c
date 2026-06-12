/*
 * func-name: _ZN19Presentation_window13create_windowEv
 * func-address: 0x2806ac
 * export-type: decompile
 * callers: 0x27ff44
 * callees: 0x512bc, 0x133480, 0x13e798, 0x20ddf0, 0x20df1c, 0x21da90, 0x26bf50, 0x275d6c, 0x352b90, 0x3546d0
 */

int __fastcall Presentation_window::create_window(Presentation_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _DWORD **); // r2
  unsigned int v6; // r7
  int v7; // r0
  int v8; // r1
  unsigned int v9; // r6
  int v10; // r10
  int v11; // r11
  int v12; // r8
  int v13; // r9
  float v14; // s0
  float v15; // s2
  int v16; // r2
  unsigned int v17; // r1
  int v18; // r3
  float v19; // s4
  float v20; // s6
  _DWORD *v21; // r1
  _DWORD *i; // r0
  _DWORD *j; // r0
  int v24; // r1
  _BYTE v26[144]; // [sp+8h] [bp-D0h] BYREF
  _DWORD *v27[3]; // [sp+98h] [bp-40h] BYREF
  int v28; // [sp+A4h] [bp-34h] BYREF

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v26, "presentation");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v26);
  *(_DWORD *)v2 = off_3D38B8;
  *(_BYTE *)(v2 + 876) = 0;
  *(_DWORD *)(v2 + 420) = -1222130260;
  *(_DWORD *)(v2 + 424) = -1222130260;
  v3 = *(_DWORD *)(v2 + 680);
  if ( v3 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 112))(v3, v2);
    v4 = *(void (***)(rglPopup *__hidden))v2;
  }
  else
  {
    *(_DWORD *)(v2 + 412) = -1222130260;
    v4 = off_3D38B8;
    *(_DWORD *)(v2 + 416) = -1222130260;
  }
  v4[29]((rglPopup *)v2);
  v5 = *(void (__fastcall **)(int, _DWORD **))(*(_DWORD *)v2 + 120);
  v27[0] = (_DWORD *)1065353384;
  v27[1] = (_DWORD *)1061159248;
  v5(v2, v27);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v26);
  v6 = 0;
  Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), *((_DWORD *)this + 1), 0);
  v7 = *((_DWORD *)this + 112);
  v8 = *((_DWORD *)this + 113);
  if ( v8 != v7 )
  {
    while ( 1 )
    {
      v9 = *(_DWORD *)(v7 + 4 * v6);
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      if ( v8 != v7 )
        break;
LABEL_36:
      v28 = *(_DWORD *)(v7 + 4 * v6);
      v21 = (_DWORD *)((char *)this + 328);
      for ( i = (_DWORD *)*((_DWORD *)this + 83); i; i = (_DWORD *)i[2] )
      {
        while ( i[4] < v9 )
        {
          i = (_DWORD *)i[3];
          if ( !i )
            goto LABEL_41;
        }
        v21 = i;
      }
LABEL_41:
      if ( v21 == (_DWORD *)((char *)this + 328) || v21[4] > v9 )
      {
        v27[0] = &v28;
        v21 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                (int)this + 324,
                (int)v21,
                (int)&unk_3B2B78,
                v27);
      }
      v21[5] = v13;
      ++v6;
      v21[6] = v12;
      v21[7] = v11;
      v21[8] = v10;
      *((_DWORD *)this + 99) = v9;
      v7 = *((_DWORD *)this + 112);
      v8 = *((_DWORD *)this + 113);
      if ( v6 >= (v8 - v7) >> 2 )
        goto LABEL_47;
    }
    v14 = *(float *)(v9 + 412);
    v15 = *(float *)(v9 + 416);
    v16 = 0;
    v17 = (v8 - v7) >> 2;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v18 = *(_DWORD *)(v7 + 4 * v16);
      v19 = *(float *)(v18 + 412);
      if ( v13 )
      {
        if ( v19 >= v14 || v19 <= *(float *)(v13 + 412) )
          goto LABEL_14;
      }
      else
      {
        v13 = 0;
        if ( v19 >= v14 )
          goto LABEL_14;
      }
      if ( fabsf(*(float *)(v18 + 416) - v15) < 0.01 )
        v13 = *(_DWORD *)(v7 + 4 * v16);
LABEL_14:
      if ( v12 )
      {
        if ( v19 <= v14 || v19 >= *(float *)(v12 + 412) )
          goto LABEL_21;
      }
      else
      {
        v12 = 0;
        if ( v19 <= v14 )
          goto LABEL_21;
      }
      if ( fabsf(*(float *)(v18 + 416) - v15) < 0.01 )
        v12 = *(_DWORD *)(v7 + 4 * v16);
LABEL_21:
      v20 = *(float *)(v18 + 416);
      if ( v11 )
      {
        if ( v20 <= v15 || v20 >= *(float *)(v11 + 416) )
          goto LABEL_28;
      }
      else
      {
        v11 = 0;
        if ( v20 <= v15 )
          goto LABEL_28;
      }
      if ( fabsf(v19 - v14) < 0.01 )
        v11 = *(_DWORD *)(v7 + 4 * v16);
LABEL_28:
      if ( v10 )
      {
        if ( v20 < v15 && v20 > *(float *)(v10 + 416) )
        {
LABEL_33:
          if ( fabsf(v19 - v14) < 0.01 )
            v10 = *(_DWORD *)(v7 + 4 * v16);
        }
      }
      else
      {
        v10 = 0;
        if ( v20 < v15 )
          goto LABEL_33;
      }
      if ( ++v16 >= v17 )
        goto LABEL_36;
    }
  }
  v9 = *((_DWORD *)this + 99);
LABEL_47:
  if ( v9 )
  {
    if ( (*(_BYTE *)(v9 + 444) & 3) != 0 )
    {
      for ( j = (_DWORD *)*((_DWORD *)this + 84); j != (_DWORD *)((char *)this + 328); j = (_DWORD *)sub_3546D0(j) )
      {
        v24 = j[4];
        if ( v24 && (*(_BYTE *)(v24 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v24;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v9;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
