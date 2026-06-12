/*
 * func-name: _ZN12Group_window5checkEf
 * func-address: 0x26af54
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x127690, 0x12e458, 0x13e798, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x26baf4, 0x26bc44, 0x26be58, 0x3546d0
 */

int __fastcall Group_window::check(Group_window *this, float a2)
{
  unsigned int *v3; // r8
  char *v4; // r6
  int v5; // r5
  char *v6; // r1
  int v7; // r0
  int v8; // r7
  unsigned int v9; // r0
  char *v10; // r2
  int v11; // r7
  _DWORD *v12; // r1
  unsigned int v13; // r0
  int v14; // r9
  int v15; // r5
  char *v16; // r1
  char *i; // r2
  int v18; // r9
  _DWORD *v19; // r1
  unsigned int v20; // r0
  int v21; // r7
  int v22; // r5
  char *v23; // r1
  char *j; // r2
  int v25; // r9
  _DWORD *v26; // r1
  unsigned int v27; // r0
  int v28; // r7
  int v29; // r5
  char *v30; // r1
  char *k; // r2
  int v32; // r9
  _DWORD *v33; // r1
  unsigned int v34; // r0
  int v35; // r7
  int v36; // r5
  char *v37; // r1
  char *m; // r2
  int v39; // r9
  _DWORD *v40; // r1
  unsigned int v41; // r0
  int v42; // r7
  int v43; // r5
  char *v44; // r1
  char *n; // r2
  int v46; // r9
  _DWORD *v47; // r1
  unsigned int v48; // r0
  int v49; // r7
  int v50; // r5
  char *v51; // r1
  char *ii; // r2
  int v53; // r9
  int *v54; // r1
  int v55; // r7
  unsigned int v56; // r0
  int v57; // r5
  char *v58; // r1
  char *jj; // r2
  int v60; // r5
  unsigned int *v61; // r1
  unsigned int v62; // r0
  unsigned int v63; // r7
  char *v64; // r1
  char *kk; // r2
  unsigned int v66; // r0
  int v67; // r5
  int v68; // r7
  char *v69; // r1
  char *mm; // r2
  unsigned int v71; // r0
  int v72; // r5
  int v73; // r7
  char *v74; // r1
  char *nn; // r2
  int v76; // r0
  int i1; // r0
  int v78; // r1
  int v79; // r1
  int v80; // r5
  int i2; // r7
  int v82; // r0
  int v83; // r0
  int v84; // r0
  int v85; // r0
  int v86; // r0
  char *v87; // r0
  char *text; // r0
  char *v89; // r0
  char *v90; // r8
  char *v91; // r0
  Yes_no_window *v93; // [sp+14h] [bp-50Ch]
  _BYTE v94[144]; // [sp+18h] [bp-508h] BYREF
  _BYTE v95[144]; // [sp+A8h] [bp-478h] BYREF
  _BYTE v96[144]; // [sp+138h] [bp-3E8h] BYREF
  _BYTE v97[148]; // [sp+1C8h] [bp-358h] BYREF
  int v98; // [sp+25Ch] [bp-2C4h] BYREF
  _DWORD v99[36]; // [sp+260h] [bp-2C0h] BYREF
  char v100[512]; // [sp+2F8h] [bp-228h] BYREF

  v3 = (unsigned int *)((char *)this + 320);
  if ( !*((_DWORD *)this + 80) )
  {
    v4 = (char *)this + 328;
    v5 = *((_DWORD *)this + 122);
    v6 = (char *)this + 328;
    v7 = *(_DWORD *)(*((_DWORD *)this + 119) + 860);
    v8 = *(_DWORD *)(v7 + 28);
    v9 = *(_DWORD *)(v7 + 32);
    v99[0] = v9;
    v10 = (char *)*((_DWORD *)this + 83);
    if ( v10 )
    {
      v6 = (char *)this + 328;
      do
      {
        while ( *((_DWORD *)v10 + 4) < v9 )
        {
          v10 = (char *)*((_DWORD *)v10 + 3);
          if ( !v10 )
            goto LABEL_8;
        }
        v6 = v10;
        v10 = (char *)*((_DWORD *)v10 + 2);
      }
      while ( v10 );
    }
LABEL_8:
    if ( v6 == v4 || *((_DWORD *)v6 + 4) > v9 )
    {
      *(_DWORD *)v100 = v99;
      v6 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v6,
                     (int)&unk_3B2B78,
                     (_DWORD **)v100);
    }
    *((_DWORD *)v6 + 5) = 0;
    *((_DWORD *)v6 + 6) = v5;
    *((_DWORD *)v6 + 7) = 0;
    *((_DWORD *)v6 + 8) = v8;
    v11 = *((_DWORD *)this + 122);
    v12 = *(_DWORD **)(*((_DWORD *)this + 119) + 860);
    v13 = v12[7];
    v14 = v12[6];
    v15 = v12[8];
    v16 = (char *)this + 328;
    v99[0] = v13;
    for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
    {
      while ( *((_DWORD *)i + 4) >= v13 )
      {
        v16 = i;
        i = (char *)*((_DWORD *)i + 2);
        if ( !i )
          goto LABEL_16;
      }
    }
LABEL_16:
    if ( v16 == v4 || *((_DWORD *)v16 + 4) > v13 )
    {
      *(_DWORD *)v100 = v99;
      v16 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v16,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v16 + 5) = 0;
    *((_DWORD *)v16 + 6) = v11;
    *((_DWORD *)v16 + 7) = v15;
    *((_DWORD *)v16 + 8) = v14;
    v18 = *((_DWORD *)this + 122);
    v19 = *(_DWORD **)(*((_DWORD *)this + 119) + 860);
    v20 = v19[6];
    v21 = v19[5];
    v22 = v19[7];
    v23 = (char *)this + 328;
    v99[0] = v20;
    for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
    {
      while ( *((_DWORD *)j + 4) >= v20 )
      {
        v23 = j;
        j = (char *)*((_DWORD *)j + 2);
        if ( !j )
          goto LABEL_24;
      }
    }
LABEL_24:
    if ( v23 == v4 || *((_DWORD *)v23 + 4) > v20 )
    {
      *(_DWORD *)v100 = v99;
      v23 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v23,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v23 + 5) = 0;
    *((_DWORD *)v23 + 6) = v18;
    *((_DWORD *)v23 + 7) = v22;
    *((_DWORD *)v23 + 8) = v21;
    v25 = *((_DWORD *)this + 122);
    v26 = *(_DWORD **)(*((_DWORD *)this + 119) + 860);
    v27 = v26[5];
    v28 = v26[4];
    v29 = v26[6];
    v30 = (char *)this + 328;
    v99[0] = v27;
    for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
    {
      while ( *((_DWORD *)k + 4) >= v27 )
      {
        v30 = k;
        k = (char *)*((_DWORD *)k + 2);
        if ( !k )
          goto LABEL_32;
      }
    }
LABEL_32:
    if ( v30 == v4 || *((_DWORD *)v30 + 4) > v27 )
    {
      *(_DWORD *)v100 = v99;
      v30 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v30,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v30 + 5) = 0;
    *((_DWORD *)v30 + 6) = v25;
    *((_DWORD *)v30 + 7) = v29;
    *((_DWORD *)v30 + 8) = v28;
    v32 = *((_DWORD *)this + 122);
    v33 = *(_DWORD **)(*((_DWORD *)this + 119) + 860);
    v34 = v33[4];
    v35 = v33[3];
    v36 = v33[5];
    v37 = (char *)this + 328;
    v99[0] = v34;
    for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
    {
      while ( *((_DWORD *)m + 4) >= v34 )
      {
        v37 = m;
        m = (char *)*((_DWORD *)m + 2);
        if ( !m )
          goto LABEL_40;
      }
    }
LABEL_40:
    if ( v37 == v4 || *((_DWORD *)v37 + 4) > v34 )
    {
      *(_DWORD *)v100 = v99;
      v37 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v37,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v37 + 5) = 0;
    *((_DWORD *)v37 + 6) = v32;
    *((_DWORD *)v37 + 7) = v36;
    *((_DWORD *)v37 + 8) = v35;
    v39 = *((_DWORD *)this + 122);
    v40 = *(_DWORD **)(*((_DWORD *)this + 119) + 860);
    v41 = v40[3];
    v42 = v40[2];
    v43 = v40[4];
    v44 = (char *)this + 328;
    v99[0] = v41;
    for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
    {
      while ( *((_DWORD *)n + 4) >= v41 )
      {
        v44 = n;
        n = (char *)*((_DWORD *)n + 2);
        if ( !n )
          goto LABEL_48;
      }
    }
LABEL_48:
    if ( v44 == v4 || *((_DWORD *)v44 + 4) > v41 )
    {
      *(_DWORD *)v100 = v99;
      v44 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v44,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v44 + 5) = 0;
    *((_DWORD *)v44 + 6) = v39;
    *((_DWORD *)v44 + 7) = v43;
    *((_DWORD *)v44 + 8) = v42;
    v46 = *((_DWORD *)this + 122);
    v47 = *(_DWORD **)(*((_DWORD *)this + 119) + 860);
    v48 = v47[2];
    v49 = v47[1];
    v50 = v47[3];
    v51 = (char *)this + 328;
    v99[0] = v48;
    for ( ii = (char *)*((_DWORD *)this + 83); ii; ii = (char *)*((_DWORD *)ii + 3) )
    {
      while ( *((_DWORD *)ii + 4) >= v48 )
      {
        v51 = ii;
        ii = (char *)*((_DWORD *)ii + 2);
        if ( !ii )
          goto LABEL_56;
      }
    }
LABEL_56:
    if ( v51 == v4 || *((_DWORD *)v51 + 4) > v48 )
    {
      *(_DWORD *)v100 = v99;
      v51 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v51,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v51 + 5) = 0;
    *((_DWORD *)v51 + 6) = v46;
    *((_DWORD *)v51 + 7) = v50;
    *((_DWORD *)v51 + 8) = v49;
    v53 = *((_DWORD *)this + 122);
    v54 = *(int **)(*((_DWORD *)this + 119) + 860);
    v55 = *v54;
    v56 = v54[1];
    v57 = v54[2];
    v58 = (char *)this + 328;
    v99[0] = v56;
    for ( jj = (char *)*((_DWORD *)this + 83); jj; jj = (char *)*((_DWORD *)jj + 3) )
    {
      while ( *((_DWORD *)jj + 4) >= v56 )
      {
        v58 = jj;
        jj = (char *)*((_DWORD *)jj + 2);
        if ( !jj )
          goto LABEL_64;
      }
    }
LABEL_64:
    if ( v58 == v4 || *((_DWORD *)v58 + 4) > v56 )
    {
      *(_DWORD *)v100 = v99;
      v58 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v58,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v58 + 5) = 0;
    *((_DWORD *)v58 + 6) = v53;
    *((_DWORD *)v58 + 7) = v57;
    *((_DWORD *)v58 + 8) = v55;
    v60 = *((_DWORD *)this + 122);
    v61 = *(unsigned int **)(*((_DWORD *)this + 119) + 860);
    v62 = *v61;
    v63 = v61[1];
    v64 = (char *)this + 328;
    v99[0] = v62;
    for ( kk = (char *)*((_DWORD *)this + 83); kk; kk = (char *)*((_DWORD *)kk + 3) )
    {
      while ( *((_DWORD *)kk + 4) >= v62 )
      {
        v64 = kk;
        kk = (char *)*((_DWORD *)kk + 2);
        if ( !kk )
          goto LABEL_72;
      }
    }
LABEL_72:
    if ( v64 == v4 || *((_DWORD *)v64 + 4) > v62 )
    {
      *(_DWORD *)v100 = v99;
      v64 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v64,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v64 + 5) = 0;
    *((_DWORD *)v64 + 6) = v60;
    *((_DWORD *)v64 + 7) = v63;
    *((_DWORD *)v64 + 8) = 0;
    v66 = *((_DWORD *)this + 121);
    v67 = *((_DWORD *)this + 122);
    v68 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 32);
    v69 = (char *)this + 328;
    v99[0] = v66;
    for ( mm = (char *)*((_DWORD *)this + 83); mm; mm = (char *)*((_DWORD *)mm + 3) )
    {
      while ( *((_DWORD *)mm + 4) >= v66 )
      {
        v69 = mm;
        mm = (char *)*((_DWORD *)mm + 2);
        if ( !mm )
          goto LABEL_80;
      }
    }
LABEL_80:
    if ( v69 == v4 || *((_DWORD *)v69 + 4) > v66 )
    {
      *(_DWORD *)v100 = v99;
      v69 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v69,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v69 + 5) = v68;
    *((_DWORD *)v69 + 6) = 0;
    *((_DWORD *)v69 + 7) = 0;
    *((_DWORD *)v69 + 8) = v67;
    v71 = *((_DWORD *)this + 122);
    v72 = *((_DWORD *)this + 121);
    v73 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 32);
    v74 = (char *)this + 328;
    v99[0] = v71;
    for ( nn = (char *)*((_DWORD *)this + 83); nn; nn = (char *)*((_DWORD *)nn + 3) )
    {
      while ( *((_DWORD *)nn + 4) >= v71 )
      {
        v74 = nn;
        nn = (char *)*((_DWORD *)nn + 2);
        if ( !nn )
          goto LABEL_88;
      }
    }
LABEL_88:
    if ( v74 == v4 || *((_DWORD *)v74 + 4) > v71 )
    {
      *(_DWORD *)v100 = v99;
      v74 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v74,
                      (int)&unk_3B2B78,
                      (_DWORD **)v100);
    }
    *((_DWORD *)v74 + 5) = v73;
    *((_DWORD *)v74 + 6) = 0;
    *((_DWORD *)v74 + 7) = v72;
    *((_DWORD *)v74 + 8) = 0;
    v76 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 32);
    *((_DWORD *)this + 99) = v76;
    if ( v76 )
    {
      if ( (*(_BYTE *)(v76 + 444) & 3) != 0 )
      {
        for ( i1 = *((_DWORD *)this + 84); (char *)i1 != v4; i1 = sub_3546D0(i1) )
        {
          v78 = *(_DWORD *)(i1 + 16);
          if ( v78 && (*(_BYTE *)(v78 + 444) & 3) == 0 )
          {
            *((_DWORD *)this + 80) = v78;
            *((_DWORD *)this + 102) = 0;
          }
        }
      }
      else
      {
        *((_DWORD *)this + 80) = v76;
        *((_DWORD *)this + 102) = 0;
      }
    }
  }
  rglWidget_gamepad_controller::update(v3, 0x1Eu);
  v79 = *((_DWORD *)this + 127);
  v80 = -1;
  if ( v79 >= 1 )
  {
    v80 = -1;
    for ( i2 = 0; i2 < v79; ++i2 )
    {
      v82 = *((_DWORD *)this + i2 + 113);
      if ( v82 )
      {
        v83 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v82 + 92))(v82, 0x10000);
        v79 = *((_DWORD *)this + 127);
        if ( v83 )
          v80 = i2;
      }
    }
  }
  v84 = *(_DWORD *)(*((_DWORD *)this + 119) + 688);
  if ( v84 != *((_DWORD *)this + 123) )
  {
    Group_window::update_party_group_information_label(this);
    v85 = *((_DWORD *)this + 124);
    if ( v85 >= 0 )
      *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v85 + 716) = 8
                                                                                  - *(_DWORD *)(*((_DWORD *)this + 119)
                                                                                              + 688);
    v86 = 8 - *(_DWORD *)(*((_DWORD *)this + 119) + 688);
    *((_DWORD *)this + 125) = v86;
    v87 = rglString::char_p((rglString *)(cur_game + 144 * v86 + 440));
    rglString::operator=((_DWORD *)this + 128, v87);
    v84 = *(_DWORD *)(*((_DWORD *)this + 119) + 688);
  }
  *((_DWORD *)this + 123) = v84;
  if ( v80 != -1 )
  {
    *((_DWORD *)this + 126) = v80;
    Game_screen::pop_active_window((Game_screen *)game_screen);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 121) + 92))(*((_DWORD *)this + 121), 0x10000) == 1 )
  {
    rglString::rglString((rglString *)v99);
    v98 = -1;
    rglString::rglString((rglString *)v97, "ui_enter_new_name");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v97);
    v89 = rglString::char_p((rglString *)text);
    rgl_snprintf(v100, 0x200u, v89);
    rglString::~rglString((rglString *)v97);
    v93 = (Yes_no_window *)dword_7BAADC;
    rglString::rglString((rglString *)v96, v100);
    rglString::rglString((rglString *)v95, "ui_ok");
    v90 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v95);
    rglString::rglString((rglString *)v94, "ui_cancel");
    v91 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v94);
    Yes_no_window::setup_textbox_input(
      v93,
      (const rglString *)v96,
      (const rglString *)v90,
      (const rglString *)v91,
      (Group_window *)((char *)this + 512),
      &v98,
      (rglString *)(cur_game + 144 * *((_DWORD *)this + 125) + 440));
    rglString::~rglString((rglString *)v94);
    rglString::~rglString((rglString *)v95);
    rglString::~rglString((rglString *)v96);
    Game_screen::set_active_window((Game_screen *)game_screen, 0);
    rglString::~rglString((rglString *)v99);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 122) + 92))(*((_DWORD *)this + 122), 0x10000)
    || !dword_44FC2C && dword_45002C
    || !dword_44FAB8 && dword_44FEB8 )
  {
    Game_screen::pop_active_window((Game_screen *)game_screen);
  }
  return _stack_chk_guard;
}
