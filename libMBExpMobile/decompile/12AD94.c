/*
 * func-name: _ZN28rglWidget_gamepad_controller11swap_widgetEiP14rglWidget_baseS1_
 * func-address: 0x12ad94
 * export-type: decompile
 * callers: 0x122c38
 * callees: 0x13e798, 0x3546d0
 */

int __fastcall rglWidget_gamepad_controller::swap_widget(
        rglWidget_gamepad_controller *this,
        int a2,
        rglWidget_base *a3,
        rglWidget_base *a4)
{
  char *v6; // r10
  char *v7; // r6
  int v8; // r7
  int v9; // r5
  char *v10; // r8
  unsigned int v11; // r2
  _DWORD *v12; // r3
  int v13; // r1
  unsigned int v14; // r2
  _DWORD *v15; // r3
  int v16; // r1
  unsigned int v17; // r2
  _DWORD *v18; // r3
  int v19; // r1
  unsigned int v20; // r0
  int v21; // r5
  unsigned int v22; // t1
  int v23; // r1
  _DWORD *i; // r2
  _DWORD *v25; // r10
  _DWORD *v26; // t1
  _DWORD *v27; // r0
  int v28; // r1
  _DWORD *v29; // r3
  int v30; // r7
  _QWORD *v31; // r4
  _QWORD *v32; // r0
  __int64 v33; // d17
  rglWidget_base *v35; // [sp+8h] [bp-38h] BYREF
  rglWidget_base *v36; // [sp+Ch] [bp-34h] BYREF
  _BYTE v37[8]; // [sp+10h] [bp-30h] BYREF
  _DWORD v38[10]; // [sp+18h] [bp-28h] BYREF

  v35 = a4;
  v6 = (char *)this + 24 * a2;
  v36 = a3;
  v7 = v6 + 8;
  v8 = 0;
  v9 = *((_DWORD *)v6 + 4);
  if ( (char *)v9 != v6 + 8 )
  {
    v10 = v6 + 4;
    while ( *(rglWidget_base **)(v9 + 16) != a3 )
    {
      v9 = sub_3546D0(v9);
      if ( (char *)v9 == v7 )
        return v8;
    }
    v11 = *(_DWORD *)(v9 + 24);
    if ( v11 )
    {
      v12 = (_DWORD *)*((_DWORD *)v6 + 3);
      v13 = (int)(v6 + 8);
      if ( v12 )
      {
        v13 = (int)(v6 + 8);
        do
        {
          while ( v12[4] < v11 )
          {
            v12 = (_DWORD *)v12[3];
            if ( !v12 )
              goto LABEL_13;
          }
          v13 = (int)v12;
          v12 = (_DWORD *)v12[2];
        }
        while ( v12 );
      }
LABEL_13:
      if ( (char *)v13 == v7 || v11 < *(_DWORD *)(v13 + 16) )
      {
        v38[0] = v9 + 24;
        v13 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v6 + 4,
                v13,
                &unk_3A5FDC,
                v38,
                v37);
      }
      *(_DWORD *)(v13 + 20) = a4;
    }
    v14 = *(_DWORD *)(v9 + 28);
    if ( v14 )
    {
      v15 = (_DWORD *)*((_DWORD *)v6 + 3);
      v16 = (int)(v6 + 8);
      if ( v15 )
      {
        v16 = (int)(v6 + 8);
        do
        {
          while ( v15[4] < v14 )
          {
            v15 = (_DWORD *)v15[3];
            if ( !v15 )
              goto LABEL_24;
          }
          v16 = (int)v15;
          v15 = (_DWORD *)v15[2];
        }
        while ( v15 );
      }
LABEL_24:
      if ( (char *)v16 == v7 || v14 < *(_DWORD *)(v16 + 16) )
      {
        v38[0] = v9 + 28;
        v16 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v6 + 4,
                v16,
                &unk_3A5FDC,
                v38,
                v37);
      }
      *(_DWORD *)(v16 + 32) = v35;
    }
    v17 = *(_DWORD *)(v9 + 20);
    if ( v17 )
    {
      v18 = (_DWORD *)*((_DWORD *)v6 + 3);
      v19 = (int)(v6 + 8);
      if ( v18 )
      {
        v19 = (int)(v6 + 8);
        do
        {
          while ( v18[4] < v17 )
          {
            v18 = (_DWORD *)v18[3];
            if ( !v18 )
              goto LABEL_35;
          }
          v19 = (int)v18;
          v18 = (_DWORD *)v18[2];
        }
        while ( v18 );
      }
LABEL_35:
      if ( (char *)v19 == v7 || v17 < *(_DWORD *)(v19 + 16) )
      {
        v38[0] = v9 + 20;
        v19 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v6 + 4,
                v19,
                &unk_3A5FDC,
                v38,
                v37);
      }
      *(_DWORD *)(v19 + 24) = v35;
    }
    v22 = *(_DWORD *)(v9 + 32);
    v21 = v9 + 32;
    v20 = v22;
    if ( v22 )
    {
      v23 = (int)(v6 + 8);
      v26 = (_DWORD *)*((_DWORD *)v6 + 3);
      v25 = v6 + 12;
      for ( i = v26; i; i = (_DWORD *)i[3] )
      {
        while ( i[4] >= v20 )
        {
          v23 = (int)i;
          i = (_DWORD *)i[2];
          if ( !i )
            goto LABEL_45;
        }
      }
LABEL_45:
      if ( (char *)v23 == v7 || v20 < *(_DWORD *)(v23 + 16) )
      {
        v38[0] = v21;
        v23 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v10,
                v23,
                &unk_3A5FDC,
                v38,
                v37);
      }
      *(_DWORD *)(v23 + 28) = v35;
    }
    else
    {
      v25 = v6 + 12;
    }
    v27 = (_DWORD *)*v25;
    v28 = (int)v7;
    if ( *v25 )
    {
      v29 = (_DWORD *)*v25;
      v28 = (int)v7;
      do
      {
        while ( v29[4] < (unsigned int)v35 )
        {
          v29 = (_DWORD *)v29[3];
          if ( !v29 )
            goto LABEL_56;
        }
        v28 = (int)v29;
        v29 = (_DWORD *)v29[2];
      }
      while ( v29 );
    }
LABEL_56:
    if ( (char *)v28 == v7 || (unsigned int)v35 < *(_DWORD *)(v28 + 16) )
    {
      v38[0] = &v35;
      v28 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
              v10,
              v28,
              &unk_3A5FDC,
              v38,
              v37);
      v27 = (_DWORD *)*v25;
    }
    if ( v27 )
    {
      v30 = (int)v7;
      do
      {
        while ( v27[4] < (unsigned int)v36 )
        {
          v27 = (_DWORD *)v27[3];
          if ( !v27 )
            goto LABEL_67;
        }
        v30 = (int)v27;
        v27 = (_DWORD *)v27[2];
      }
      while ( v27 );
    }
    else
    {
      v30 = (int)v7;
    }
LABEL_67:
    v31 = (_QWORD *)(v28 + 20);
    if ( (char *)v30 == v7 || (unsigned int)v36 < *(_DWORD *)(v30 + 16) )
    {
      v38[0] = &v36;
      v30 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
              v10,
              v30,
              &unk_3A5FDC,
              v38,
              v37);
    }
    v32 = (_QWORD *)(v30 + 20);
    v8 = 1;
    v33 = v32[1];
    *v31 = *v32;
    v31[1] = v33;
  }
  return v8;
}
