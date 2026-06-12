/*
 * func-name: _ZN23Banner_selection_window27set_presentation_neighboursEv
 * func-address: 0x279b44
 * export-type: decompile
 * callers: 0x279938, 0x279f54
 * callees: 0x13e798, 0x3546d0
 */

int __fastcall Banner_selection_window::set_presentation_neighbours(Banner_selection_window *this)
{
  int v2; // r0
  int v3; // r3
  int v4; // r1
  unsigned int v5; // r11
  int v6; // r6
  int v7; // r9
  int v8; // r8
  int v9; // r10
  float *v10; // r7
  int v11; // r0
  float v12; // s0
  float *v13; // r0
  float v14; // s2
  float v15; // s6
  float v16; // s4
  int v17; // r0
  _DWORD *v18; // r1
  _DWORD *i; // r0
  int result; // r0
  int v21; // r1
  int v22; // [sp+8h] [bp-58h]
  float *v23; // [sp+14h] [bp-4Ch] BYREF
  float **v24; // [sp+20h] [bp-40h] BYREF

  v2 = *((_DWORD *)this + 112);
  if ( *((_DWORD *)this + 113) != v2 )
  {
    v3 = 0;
    while ( 1 )
    {
      v22 = v3;
      if ( ((*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 4 * v3) + 236))(*(_DWORD *)(v2 + 4 * v3)) & 0xFFFFFFF7) != 1 )
      {
        v2 = *((_DWORD *)this + 112);
        v4 = *((_DWORD *)this + 113);
        goto LABEL_59;
      }
      v2 = *((_DWORD *)this + 112);
      if ( *((_DWORD *)this + 113) != v2 )
        break;
      v4 = *((_DWORD *)this + 112);
LABEL_59:
      v3 = v22 + 1;
      if ( v22 + 1 >= (unsigned int)((v4 - v2) >> 2) )
        goto LABEL_60;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = *(float **)(v2 + 4 * v22);
    while ( 1 )
    {
      if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 4 * v5) + 236))(*(_DWORD *)(v2 + 4 * v5)) != 9 )
      {
        v11 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v11 + 236))(v11) != 1 )
        {
          v13 = *(float **)(*((_DWORD *)this + 112) + 4 * v5);
          goto LABEL_40;
        }
      }
      v12 = v10[103];
      v13 = *(float **)(*((_DWORD *)this + 112) + 4 * v5);
      v14 = v13[103];
      if ( v9 )
      {
        if ( v14 >= v12 || v14 <= *(float *)(v9 + 412) )
          goto LABEL_17;
      }
      else
      {
        v9 = 0;
        if ( v14 >= v12 )
          goto LABEL_17;
      }
      if ( fabsf(v13[104] - v10[104]) < 0.01 )
        v9 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
LABEL_17:
      if ( v8 )
      {
        if ( v14 <= v12 || v14 >= *(float *)(v8 + 412) )
          goto LABEL_24;
      }
      else
      {
        v8 = 0;
        if ( v14 <= v12 )
          goto LABEL_24;
      }
      if ( fabsf(v13[104] - v10[104]) < 0.01 )
        v8 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
LABEL_24:
      v15 = v10[104];
      v16 = v13[104];
      if ( v7 )
      {
        if ( v16 <= v15 || v16 >= *(float *)(v7 + 416) )
          goto LABEL_31;
      }
      else
      {
        v7 = 0;
        if ( v16 <= v15 )
          goto LABEL_31;
      }
      if ( fabsf(v14 - v12) < 0.01 )
        v7 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
LABEL_31:
      if ( v6 )
      {
        if ( v16 < v15 && v16 > *(float *)(v6 + 416) )
        {
LABEL_36:
          if ( fabsf(v14 - v12) < 0.01 )
            v6 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
        }
      }
      else
      {
        v6 = 0;
        if ( v16 < v15 )
          goto LABEL_36;
      }
LABEL_40:
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v13 + 236))(v13) == 1
        && (*(int (__fastcall **)(float *))(*(_DWORD *)v10 + 236))(v10) == 9
        && v10[104] < 0.5 )
      {
        v6 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
      }
      v17 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 236))(v17) == 9
        && (*(int (__fastcall **)(float *))(*(_DWORD *)v10 + 236))(v10) == 1
        && *(float *)(*(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5) + 416) < 0.5 )
      {
        v7 = *(_DWORD *)(*((_DWORD *)this + 112) + 4 * v5);
      }
      v23 = v10;
      v18 = (_DWORD *)((char *)this + 328);
      for ( i = (_DWORD *)*((_DWORD *)this + 83); i; i = (_DWORD *)i[2] )
      {
        while ( i[4] < (unsigned int)v10 )
        {
          i = (_DWORD *)i[3];
          if ( !i )
            goto LABEL_53;
        }
        v18 = i;
      }
LABEL_53:
      if ( v18 == (_DWORD *)((char *)this + 328) || v18[4] > (unsigned int)v10 )
      {
        v24 = &v23;
        v18 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                (int)this + 324,
                (int)v18,
                (int)&unk_3B2B78,
                &v24);
      }
      v18[5] = v9;
      ++v5;
      v18[6] = v8;
      v18[7] = v7;
      v18[8] = v6;
      if ( !*((_DWORD *)this + 99) )
        *((_DWORD *)this + 99) = v10;
      v2 = *((_DWORD *)this + 112);
      v4 = *((_DWORD *)this + 113);
      if ( v5 >= (v4 - v2) >> 2 )
        goto LABEL_59;
    }
  }
LABEL_60:
  result = *((_DWORD *)this + 99);
  if ( result )
  {
    if ( (*(_BYTE *)(result + 444) & 3) != 0 )
    {
      for ( result = *((_DWORD *)this + 84);
            (Banner_selection_window *)result != (Banner_selection_window *)((char *)this + 328);
            result = sub_3546D0(result) )
      {
        v21 = *(_DWORD *)(result + 16);
        if ( v21 )
        {
          if ( (*(_BYTE *)(v21 + 444) & 3) == 0 )
          {
            *((_DWORD *)this + 80) = v21;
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
