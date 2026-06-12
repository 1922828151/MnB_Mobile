/*
 * func-name: _ZN17CMyD3DApplicationC2Ev
 * func-address: 0x24eb5c
 * export-type: decompile
 * callers: none
 * callees: 0xcacdc, 0x20ddcc, 0x352b90
 */

void __fastcall CMyD3DApplication::CMyD3DApplication(CMyD3DApplication *this)
{
  int v2; // r5
  int i; // r6

  CD3DApplication::CD3DApplication(this);
  *(_DWORD *)this = &off_3D4298;
  *((_DWORD *)this + 58) = aM_15;
  *((_DWORD *)this + 59) = aMountBladeWarb_0;
  *((_DWORD *)this + 60) = 400;
  *((_DWORD *)this + 61) = 300;
  v2 = operator new(0x9C014u);
  for ( i = 0; i != 638976; i += 156 )
    rglString::rglString((rglString *)(v2 + 8 + i));
  *(_DWORD *)(v2 + 638984) = 0;
  *(_DWORD *)((char *)&loc_9C00C + v2) = 0;
  *(_DWORD *)(v2 + 638992) = 0;
  *((_DWORD *)this + 63) = v2;
  rgl_HLSL_mode = 1;
}
