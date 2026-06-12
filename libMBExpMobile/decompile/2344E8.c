/*
 * func-name: _ZN15Tableau_manager13push_new_dataEv
 * func-address: 0x2344e8
 * export-type: decompile
 * callers: 0x233f84
 * callees: 0x50dac, 0x51be0, 0x107d64, 0x234c38, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Tableau_manager::push_new_data(Tableau_manager *this)
{
  int v2; // r5
  int v3; // r4
  int v4; // r10
  char *v5; // r0
  char *v6; // r5
  char *v7; // r6
  _BYTE *v8; // r8
  signed int v9; // r7
  int v10; // r0
  unsigned int v11; // r4
  char *v12; // r10

  v2 = operator new(0x4BCu);
  v3 = 0;
  memset((void *)v2, 0, 0x4BCu);
  rglScene::rglScene((rglScene *)v2);
  v4 = 1;
  *(_DWORD *)(v2 + 1096) = 1065353216;
  *(_DWORD *)(v2 + 1100) = 0;
  *(_DWORD *)(v2 + 1104) = 0;
  *(_DWORD *)(v2 + 1112) = 0;
  *(_DWORD *)(v2 + 1116) = 1065353216;
  *(_DWORD *)(v2 + 1120) = 0;
  *(_DWORD *)(v2 + 1128) = 0;
  *(_DWORD *)(v2 + 1132) = 0;
  *(_DWORD *)(v2 + 1136) = 1065353216;
  *(_DWORD *)(v2 + 1144) = 0;
  *(_DWORD *)(v2 + 1148) = 0;
  *(_DWORD *)(v2 + 1152) = 0;
  *(_BYTE *)(v2 + 896) = 1;
  *(_BYTE *)(v2 + 897) = 0;
  *(_DWORD *)(v2 + 1160) = -1082130432;
  *(_DWORD *)(v2 + 1164) = 1065353216;
  *(_DWORD *)(v2 + 1168) = 1065353216;
  *(_DWORD *)(v2 + 1172) = -1082130432;
  *(_DWORD *)(v2 + 1176) = 1065353216;
  *(_DWORD *)(v2 + 1180) = 1148846080;
  rglCamera::compute_clip_planes((rglCamera *)(v2 + 896));
  v5 = (char *)*((_DWORD *)this + 4);
  if ( v5 == *((char **)this + 5) )
  {
    v8 = (_BYTE *)*((_DWORD *)this + 3);
    v7 = 0;
    v9 = v5 - v8;
    v10 = 1;
    if ( v9 >> 2 )
      v10 = v9 >> 2;
    v11 = v10 + (v9 >> 2);
    if ( !(v11 >> 30) )
      v4 = v11 >> 30;
    if ( (v11 < v9 >> 2) | v4 )
      v11 = 0x3FFFFFFF;
    if ( v11 )
    {
      if ( v11 >= 0x40000000 )
        sub_3890B0();
      v7 = (char *)operator new(4 * v11);
    }
    v12 = &v7[4 * (v9 >> 2)];
    if ( v12 )
      *(_DWORD *)v12 = v2;
    if ( v9 >> 2 )
      memmove(v7, v8, v9);
    v6 = v12 + 4;
    if ( v8 )
      operator delete(v8);
    *((_DWORD *)this + 3) = v7;
    *((_DWORD *)this + 4) = v6;
    *((_DWORD *)this + 5) = &v7[4 * v11];
  }
  else
  {
    if ( v5 )
    {
      *(_DWORD *)v5 = v2;
      v3 = *((_DWORD *)this + 4);
    }
    v6 = (char *)(v3 + 4);
    *((_DWORD *)this + 4) = v3 + 4;
    v7 = (char *)*((_DWORD *)this + 3);
  }
  return *(_DWORD *)&v7[((v6 - v7) & 0xFFFFFFFC) - 4];
}
