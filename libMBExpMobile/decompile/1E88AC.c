/*
 * func-name: _Z22change_selected_postfxRK9rglString
 * func-address: 0x1e88ac
 * export-type: decompile
 * callers: 0xd6e20, 0x31daec
 * callees: 0x1e869c, 0x20e0d8, 0x20e318
 */

int __fastcall change_selected_postfx(const rglString *a1)
{
  double *v2; // r4
  int v3; // r6
  int v4; // r7
  int v5; // r0
  double *v6; // r1
  double v7; // d22
  double v8; // d17
  __int64 v9; // d18
  double v10; // d19
  __int64 v11; // d20
  double v12; // d21

  v2 = (double *)game_postfx_params;
  if ( num_game_postfx_params >= 1 )
  {
    v3 = 0;
    v4 = 1;
    do
    {
      v5 = rglString::same_as((rglString *)&v2[v3], a1);
      v2 = (double *)game_postfx_params;
      v6 = 0;
      if ( v5 == 1 )
        v6 = (double *)(game_postfx_params + v3 * 8);
      if ( v4 >= num_game_postfx_params )
        break;
      ++v4;
      v3 += 25;
    }
    while ( !v6 );
    if ( v6 )
      v2 = v6;
  }
  if ( postfx_different((const rglPostFX_params *)&rgl_selected_postfx_params, (const rglPostFX_params *)v2) == 1 )
  {
    rglString::operator=(&rgl_selected_postfx_params, v2);
    v7 = v2[24];
    v8 = v2[23];
    v9 = *((_QWORD *)v2 + 20);
    v10 = v2[21];
    v11 = *((_QWORD *)v2 + 18);
    v12 = v2[19];
    *(double *)&dword_177BE28 = v2[22];
    dbl_177BE30 = v8;
    *(_QWORD *)&dword_177BE18 = v9;
    dbl_177BE20 = v10;
    *(_QWORD *)&dword_177BE08 = v11;
    dbl_177BE10 = v12;
    dbl_177BE38 = v7;
  }
  if ( rgl_auto_reset_postfx )
  {
    flt_3E5940 = (float)SLODWORD(flt_177BE0C) + 0.1;
    dword_3E5944 = 0;
    dword_3E5948 = 0;
    dword_3E594C = 0;
    dword_3E5958 = dword_177BE18;
    dbl_3E5950 = dbl_177BE10;
    dword_3E595C = dword_177BE1C;
    dword_3E5968 = dword_177BE28;
    dbl_3E5960 = dbl_177BE20;
    dword_3E596C = dword_177BE2C;
    qword_3E5978 = *(_QWORD *)&dbl_177BE38;
    dbl_3E5970 = dbl_177BE30;
    dword_3E5980 = 1078355558;
    dword_3E5984 = 1098907648;
    dword_3E5988 = 1124073472;
    dword_3E598C = 1065353216;
    dword_3E5990 = 1124073472;
    dword_3E5994 = 1092616192;
    dword_3E5998 = 1092616192;
    dword_3E599C = 1092616192;
    dword_3E59A0 = 1084227584;
    dword_3E59A4 = 1092616192;
    dword_3E59A8 = 1092616192;
    dword_3E59AC = 0x40000000;
    dword_3E59B0 = 1092616192;
    dword_3E59B4 = 1092616192;
    dword_3E59B8 = 1092616192;
    dword_3E59BC = 1065353216;
  }
  return 1;
}
