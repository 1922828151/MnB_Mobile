/*
 * func-name: _ZN16Selection_window8activateEv
 * func-address: 0x31ac84
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xad160, 0x133480, 0x13e798, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x26bf50, 0x26c03c, 0x352b90, 0x3546d0
 */

int __fastcall Selection_window::activate(Selection_window *this)
{
  rglContainer_widget *v2; // r5
  _DWORD *v3; // r5
  int v4; // r0
  rglMesh *mesh; // r0
  int copy; // r6
  int v7; // r7
  int v8; // r5
  __int64 v9; // r0
  int v10; // r1
  __int64 *v11; // r4
  int v12; // r3
  bool v13; // cf
  int v14; // r0
  void (__fastcall *v15)(int, _DWORD *); // r2
  int v16; // r8
  const rglString *v17; // r6
  rglContainer_widget *v18; // r5
  int new_button; // r5
  char *v20; // r5
  int i; // r7
  unsigned int v22; // r0
  char *v23; // r2
  int v24; // r8
  int v25; // r4
  char *v26; // r2
  char *j; // r1
  _DWORD *v28; // r1
  int v29; // r10
  unsigned int v30; // r0
  int v31; // r4
  char *v32; // r1
  char *k; // r2
  char *m; // r2
  int v35; // r0
  _DWORD *n; // r0
  int v37; // r1
  _BYTE v39[8]; // [sp+20h] [bp-2A0h] BYREF
  _DWORD v40[2]; // [sp+28h] [bp-298h] BYREF
  int v41[2]; // [sp+30h] [bp-290h] BYREF
  _BYTE v42[144]; // [sp+38h] [bp-288h] BYREF
  _DWORD v43[2]; // [sp+C8h] [bp-1F8h] BYREF
  _BYTE v44[144]; // [sp+D0h] [bp-1F0h] BYREF
  _DWORD v45[36]; // [sp+160h] [bp-160h] BYREF
  _DWORD *v46[36]; // [sp+1F0h] [bp-D0h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  v2 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v44, "selection");
  rglContainer_widget::rglContainer_widget(v2, (const rglString *)v44);
  *(_DWORD *)v2 = off_3D38B8;
  *((_BYTE *)v2 + 876) = 0;
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v44);
  v43[0] = 1056964608;
  v43[1] = 1054951342;
  v3 = (_DWORD *)*((_DWORD *)this + 110);
  v3[105] = 1048576000;
  v3[106] = 1045220557;
  v4 = v3[170];
  if ( v4 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v4 + 112))(v4, v3);
  }
  else
  {
    v3[103] = 1048576000;
    v3[104] = 1045220557;
  }
  (*(void (__fastcall **)(_DWORD *))(*v3 + 116))(v3);
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 110) + 120))(*((_DWORD *)this + 110), v43);
  rglString::rglString((rglString *)v42, "message_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v42);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v42);
  v7 = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  v8 = operator new(0x2D0u);
  *(_DWORD *)v8 = off_3D36A8;
  *(_DWORD *)(v8 + 8) = 0;
  v9 = rgl_cur_msec[0];
  *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 24) = 0;
  *(_QWORD *)(v8 + 32) = v9;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)(v8 + 48) = v9;
  *(_DWORD *)(v8 + 56) = 0;
  *(_QWORD *)(v8 + 64) = v9;
  *(_DWORD *)(v8 + 72) = 0;
  *(_QWORD *)(v8 + 80) = v9;
  *(_DWORD *)(v8 + 88) = 0;
  *(_QWORD *)(v8 + 96) = v9;
  *(_DWORD *)(v8 + 104) = 0;
  *(_QWORD *)(v8 + 112) = v9;
  rglString::rglString((rglString *)(v8 + 232));
  *(_DWORD *)(v8 + 384) = 0;
  v10 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v8 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 396) = v10;
  rglString::rglString((rglString *)(v8 + 504));
  *(_BYTE *)(v8 + 400) = 1;
  v11 = &rgl_cur_msec[*(_DWORD *)(v8 + 8)];
  v12 = *((_DWORD *)v11 + 1);
  v13 = __CFADD__(*(_DWORD *)v11, -100000);
  *(_DWORD *)(v8 + 16) = *(_DWORD *)v11 - 100000;
  *(_DWORD *)(v8 + 20) = v12 - !v13;
  *(_DWORD *)(v8 + 680) = 0;
  *(_QWORD *)(v8 + 412) = 0;
  *(_QWORD *)(v8 + 420) = 0;
  *(_WORD *)(v8 + 496) = 0;
  *(_WORD *)(v8 + 494) = 0;
  *(_WORD *)(v8 + 492) = 0;
  *(_WORD *)(v8 + 490) = 0;
  *(_QWORD *)(v8 + 476) = 0;
  *(_QWORD *)(v8 + 484) = 0;
  *(_QWORD *)(v8 + 460) = 0;
  *(_QWORD *)(v8 + 468) = 0;
  *(_QWORD *)(v8 + 444) = 0;
  *(_QWORD *)(v8 + 452) = 0;
  *(_BYTE *)(v8 + 488) = 1;
  *(_BYTE *)(v8 + 492) = 1;
  *(_DWORD *)(v8 + 500) = 0;
  *(_DWORD *)(v8 + 668) = 17;
  *(_DWORD *)(v8 + 652) = 0;
  *(_DWORD *)(v8 + 648) = 1000593162;
  *(_DWORD *)(v8 + 660) = 1019517862;
  *(_DWORD *)(v8 + 656) = 1019517862;
  *(_DWORD *)(v8 + 672) = -16777216;
  *(_DWORD *)(v8 + 676) = -16777216;
  *(_BYTE *)(v8 + 664) = 0;
  *(_DWORD *)(v8 + 684) = 0;
  *(_DWORD *)(v8 + 688) = 0;
  *(_DWORD *)(v8 + 692) = 0;
  *(_QWORD *)(v8 + 216) = 0;
  *(_QWORD *)(v8 + 224) = 0;
  *(_DWORD *)(v8 + 696) = 1;
  *(_DWORD *)(v8 + 700) = 0;
  *(_DWORD *)(v8 + 704) = 0;
  *(_DWORD *)(v8 + 708) = 1065353216;
  *(_BYTE *)(v8 + 498) = 0;
  *(_BYTE *)(v8 + 499) = 0;
  *(_QWORD *)(v8 + 428) = 0;
  *(_QWORD *)(v8 + 436) = 0;
  *(_DWORD *)(v8 + 120) = -1082130432;
  *(_DWORD *)(v8 + 124) = -1082130432;
  *(_DWORD *)(v8 + 128) = -1082130432;
  *(_DWORD *)(v8 + 132) = -1082130432;
  *(_DWORD *)(v8 + 136) = -1082130432;
  *(_DWORD *)(v8 + 140) = -1082130432;
  *(_BYTE *)(v8 + 213) = 0;
  *(_BYTE *)(v8 + 212) = 0;
  *(_BYTE *)(v8 + 209) = 0;
  *(_BYTE *)(v8 + 208) = 0;
  *(_BYTE *)(v8 + 211) = 0;
  *(_BYTE *)(v8 + 210) = 0;
  *(_DWORD *)(v8 + 408) = 1065353216;
  *(_DWORD *)(v8 + 404) = 1065353216;
  *(_DWORD *)(v8 + 376) = 0;
  *(_DWORD *)(v8 + 712) = 0;
  *((_DWORD *)this + 112) = v8;
  v41[0] = 1028443341;
  v41[1] = 1049918177;
  rglWidget_base::set_position((_DWORD *)v8, v41);
  v14 = *((_DWORD *)this + 112);
  v15 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v14 + 120);
  v40[0] = 1053609165;
  v40[1] = 1036831949;
  v15(v14, v40);
  (*(void (__fastcall **)(_BYTE *, _DWORD, char *))(**((_DWORD **)this + 112) + 204))(
    v39,
    *((_DWORD *)this + 112),
    (char *)this + 28);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 112));
  *(_QWORD *)((char *)this + 452) = 0;
  *(_QWORD *)((char *)this + 460) = 0;
  *((_DWORD *)this + 117) = 0;
  *((_DWORD *)this + 118) = 0;
  v16 = *((_DWORD *)this + 120);
  if ( v16 >= 1 )
  {
    v17 = (Selection_window *)((char *)this + 632);
    do
    {
      v18 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v46, "longer_button");
      rglString::rglString((rglString *)v45, "longer_button_down");
      new_button = create_new_button(
                     v18,
                     v17,
                     0.05,
                     COERCE_INT((float)((float)(v7 - v16 + 6) * -0.05) + 0.3),
                     0.04,
                     (const rglString *)v46,
                     (const rglString *)v45,
                     9.7,
                     0.072,
                     0.085);
      rglString::~rglString((rglString *)v45);
      rglString::~rglString((rglString *)v46);
      v17 = (const rglString *)((char *)v17 + 144);
      *((_DWORD *)this + v7++ + 113) = new_button;
      v16 = *((_DWORD *)this + 120);
    }
    while ( v7 < v16 );
    if ( v16 >= 1 )
    {
      v20 = (char *)this + 328;
      for ( i = 0; i < v16; ++i )
      {
        if ( !i )
        {
          v22 = *((_DWORD *)this + 113);
          v23 = (char *)this + 4 * v16 + 452;
          v24 = *((_DWORD *)this + 114);
          v25 = *((_DWORD *)v23 - 1);
          v45[0] = v22;
          v26 = (char *)*((_DWORD *)this + 83);
          for ( j = (char *)this + 328; v26; v26 = (char *)*((_DWORD *)v26 + 2) )
          {
            while ( *((_DWORD *)v26 + 4) < v22 )
            {
              v26 = (char *)*((_DWORD *)v26 + 3);
              if ( !v26 )
                goto LABEL_15;
            }
            j = v26;
          }
LABEL_15:
          if ( j == v20 || *((_DWORD *)j + 4) > v22 )
          {
            v46[0] = v45;
            j = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (int)this + 324,
                          (int)j,
                          (int)&unk_3B2B78,
                          v46);
          }
          *((_DWORD *)j + 5) = 0;
          *((_DWORD *)j + 6) = 0;
          *((_DWORD *)j + 7) = v25;
          *((_DWORD *)j + 8) = v24;
          goto LABEL_38;
        }
        v28 = (_DWORD *)((char *)this + 4 * i);
        v29 = v28[112];
        v30 = v28[113];
        if ( i == v16 - 1 )
        {
          v31 = *((_DWORD *)this + 113);
          v32 = (char *)this + 328;
          v45[0] = v30;
          for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 2) )
          {
            while ( *((_DWORD *)k + 4) < v30 )
            {
              k = (char *)*((_DWORD *)k + 3);
              if ( !k )
                goto LABEL_25;
            }
            v32 = k;
          }
LABEL_25:
          if ( v32 != v20 && *((_DWORD *)v32 + 4) <= v30 )
            goto LABEL_37;
          v46[0] = v45;
        }
        else
        {
          v31 = v28[114];
          v32 = (char *)this + 328;
          v45[0] = v30;
          for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 2) )
          {
            while ( *((_DWORD *)m + 4) < v30 )
            {
              m = (char *)*((_DWORD *)m + 3);
              if ( !m )
                goto LABEL_33;
            }
            v32 = m;
          }
LABEL_33:
          if ( v32 != v20 && *((_DWORD *)v32 + 4) <= v30 )
            goto LABEL_37;
          v46[0] = v45;
        }
        v32 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v32,
                        (int)&unk_3B2B78,
                        v46);
LABEL_37:
        *((_DWORD *)v32 + 5) = 0;
        *((_DWORD *)v32 + 6) = 0;
        *((_DWORD *)v32 + 7) = v29;
        *((_DWORD *)v32 + 8) = v31;
LABEL_38:
        v16 = *((_DWORD *)this + 120);
      }
    }
  }
  rglWindow_manager::add_popup((int)rgl_window_manager, *((_DWORD *)this + 110));
  *((_BYTE *)this + 484) = byte_3E6C48;
  v35 = *((_DWORD *)this + 113);
  *((_DWORD *)this + 99) = v35;
  if ( v35 )
  {
    if ( (*(_BYTE *)(v35 + 444) & 3) != 0 )
    {
      for ( n = (_DWORD *)*((_DWORD *)this + 84); n != (_DWORD *)((char *)this + 328); n = (_DWORD *)sub_3546D0(n) )
      {
        v37 = n[4];
        if ( v37 && (*(_BYTE *)(v37 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v37;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v35;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
