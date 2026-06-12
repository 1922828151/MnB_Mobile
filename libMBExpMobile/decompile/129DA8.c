/*
 * func-name: _ZN25Multiplayer_client_window14update_widgetsEv
 * func-address: 0x129da8
 * export-type: decompile
 * callers: 0x122c38, 0x12f06c
 * callees: 0x13e798, 0x3546d0
 */

int __fastcall Multiplayer_client_window::update_widgets(Multiplayer_client_window *this)
{
  char *v2; // r5
  unsigned int v3; // r0
  int v4; // r6
  char *v5; // r1
  char *v6; // r2
  char *v7; // r1
  unsigned int v8; // r0
  int v9; // r6
  int v10; // r7
  char *i; // r2
  char *v12; // r1
  unsigned int v13; // r0
  int v14; // r6
  int v15; // r7
  char *j; // r2
  char *v17; // r1
  unsigned int v18; // r0
  int v19; // r6
  int v20; // r7
  char *k; // r2
  char *v22; // r1
  unsigned int v23; // r0
  int v24; // r8
  int v25; // r6
  int v26; // r7
  char *m; // r2
  char *v28; // r1
  unsigned int v29; // r0
  int v30; // r6
  int v31; // r7
  char *n; // r2
  int result; // r0
  int v34; // r1
  unsigned int v35; // [sp+4h] [bp-2Ch] BYREF
  _BYTE v36[8]; // [sp+8h] [bp-28h] BYREF
  _DWORD v37[8]; // [sp+10h] [bp-20h] BYREF

  v2 = (char *)this + 328;
  v3 = *((_DWORD *)this + 117);
  v4 = *((_DWORD *)this + 122);
  v5 = v2;
  v35 = v3;
  v6 = (char *)*((_DWORD *)this + 83);
  if ( v6 )
  {
    v5 = v2;
    do
    {
      while ( *((_DWORD *)v6 + 4) < v3 )
      {
        v6 = (char *)*((_DWORD *)v6 + 3);
        if ( !v6 )
          goto LABEL_7;
      }
      v5 = v6;
      v6 = (char *)*((_DWORD *)v6 + 2);
    }
    while ( v6 );
  }
LABEL_7:
  if ( v5 == v2 || *((_DWORD *)v5 + 4) > v3 )
  {
    v37[0] = &v35;
    v5 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (char *)this + 324,
                   v5,
                   &unk_3A5FDC,
                   v37,
                   v36);
  }
  *((_DWORD *)v5 + 5) = 0;
  *((_DWORD *)v5 + 6) = 0;
  *((_DWORD *)v5 + 7) = 0;
  *((_DWORD *)v5 + 8) = v4;
  v7 = v2;
  v8 = *((_DWORD *)this + 122);
  v9 = *((_DWORD *)this + 115);
  v10 = *((_DWORD *)this + 117);
  v35 = v8;
  for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
  {
    while ( *((_DWORD *)i + 4) >= v8 )
    {
      v7 = i;
      i = (char *)*((_DWORD *)i + 2);
      if ( !i )
        goto LABEL_15;
    }
  }
LABEL_15:
  if ( v7 == v2 || *((_DWORD *)v7 + 4) > v8 )
  {
    v37[0] = &v35;
    v7 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (char *)this + 324,
                   v7,
                   &unk_3A5FDC,
                   v37,
                   v36);
  }
  *((_DWORD *)v7 + 5) = 0;
  *((_DWORD *)v7 + 6) = 0;
  *((_DWORD *)v7 + 7) = v10;
  *((_DWORD *)v7 + 8) = v9;
  v12 = v2;
  v13 = *((_DWORD *)this + 115);
  v14 = *((_DWORD *)this + 111);
  v15 = *((_DWORD *)this + 122);
  v35 = v13;
  for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
  {
    while ( *((_DWORD *)j + 4) >= v13 )
    {
      v12 = j;
      j = (char *)*((_DWORD *)j + 2);
      if ( !j )
        goto LABEL_23;
    }
  }
LABEL_23:
  if ( v12 == v2 || *((_DWORD *)v12 + 4) > v13 )
  {
    v37[0] = &v35;
    v12 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (char *)this + 324,
                    v12,
                    &unk_3A5FDC,
                    v37,
                    v36);
  }
  *((_DWORD *)v12 + 5) = 0;
  *((_DWORD *)v12 + 6) = 0;
  *((_DWORD *)v12 + 7) = v15;
  *((_DWORD *)v12 + 8) = v14;
  v17 = v2;
  v18 = *((_DWORD *)this + 112);
  v19 = *((_DWORD *)this + 113);
  v20 = *((_DWORD *)this + 122);
  v35 = v18;
  for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
  {
    while ( *((_DWORD *)k + 4) >= v18 )
    {
      v17 = k;
      k = (char *)*((_DWORD *)k + 2);
      if ( !k )
        goto LABEL_31;
    }
  }
LABEL_31:
  if ( v17 == v2 || *((_DWORD *)v17 + 4) > v18 )
  {
    v37[0] = &v35;
    v17 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (char *)this + 324,
                    v17,
                    &unk_3A5FDC,
                    v37,
                    v36);
  }
  *((_DWORD *)v17 + 5) = v19;
  *((_DWORD *)v17 + 6) = 0;
  *((_DWORD *)v17 + 7) = v20;
  *((_DWORD *)v17 + 8) = 0;
  v22 = v2;
  v23 = *((_DWORD *)this + 113);
  v24 = *((_DWORD *)this + 112);
  v25 = *((_DWORD *)this + 111);
  v26 = *((_DWORD *)this + 115);
  v35 = v23;
  for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
  {
    while ( *((_DWORD *)m + 4) >= v23 )
    {
      v22 = m;
      m = (char *)*((_DWORD *)m + 2);
      if ( !m )
        goto LABEL_39;
    }
  }
LABEL_39:
  if ( v22 == v2 || *((_DWORD *)v22 + 4) > v23 )
  {
    v37[0] = &v35;
    v22 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (char *)this + 324,
                    v22,
                    &unk_3A5FDC,
                    v37,
                    v36);
  }
  *((_DWORD *)v22 + 5) = v25;
  *((_DWORD *)v22 + 6) = v24;
  *((_DWORD *)v22 + 7) = v26;
  *((_DWORD *)v22 + 8) = 0;
  v28 = v2;
  v29 = *((_DWORD *)this + 111);
  v30 = *((_DWORD *)this + 113);
  v31 = *((_DWORD *)this + 122);
  v35 = v29;
  for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
  {
    while ( *((_DWORD *)n + 4) >= v29 )
    {
      v28 = n;
      n = (char *)*((_DWORD *)n + 2);
      if ( !n )
        goto LABEL_47;
    }
  }
LABEL_47:
  if ( v28 == v2 || *((_DWORD *)v28 + 4) > v29 )
  {
    v37[0] = &v35;
    v28 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (char *)this + 324,
                    v28,
                    &unk_3A5FDC,
                    v37,
                    v36);
  }
  *((_DWORD *)v28 + 5) = 0;
  *((_DWORD *)v28 + 6) = v30;
  *((_DWORD *)v28 + 7) = v31;
  *((_DWORD *)v28 + 8) = 0;
  result = *((_DWORD *)this + 117);
  *((_DWORD *)this + 99) = result;
  if ( result )
  {
    if ( (*(_BYTE *)(result + 444) & 3) != 0 )
    {
      for ( result = *((_DWORD *)this + 84); (char *)result != v2; result = sub_3546D0() )
      {
        v34 = *(_DWORD *)(result + 16);
        if ( v34 )
        {
          if ( (*(_BYTE *)(v34 + 444) & 3) == 0 )
          {
            *((_DWORD *)this + 80) = v34;
            *((_DWORD *)this + 102) = 0;
          }
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = result;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return result;
}
