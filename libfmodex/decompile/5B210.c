/*
 * func-name: sub_5B210
 * func-address: 0x5b210
 * export-type: decompile
 * callers: 0x5c140
 * callees: 0x12da0, 0x5a420, 0x5a488, 0x5a76c
 */

int __fastcall sub_5B210(int a1)
{
  double v1; // d6
  float v2; // s14
  float v4; // s15
  float v5; // s15
  int v6; // r2
  float v7; // s15
  int result; // r0
  int v9; // r2
  float v10; // s14
  float v11; // s15
  int v12; // r2
  int v13; // r2
  int v14; // r2
  int v15; // r2
  int v16; // r2
  int v17[7]; // [sp+4h] [bp-1Ch] BYREF

  *(_BYTE *)(a1 + 572) = 1;
  *(_DWORD *)(a1 + 608) = 0;
  *(_DWORD *)(a1 + 508) = 0;
  *(_DWORD *)(a1 + 512) = 0;
  *(_DWORD *)(a1 + 516) = 0;
  *(_DWORD *)(a1 + 560) = 0;
  *(_DWORD *)(a1 + 564) = 0;
  *(_DWORD *)(a1 + 568) = 0;
  *(_DWORD *)(a1 + 520) = 0;
  *(_DWORD *)(a1 + 528) = 0;
  *(_DWORD *)(a1 + 532) = 0;
  *(_DWORD *)(a1 + 536) = 0;
  *(_DWORD *)(a1 + 544) = 0;
  *(_DWORD *)(a1 + 548) = 0;
  *(_DWORD *)(a1 + 616) = 0;
  *(_DWORD *)(a1 + 624) = 0;
  *(_DWORD *)(a1 + 576) = 0;
  *(_DWORD *)(a1 + 580) = 0;
  *(_DWORD *)(a1 + 588) = 0;
  *(_DWORD *)(a1 + 596) = 0;
  *(_DWORD *)(a1 + 600) = 0;
  *(_DWORD *)(a1 + 604) = 0;
  *(_DWORD *)(a1 + 552) = -1027604480;
  *(_DWORD *)(a1 + 524) = -1027604480;
  *(_BYTE *)(a1 + 628) = 0;
  *(_DWORD *)(a1 + 540) = -1027604480;
  *(_BYTE *)(a1 + 672) = 0;
  *(_DWORD *)(a1 + 620) = 1065353216;
  *(_DWORD *)(a1 + 556) = 0;
  *(_DWORD *)(a1 + 584) = 1065353216;
  *(_DWORD *)(a1 + 612) = 0;
  *(_DWORD *)(a1 + 592) = 1065353216;
  *(_DWORD *)(a1 + 676) = 12800;
  if ( !sub_5A488(a1, 2, 1, v17) )
  {
    v2 = (float)v17[0];
    v1 = pow(10.0, (float)((float)v17[0] * -0.000000076294));
    v4 = v1;
    *(float *)(a1 + 660) = 1.0 - v4;
  }
  if ( !sub_5A488(a1, 2, 3, v17) )
  {
    v2 = (float)v17[0];
    *(float *)(a1 + 664) = (float)v17[0] * 0.000015259;
  }
  if ( !sub_5A488(a1, 2, 4, v17) )
  {
    if ( v17[0] == 0x8000000 )
    {
      v5 = -96.0;
    }
    else
    {
      v5 = *(float *)v17;
      v2 = -0.000000015259;
    }
    if ( v17[0] != 0x8000000 )
    {
      v2 = (float)SLODWORD(v5) * v2;
      v5 = (float)(v2 * -96.0) + -96.0;
    }
    *(float *)(a1 + 668) = v5;
  }
  if ( !sub_5A488(a1, 1997, 260, v17) )
  {
    v1 = pow(2.0, (float)((float)((float)((float)v17[0] * 0.000015259) + -6900.0) * 0.00083333));
    v2 = v1;
    *(float *)(a1 + 516) = v2 * 440.0;
  }
  if ( sub_5A488(a1, 1997, 261, v17) )
  {
    if ( sub_5A420(a1, 0, 518) )
      goto LABEL_16;
  }
  else
  {
    *(_DWORD *)(a1 + 508) = sub_5A76C(a1, v17[0], v6);
    if ( sub_5A420(a1, 0, 518) )
      goto LABEL_16;
  }
  if ( !sub_5A488(a1, 1997, 518, v17) )
    *(_DWORD *)(a1 + 520) = sub_5A76C(a1, v17[0], v9);
LABEL_16:
  if ( !sub_5A420(a1, 0, 519) && !sub_5A488(a1, 1997, 519, v17) )
    *(_DWORD *)(a1 + 532) = sub_5A76C(a1, v17[0], v13);
  if ( !sub_5A420(a1, 0, 521) && !sub_5A488(a1, 1997, 521, v17) )
    *(_DWORD *)(a1 + 544) = sub_5A76C(a1, v17[0], v12);
  if ( !sub_5A488(a1, 1997, 522, v17) )
  {
    if ( v17[0] == 0x8000000 )
    {
      v7 = -96.0;
    }
    else
    {
      v7 = *(float *)v17;
      v2 = -0.000000015259;
    }
    if ( v17[0] != 0x8000000 )
      v7 = (float)((float)((float)SLODWORD(v7) * v2) * -96.0) + -96.0;
    *(float *)(a1 + 564) = v7;
  }
  if ( !sub_5A488(a1, 32, 3, v17) )
  {
    v10 = (float)v17[0];
    *(_BYTE *)(a1 + 628) = 1;
    *(float *)(a1 + 624) = v10 * 0.000015259;
    if ( !sub_5A420(a1, 0, 778) && !sub_5A488(a1, 1, 778, v17) )
      *(_DWORD *)(a1 + 576) = sub_5A76C(a1, v17[0], v14);
    if ( !sub_5A420(a1, 0, 779) && !sub_5A488(a1, 1, 779, v17) )
      *(_DWORD *)(a1 + 588) = sub_5A76C(a1, v17[0], v16);
    if ( !sub_5A420(a1, 0, 781) && !sub_5A488(a1, 1, 781, v17) )
      *(_DWORD *)(a1 + 600) = sub_5A76C(a1, v17[0], v15);
    if ( !sub_5A488(a1, 1, 782, v17) )
    {
      if ( v17[0] == 0x8000000 )
      {
        v11 = 0.0;
      }
      else
      {
        LODWORD(v1) = v17[0];
        v11 = 0.000000015259;
      }
      if ( v17[0] != 0x8000000 )
        v11 = (float)SLODWORD(v1) * v11;
      *(float *)(a1 + 620) = v11;
    }
  }
  sub_5A488(a1, 32, 4, v17);
  result = 0;
  if ( *(float *)(a1 + 544) < 50.0 )
    *(_DWORD *)(a1 + 544) = 1112014848;
  return result;
}
