/*
 * func-name: _ZN10Map_window20get_map_camera_inputEf
 * func-address: 0x324274
 * export-type: decompile
 * callers: 0x31fe68
 * callees: 0x50ec0, 0x5113c, 0x512ec, 0x1dcf10
 */

float *__fastcall Map_window::get_map_camera_input(Map_window *this, float a2)
{
  float v4; // s28
  float v5; // s30
  float v6; // s19
  float v7; // s17
  float v8; // r5
  float v9; // s26
  float v10; // s18
  float v11; // r0
  float v12; // s20
  float v13; // s24
  float v14; // s22
  float v15; // s26
  int v16; // r2
  float v17; // s0
  float v18; // s0
  float v19; // s0
  float v20; // s0
  _BOOL4 v21; // r0
  float v22; // s0
  _BOOL4 v23; // r0
  float v24; // s0
  _BOOL4 v25; // r0
  float v26; // s0
  _BOOL4 v27; // r0
  float v28; // s0
  float v29; // s20
  int v30; // r1
  int v31; // r0
  int v32; // r6
  float v33; // s0
  float v34; // s22
  float v35; // s24
  float v36; // s26
  float *result; // r0
  float v38; // s0
  float v39; // s2
  float v40; // s0

  if ( SHIWORD(dword_45099C) < 3824 )
  {
    v5 = 0.0;
    if ( SHIWORD(dword_45099C) > -3824 )
      v4 = 0.0;
    else
      v4 = (float)-SHIWORD(dword_45099C) * 0.000030518;
  }
  else
  {
    v4 = 0.0;
    v5 = (float)SHIWORD(dword_45099C) * 0.000030518;
  }
  if ( (__int16)dword_45099C < 3824 )
  {
    v7 = 0.0;
    if ( (__int16)dword_45099C > -3824 )
      v6 = 0.0;
    else
      v6 = (float)-(__int16)dword_45099C * 0.000030518;
  }
  else
  {
    v6 = 0.0;
    v7 = (float)(__int16)dword_45099C * 0.000030518;
  }
  v8 = *((float *)this + 285);
  v9 = sinf(COERCE_FLOAT(LODWORD(v8) ^ 0x80000000));
  v10 = 0.0;
  v11 = cosf(v8);
  v12 = v11 - (float)(v9 * 0.0);
  v13 = v11 + (float)(v9 * 0.0);
  v14 = (float)(v11 * 0.0) - v9;
  v15 = v9 + (float)(v11 * 0.0);
  if ( dword_4506A8 == 3
    || (v5 > 0.0 || v4 > 0.0 || v6 > 0.0) && (rglKeys::set_controller_state((int)rgl_keys, 3), dword_4506A8 == 3) )
  {
    v16 = *(_DWORD *)(cur_game + 103272);
    if ( !v16 && v6 > 0.0 )
    {
      v17 = *((float *)this + 287) + 10.0;
      *((float *)this + 288) = *((float *)this + 288) - (float)(v6 * (float)((float)(v13 * v17) * a2));
      *((float *)this + 289) = *((float *)this + 289) - (float)(v6 * (float)((float)(v15 * v17) * a2));
      *(_BYTE *)(cur_game + 1752) = 0;
      *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
      v16 = *(_DWORD *)(cur_game + 103272);
    }
    if ( !v16 && v7 > 0.0 )
    {
      v18 = *((float *)this + 287) + 10.0;
      *((float *)this + 288) = *((float *)this + 288) + (float)(v7 * (float)((float)(v13 * v18) * a2));
      *((float *)this + 289) = *((float *)this + 289) + (float)(v7 * (float)((float)(v15 * v18) * a2));
      *(_BYTE *)(cur_game + 1752) = 0;
      *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
      v16 = *(_DWORD *)(cur_game + 103272);
    }
    if ( !v16 && v5 > 0.0 )
    {
      v19 = *((float *)this + 287) + 10.0;
      *((float *)this + 288) = *((float *)this + 288) + (float)(v5 * (float)((float)(v14 * v19) * a2));
      *((float *)this + 289) = *((float *)this + 289) + (float)(v5 * (float)((float)(v12 * v19) * a2));
      *(_BYTE *)(cur_game + 1752) = 0;
      *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
      v16 = *(_DWORD *)(cur_game + 103272);
    }
    if ( !v16 && v4 > 0.0 )
    {
      v20 = *((float *)this + 287) + 10.0;
      *((float *)this + 288) = *((float *)this + 288) - (float)(v4 * (float)((float)(v14 * v20) * a2));
      *((float *)this + 289) = *((float *)this + 289) - (float)(v4 * (float)((float)(v12 * v20) * a2));
      *(_BYTE *)(cur_game + 1752) = 0;
      *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
    }
  }
  if ( !*(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) )
  {
    v21 = 0;
    if ( dword_7B9730 >= 0 )
      v21 = rgl_keys[dword_7B9730] != 0;
    if ( dword_7B9734 < 0 )
    {
      if ( !v21 )
        goto LABEL_36;
    }
    else if ( !v21 && rgl_keys[dword_7B9734] == 0 )
    {
      goto LABEL_36;
    }
    v22 = *((float *)this + 287) + 10.0;
    *((float *)this + 288) = *((float *)this + 288) - (float)((float)(v13 * v22) * a2);
    *((float *)this + 289) = *((float *)this + 289) - (float)((float)(v15 * v22) * a2);
    *(_BYTE *)(cur_game + 1752) = 0;
    *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
    rglKeys::set_controller_state((int)rgl_keys, 0);
    if ( *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) )
      goto LABEL_57;
LABEL_36:
    v23 = 0;
    if ( dword_7B9738 >= 0 )
      v23 = rgl_keys[dword_7B9738] != 0;
    if ( dword_7B973C < 0 )
    {
      if ( !v23 )
        goto LABEL_43;
    }
    else if ( !v23 && rgl_keys[dword_7B973C] == 0 )
    {
      goto LABEL_43;
    }
    v24 = *((float *)this + 287) + 10.0;
    *((float *)this + 288) = *((float *)this + 288) + (float)((float)(v13 * v24) * a2);
    *((float *)this + 289) = *((float *)this + 289) + (float)((float)(v15 * v24) * a2);
    *(_BYTE *)(cur_game + 1752) = 0;
    *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
    rglKeys::set_controller_state((int)rgl_keys, 0);
    if ( *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) )
      goto LABEL_57;
LABEL_43:
    v25 = 0;
    if ( game_keys[0] >= 0 )
      v25 = rgl_keys[game_keys[0]] != 0;
    if ( dword_7B9724 < 0 )
    {
      if ( !v25 )
        goto LABEL_50;
    }
    else if ( !v25 && rgl_keys[dword_7B9724] == 0 )
    {
      goto LABEL_50;
    }
    v26 = *((float *)this + 287) + 10.0;
    *((float *)this + 288) = *((float *)this + 288) + (float)((float)(v14 * v26) * a2);
    *((float *)this + 289) = *((float *)this + 289) + (float)((float)(v12 * v26) * a2);
    *(_BYTE *)(cur_game + 1752) = 0;
    *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
    rglKeys::set_controller_state((int)rgl_keys, 0);
    if ( *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) )
      goto LABEL_57;
LABEL_50:
    v27 = 0;
    if ( dword_7B9728 >= 0 )
      v27 = rgl_keys[dword_7B9728] != 0;
    if ( dword_7B972C < 0 )
    {
      if ( !v27 )
        goto LABEL_57;
    }
    else if ( !v27 && rgl_keys[dword_7B972C] == 0 )
    {
      goto LABEL_57;
    }
    v28 = *((float *)this + 287) + 10.0;
    *((float *)this + 288) = *((float *)this + 288) - (float)((float)(v14 * v28) * a2);
    *((float *)this + 289) = *((float *)this + 289) - (float)((float)(v12 * v28) * a2);
    *(_BYTE *)(cur_game + 1752) = 0;
    *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
    rglKeys::set_controller_state((int)rgl_keys, 0);
  }
LABEL_57:
  if ( (__int16)dword_4509A0 < 3824 )
  {
    v29 = 0.0;
    if ( (__int16)dword_4509A0 <= -3824 )
      v10 = (float)-(__int16)dword_4509A0 * 0.000030518;
  }
  else
  {
    v29 = (float)(__int16)dword_4509A0 * 0.000030518;
  }
  if ( dword_4506A8 != 3 && v29 > 0.0 )
    rglKeys::set_controller_state((int)rgl_keys, 3);
  v30 = rgl_keys[0];
  v31 = *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game);
  if ( !v31 && rgl_keys[0] )
  {
    *((float *)this + 286) = (float)(a2 * 1.1) + *((float *)this + 286);
    rglKeys::set_controller_state((int)rgl_keys, 0);
    v30 = rgl_keys[0];
    v31 = *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game);
  }
  if ( !v31 && v30 )
  {
    *((float *)this + 286) = *((float *)this + 286) + (float)(a2 * -1.1);
    rglKeys::set_controller_state((int)rgl_keys, 0);
    v31 = *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game);
  }
  if ( !v31 && dword_4506A8 == 3 )
  {
    if ( v29 > 0.0 )
      *((float *)this + 290) = (float)((float)(a2 * 1.1) * v29) + *((float *)this + 290);
    if ( v10 > 0.0 )
      *((float *)this + 290) = *((float *)this + 290) + (float)((float)(a2 * -1.1) * v10);
  }
  v32 = 0;
  if ( rgl_keys[0] )
  {
    v32 = 0;
    *((float *)this + 290) = (float)(a2 * 1.1) + *((float *)this + 290);
    rglKeys::set_controller_state((int)rgl_keys, 0);
    if ( rgl_keys[0] )
    {
      *((float *)this + 290) = *((float *)this + 290) - (float)(a2 * 1.1);
      rglKeys::set_controller_state((int)rgl_keys, 0);
      v32 = rgl_keys[0];
      if ( rgl_keys[0] )
        v32 = 1;
    }
  }
  if ( v32 == 1 && !*(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) && !dword_44FEA8 )
  {
    *((_BYTE *)this + 1176) = 0;
    rglKeys::set_controller_state((int)rgl_keys, 0);
  }
  v33 = -1.0;
  if ( (float)(flt_3E61A8 * 0.1) >= -1.0 )
  {
    v33 = flt_3E61A8 * 0.1;
    if ( (float)(flt_3E61A8 * 0.1) > 1.0 )
      v33 = 1.0;
  }
  v34 = -2.0;
  if ( (float)(flt_3E61AC * 0.1) >= -2.0 )
  {
    v34 = flt_3E61AC * 0.1;
    if ( (float)(flt_3E61AC * 0.1) > 2.0 )
      v34 = 2.0;
  }
  if ( !*(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) && (float)SLODWORD(flt_450948) != 0.0 )
    *((_BYTE *)this + 1176) = 1;
  *((float *)this + 290) = (float)(v33 * a2) + *((float *)this + 290);
  if ( !*(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) && rgl_keys[0] )
  {
    *((float *)this + 290) = *((float *)this + 290)
                           + (float)((float)((float)(expf(flt_451118 * 4.0) * 0.03) * a2) * (float)(int)qword_450984);
    rglKeys::set_controller_state((int)rgl_keys, 0);
  }
  if ( SHIWORD(dword_4509A0) < 3824 )
  {
    v36 = 0.0;
    if ( SHIWORD(dword_4509A0) > -3824 )
      v35 = 0.0;
    else
      v35 = (float)-SHIWORD(dword_4509A0) * 0.000030518;
  }
  else
  {
    v35 = 0.0;
    v36 = (float)SHIWORD(dword_4509A0) * 0.000030518;
  }
  if ( dword_4506A8 != 3 && v29 > 0.0 )
    rglKeys::set_controller_state((int)rgl_keys, 3);
  result = *(float **)((char *)&stru_19368.st_name + cur_game);
  if ( !result )
  {
    if ( dword_4506A8 == 3 )
    {
      if ( v36 > 0.0 )
        *((float *)this + 291) = *((float *)this + 291) + (float)(v36 * (float)(*((float *)this + 287) * -0.15));
      if ( v35 > 0.0 )
        *((float *)this + 291) = *((float *)this + 291) + (float)(v35 * (float)(*((float *)this + 287) * 0.15));
    }
    if ( v34 != 0.0 || (result = &flt_45098C, (float)SLODWORD(flt_45098C) != 0.0) )
    {
      v38 = *((float *)this + 287);
      result = &flt_45098C;
      v39 = *((float *)this + 291) - (float)(v34 * (float)(v38 * a2));
      *((float *)this + 291) = v39;
      if ( (float)SLODWORD(flt_45098C) <= 0.0 )
      {
        if ( (float)SLODWORD(flt_45098C) >= 0.0 )
          return result;
        v40 = v39 + (float)(v38 * 0.15);
      }
      else
      {
        v40 = v39 + (float)(v38 * -0.15);
      }
      *((float *)this + 291) = v40;
      return (float *)rglKeys::set_controller_state((int)rgl_keys, 0);
    }
  }
  return result;
}
