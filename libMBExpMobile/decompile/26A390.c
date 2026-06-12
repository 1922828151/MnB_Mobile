/*
 * func-name: _ZrsR12rglIO_StreamR8Anim_rec
 * func-address: 0x26a390
 * export-type: decompile
 * callers: 0x26a2b4
 * callees: 0x512bc, 0x1f87d8, 0x20ddcc, 0x20df1c, 0x26a590
 */

int __fastcall operator>>(int a1, float *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r6
  int v8; // r0
  int v9; // r0
  float v10; // s0
  unsigned int v11; // r0
  int v12; // r2
  float v13; // s2
  float v14; // s2
  float v15; // s2
  unsigned int v17; // [sp+4h] [bp-B4h] BYREF
  _BYTE v18[148]; // [sp+8h] [bp-B0h] BYREF

  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 84))(a1, (_DWORD *)a2 + 6);
  rglString::rglString((rglString *)v18);
  (*(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)a1 + 56))(a1, v18);
  *((_DWORD *)a2 + 7) = rglResource_manager::get_skeleton_anim((rglResource_manager *)rgl_rm, (const rglString *)v18);
  v4 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, (_DWORD *)a2 + 8);
  v5 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v4 + 64))(v4, (_DWORD *)a2 + 9);
  v6 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 76))(v5, (_DWORD *)a2 + 1);
  v7 = (*(int (__fastcall **)(int, unsigned int *))(*(_DWORD *)v6 + 76))(v6, &v17);
  v8 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v7 + 84))(v7, (_DWORD *)a2 + 66);
  v9 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 84))(v8, (_DWORD *)a2 + 67);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v9 + 84))(v9, (_DWORD *)a2 + 68);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v7 + 84))(v7, (_DWORD *)a2 + 70);
  v10 = -1.0;
  v11 = v17;
  v12 = (unsigned __int8)v17;
  a2[2] = -1.0;
  v13 = -1.0;
  if ( v12 )
    v13 = (float)v12 / 255.0;
  a2[2] = v13;
  v14 = -1.0;
  a2[3] = -1.0;
  if ( BYTE1(v11) )
    v14 = (float)BYTE1(v11) / 255.0;
  a2[3] = v14;
  v15 = -1.0;
  a2[4] = -1.0;
  if ( BYTE2(v11) )
    v15 = (float)BYTE2(v11) / 255.0;
  a2[4] = v15;
  a2[5] = -1.0;
  if ( HIBYTE(v11) )
    v10 = (float)HIBYTE(v11) / 255.0;
  a2[5] = v10;
  Anim_rec::set_key_positions((Anim_rec *)a2);
  rglString::~rglString((rglString *)v18);
  return a1;
}
