/*
 * func-name: _Z22change_selected_postfxPK16rglPostFX_params
 * func-address: 0x1e8818
 * export-type: decompile
 * callers: 0x1555e0, 0x24a1c4
 * callees: 0x1e869c, 0x20e0d8
 */

int __fastcall change_selected_postfx(const rglPostFX_params *a1)
{
  int v2; // r5
  double v3; // d22
  double v4; // d17
  __int64 v5; // d18
  double v6; // d19
  __int64 v7; // d20
  double v8; // d21

  v2 = postfx_different((const rglPostFX_params *)&rgl_selected_postfx_params, a1);
  if ( v2 == 1 )
  {
    rglString::operator=(&rgl_selected_postfx_params, a1);
    v3 = *((double *)a1 + 24);
    v4 = *((double *)a1 + 23);
    v5 = *((_QWORD *)a1 + 20);
    v6 = *((double *)a1 + 21);
    v7 = *((_QWORD *)a1 + 18);
    v8 = *((double *)a1 + 19);
    *(_QWORD *)&dword_177BE28 = *((_QWORD *)a1 + 22);
    dbl_177BE30 = v4;
    *(_QWORD *)&dword_177BE18 = v5;
    dbl_177BE20 = v6;
    *(_QWORD *)&dword_177BE08 = v7;
    dbl_177BE10 = v8;
    dbl_177BE38 = v3;
  }
  return v2;
}
