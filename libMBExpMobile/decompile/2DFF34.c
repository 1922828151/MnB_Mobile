/*
 * func-name: _ZN15Tactical_window35set_presentations_widget_neighboursEP22Presentation_containeri
 * func-address: 0x2dff34
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x13e798, 0x3546d0
 */

int __fastcall Tactical_window::set_presentations_widget_neighbours(
        Tactical_window *this,
        Presentation_container *a2,
        int a3)
{
  Tactical_window *v3; // r9
  int v5; // r0
  int v6; // r4
  int v7; // r1
  int v8; // r2
  int v9; // r0
  bool v10; // zf
  int v11; // r0
  float *v12; // r8
  float *v13; // r7
  float *v14; // r10
  float *v15; // r11
  unsigned int v16; // r5
  int v17; // r4
  float *v18; // r9
  float v19; // s0
  float v20; // s2
  float v21; // s6
  float v22; // s4
  float v23; // s0
  _DWORD *v24; // r0
  _DWORD *k; // r1
  _DWORD *v26; // r0
  _DWORD *j; // r1
  _DWORD *v28; // r1
  _DWORD *v29; // r0
  _DWORD *v30; // r0
  _DWORD *i; // r1
  int result; // r0
  char *v33; // r1
  char *v34; // r4
  int v35; // r1
  char *v36; // r1
  char *v37; // r5
  int v38; // r1
  int v39; // [sp+4h] [bp-6Ch]
  _DWORD *v40; // [sp+8h] [bp-68h]
  int v41; // [sp+Ch] [bp-64h]
  int v42; // [sp+10h] [bp-60h]
  int v43; // [sp+14h] [bp-5Ch]
  int v44; // [sp+18h] [bp-58h]
  _DWORD *v46; // [sp+20h] [bp-50h]
  _DWORD *v47; // [sp+24h] [bp-4Ch]
  _DWORD *v48; // [sp+28h] [bp-48h]
  _DWORD *v49; // [sp+2Ch] [bp-44h]
  unsigned int *v50; // [sp+30h] [bp-40h]
  int v51; // [sp+34h] [bp-3Ch]
  int v52; // [sp+38h] [bp-38h]
  unsigned int v53; // [sp+3Ch] [bp-34h] BYREF
  _DWORD *v54[10]; // [sp+48h] [bp-28h] BYREF

  v3 = this;
  v39 = a3;
  v5 = *(_DWORD *)a2;
  v6 = 0;
  if ( *((_DWORD *)a2 + 1) != *(_DWORD *)a2 )
  {
    v6 = 0;
    if ( a3 < 0 )
      a3 = 0;
    v51 = a3;
    v50 = (unsigned int *)((char *)v3 + 4 * a3 + 396);
    v44 = (int)v3 + 324;
    v7 = (int)v3 + 24 * a3 + 324;
    v42 = (int)v3 + 348;
    v49 = (_DWORD *)((char *)v3 + 352);
    v41 = (int)v3 + 372;
    v48 = (_DWORD *)((char *)v3 + 376);
    v47 = (_DWORD *)((char *)v3 + 328);
    v46 = (_DWORD *)(v7 + 4);
    v8 = 0;
    v43 = v7;
    v40 = (_DWORD *)(v7 + 8);
    while ( 1 )
    {
      v52 = v8;
      v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 4 * v8) + 236))(*(_DWORD *)(v5 + 4 * v8));
      v10 = (v9 & 0xFFFFFFF7) == 1;
      if ( (v9 & 0xFFFFFFF7) != 1 )
        v10 = v9 == 10;
      if ( v10 )
        break;
LABEL_93:
      v5 = *(_DWORD *)a2;
      v8 = v52 + 1;
      if ( v52 + 1 >= (unsigned int)((*((_DWORD *)a2 + 1) - *(_DWORD *)a2) >> 2) )
        goto LABEL_94;
    }
    v11 = *(_DWORD *)a2;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = *(_DWORD *)(*(_DWORD *)a2 + 4 * v52);
    if ( *((_DWORD *)a2 + 1) == *(_DWORD *)a2 )
    {
LABEL_43:
      v23 = *(float *)(v16 + 412);
      v3 = this;
      if ( v23 >= 0.01 || *(float *)(v16 + 416) <= 0.07 )
      {
        if ( v23 <= 0.85 || *(float *)(v16 + 416) <= 0.07 )
        {
          if ( v23 <= 0.01 || v23 >= 0.85 || *(float *)(v16 + 416) <= 0.07 )
          {
            v53 = v16;
            v30 = (_DWORD *)*((_DWORD *)this + 89);
            for ( i = v49; v30; v30 = (_DWORD *)v30[2] )
            {
              while ( v30[4] < v16 )
              {
                v30 = (_DWORD *)v30[3];
                if ( !v30 )
                  goto LABEL_88;
              }
              i = v30;
            }
LABEL_88:
            if ( i == v49 || i[4] > v16 )
            {
              v54[0] = &v53;
              i = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    v42,
                    (int)i,
                    (int)&unk_3B2B78,
                    v54);
            }
            i[5] = v15;
            v6 = 1;
            i[6] = v14;
            i[7] = v13;
            i[8] = v12;
            if ( !*((_DWORD *)this + 100) )
              *((_DWORD *)this + 100) = v16;
          }
          else
          {
            v53 = v16;
            v28 = v46;
            v29 = (_DWORD *)*v40;
            if ( *v40 )
            {
              do
              {
                while ( v29[4] < v16 )
                {
                  v29 = (_DWORD *)v29[3];
                  if ( !v29 )
                    goto LABEL_77;
                }
                v28 = v29;
                v29 = (_DWORD *)v29[2];
              }
              while ( v29 );
            }
LABEL_77:
            if ( v28 == v46 || v28[4] > v16 )
            {
              v54[0] = &v53;
              v28 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      v43,
                      (int)v28,
                      (int)&unk_3B2B78,
                      v54);
            }
            v28[5] = v15;
            v28[6] = v14;
            v28[7] = v13;
            v28[8] = v12;
            v6 = v51;
            if ( !*v50 )
            {
              v6 = v51;
              *v50 = v16;
            }
          }
        }
        else
        {
          v53 = v16;
          v26 = (_DWORD *)*((_DWORD *)this + 95);
          for ( j = v48; v26; v26 = (_DWORD *)v26[2] )
          {
            while ( v26[4] < v16 )
            {
              v26 = (_DWORD *)v26[3];
              if ( !v26 )
                goto LABEL_63;
            }
            j = v26;
          }
LABEL_63:
          if ( j == v48 || j[4] > v16 )
          {
            v54[0] = &v53;
            j = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                  v41,
                  (int)j,
                  (int)&unk_3B2B78,
                  v54);
          }
          j[5] = v15;
          v6 = 2;
          j[6] = v14;
          j[7] = v13;
          j[8] = v12;
          if ( !*((_DWORD *)this + 101) )
            *((_DWORD *)this + 101) = v16;
        }
      }
      else
      {
        v53 = v16;
        v24 = (_DWORD *)*((_DWORD *)this + 83);
        for ( k = v47; v24; v24 = (_DWORD *)v24[2] )
        {
          while ( v24[4] < v16 )
          {
            v24 = (_DWORD *)v24[3];
            if ( !v24 )
              goto LABEL_50;
          }
          k = v24;
        }
LABEL_50:
        if ( k == v47 || k[4] > v16 )
        {
          v54[0] = &v53;
          k = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v44,
                (int)k,
                (int)&unk_3B2B78,
                v54);
        }
        k[5] = v15;
        v6 = 0;
        k[6] = v14;
        k[7] = v13;
        k[8] = v12;
        if ( !*((_DWORD *)this + 99) )
          *((_DWORD *)this + 99) = v16;
      }
      goto LABEL_93;
    }
    v17 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    while ( 1 )
    {
      v18 = *(float **)(v11 + 4 * v17);
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v18 + 236))(v18) != 9
        && (*(int (__fastcall **)(float *))(*(_DWORD *)v18 + 236))(v18) != 1
        && (*(int (__fastcall **)(float *))(*(_DWORD *)v18 + 236))(v18) != 10 )
      {
        goto LABEL_42;
      }
      v19 = *(float *)(v16 + 412);
      v20 = v18[103];
      if ( v15 )
      {
        if ( v20 >= v19 || v20 <= v15[103] )
          goto LABEL_21;
      }
      else
      {
        v15 = 0;
        if ( v20 >= v19 )
          goto LABEL_21;
      }
      if ( fabsf(v18[104] - *(float *)(v16 + 416)) < 0.01 )
        v15 = v18;
LABEL_21:
      if ( v14 )
      {
        if ( v20 <= v19 || v20 >= v14[103] )
          goto LABEL_28;
      }
      else
      {
        v14 = 0;
        if ( v20 <= v19 )
          goto LABEL_28;
      }
      if ( fabsf(v18[104] - *(float *)(v16 + 416)) < 0.01 )
        v14 = v18;
LABEL_28:
      v21 = *(float *)(v16 + 416);
      v22 = v18[104];
      if ( v13 )
      {
        if ( v22 <= v21 || v22 >= v13[104] )
          goto LABEL_35;
      }
      else
      {
        v13 = 0;
        if ( v22 <= v21 )
          goto LABEL_35;
      }
      if ( fabsf(v20 - v19) < 0.01 )
        v13 = v18;
LABEL_35:
      if ( v12 )
      {
        if ( v22 < v21 && v22 > v12[104] )
        {
LABEL_40:
          if ( fabsf(v20 - v19) < 0.01 )
            v12 = v18;
        }
      }
      else
      {
        v12 = 0;
        if ( v22 < v21 )
          goto LABEL_40;
      }
LABEL_42:
      v11 = *(_DWORD *)a2;
      if ( ++v17 >= (unsigned int)((*((_DWORD *)a2 + 1) - *(_DWORD *)a2) >> 2) )
        goto LABEL_43;
    }
  }
LABEL_94:
  if ( v39 < 0 )
  {
    result = *((_DWORD *)v3 + v6 + 99);
    if ( result )
    {
      if ( (*(_BYTE *)(result + 444) & 3) != 0 )
      {
        v36 = (char *)v3 + 24 * v6;
        v37 = v36 + 328;
        for ( result = *((_DWORD *)v36 + 84); (char *)result != v37; result = sub_3546D0(result) )
        {
          v38 = *(_DWORD *)(result + 16);
          if ( v38 && (*(_BYTE *)(v38 + 444) & 3) == 0 )
          {
            *((_DWORD *)v3 + 80) = v38;
            *((_DWORD *)v3 + 102) = v6;
          }
        }
      }
      else
      {
        *((_DWORD *)v3 + 80) = result;
        *((_DWORD *)v3 + 102) = v6;
      }
    }
  }
  else
  {
    result = *((_DWORD *)v3 + v39 + 99);
    if ( result )
    {
      if ( (*(_BYTE *)(result + 444) & 3) != 0 )
      {
        v33 = (char *)v3 + 24 * v39;
        v34 = v33 + 328;
        for ( result = *((_DWORD *)v33 + 84); (char *)result != v34; result = sub_3546D0(result) )
        {
          v35 = *(_DWORD *)(result + 16);
          if ( v35 )
          {
            if ( (*(_BYTE *)(v35 + 444) & 3) == 0 )
            {
              *((_DWORD *)v3 + 80) = v35;
              *((_DWORD *)v3 + 102) = v39;
            }
          }
        }
      }
      else
      {
        *((_DWORD *)v3 + 80) = result;
        *((_DWORD *)v3 + 102) = v39;
      }
    }
  }
  return result;
}
