/*
 * func-name: _ZN15rglTable_widget12update_tableEv
 * func-address: 0x2185dc
 * export-type: decompile
 * callers: 0x122c38, 0x12c630
 * callees: 0x1b85dc, 0x2184a8
 */

int __fastcall rglTable_widget::update_table(rglTable_widget *this)
{
  int v2; // r1
  float *v3; // r4
  _DWORD *v4; // r5
  int v5; // r0
  int v6; // r0
  float v7; // s6
  void (__fastcall *v8)(int, float *); // r2
  float v9; // s2
  int v10; // r2
  int v11; // r4
  int v12; // r1
  int *v13; // r7
  unsigned int v14; // r3
  unsigned int v15; // r2
  int v16; // r6
  float v17; // s2
  _DWORD *v18; // r5
  int v19; // r0
  float v20; // s16
  int v21; // r1
  int v22; // r0
  void (__fastcall *v23)(int, float *); // r2
  int v24; // r0
  unsigned int v25; // r9
  int v26; // r8
  int v27; // r6
  int v28; // r0
  float v29; // s2
  float v30; // s0
  int v31; // r0
  int v32; // r1
  rglTable_row *v33; // r0
  int v34; // r5
  float v35; // s4
  float v36; // s0
  float v37; // s2
  int v38; // r1
  float v39; // s0
  int v40; // r0
  _DWORD *v42; // [sp+4h] [bp-64h]
  bool v43; // [sp+17h] [bp-51h] BYREF
  float v44[2]; // [sp+18h] [bp-50h] BYREF
  float v45[18]; // [sp+20h] [bp-48h] BYREF

  v3 = (float *)((char *)this + 5660);
  v2 = *((_DWORD *)this + 1415);
  v4 = (_DWORD *)*((_DWORD *)this + 219);
  v4[105] = v2;
  v4[106] = v2;
  v5 = v4[170];
  if ( v5 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 112))(v5, v4);
  }
  else
  {
    v4[103] = v2;
    v4[104] = v2;
  }
  (*(void (__fastcall **)(_DWORD *))(*v4 + 116))(v4);
  v6 = *((_DWORD *)this + 219);
  v7 = *v3 + *v3;
  v8 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v6 + 120);
  v9 = (float)(*((float *)this + 108) + (float)(*((float *)this + 165) * -1.7)) - v7;
  v45[0] = (float)(*((float *)this + 107) - *((float *)this + 1414)) - v7;
  v45[1] = v9;
  v8(v6, v45);
  v10 = *((_DWORD *)this + 1410);
  v42 = (_DWORD *)((char *)this + 5640);
  v11 = 0;
  v13 = (int *)((char *)this + 5636);
  v12 = *((_DWORD *)this + 1409);
  if ( v10 != v12 )
  {
    v14 = 0;
    v11 = 0;
    v15 = (v10 - v12) >> 2;
    do
    {
      v16 = *(_DWORD *)(v12 + 4 * v14++);
      v11 += *(unsigned __int8 *)(v16 + 881);
    }
    while ( v14 < v15 );
  }
  v17 = *((float *)this + 165);
  v18 = *(_DWORD **)(*((_DWORD *)this + 219) + 1864);
  v18[105] = 0;
  v18[106] = 0;
  v19 = v18[170];
  v20 = (float)((float)v11 * v17) * 1.1;
  if ( v19 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v19 + 112))(v19, v18);
  }
  else
  {
    v18[103] = 0;
    v18[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v18 + 116))(v18);
  v21 = *((_DWORD *)this + 219);
  v22 = *(_DWORD *)(v21 + 1864);
  v23 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v22 + 120);
  v44[0] = *(float *)(v21 + 428);
  v44[1] = (float)((float)v11 * v17) * 1.1;
  v23(v22, v44);
  v24 = *v13;
  if ( *v42 != *v13 )
  {
    v25 = 0;
    v26 = 0;
    do
    {
      v27 = *(_DWORD *)(v24 + 4 * v25);
      if ( *(_BYTE *)(v27 + 881) )
      {
        v29 = *((float *)this + 165);
        *(_DWORD *)(v27 + 420) = 0;
        v30 = (float)(v29 * 0.3) + (float)((float)((float)(v11 - 1 - v26) * v29) * 1.1);
        *(float *)(v27 + 424) = v30;
        v31 = *(_DWORD *)(v27 + 680);
        if ( v31 )
        {
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v31 + 112))(v31, v27);
        }
        else
        {
          *(_DWORD *)(v27 + 412) = 0;
          *(float *)(v27 + 416) = v30;
        }
        (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 116))(v27);
        v32 = v26 % 2;
        v33 = *(rglTable_row **)(*v13 + 4 * v25);
        if ( v26 % 2 != 1 )
          LOBYTE(v32) = 0;
        v43 = v32;
        rglTable_row::set_alternating_style(v33, &v43);
        ++v26;
      }
      else
      {
        *(_DWORD *)(v27 + 420) = 1092616192;
        *(_DWORD *)(v27 + 424) = 1092616192;
        v28 = *(_DWORD *)(v27 + 680);
        if ( v28 )
        {
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v28 + 112))(v28, v27);
        }
        else
        {
          *(_DWORD *)(v27 + 412) = 1092616192;
          *(_DWORD *)(v27 + 416) = 1092616192;
        }
        (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 116))(v27);
      }
      ++v25;
      v24 = *v13;
    }
    while ( v25 < (*v42 - *v13) >> 2 );
  }
  v34 = *((_DWORD *)this + 219);
  v35 = 0.0;
  v36 = *(float *)(v34 + 424);
  v37 = *(float *)(v34 + 432) - v20;
  v38 = *(_DWORD *)(v34 + 420);
  *(_DWORD *)(v34 + 420) = v38;
  if ( v37 > 0.0 )
    v35 = v37;
  v39 = v36 + v35;
  *(float *)(v34 + 424) = v39;
  v40 = *(_DWORD *)(v34 + 680);
  if ( v40 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v40 + 112))(v40, v34);
  }
  else
  {
    *(_DWORD *)(v34 + 412) = v38;
    *(float *)(v34 + 416) = v39;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 116))(v34);
  (*(void (**)(void))(**((_DWORD **)this + 219) + 120))();
  return rglScrollable_widget::update_sliders(*((rglScrollable_widget **)this + 219));
}
