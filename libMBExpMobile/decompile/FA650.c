/*
 * func-name: _ZN7Mission31check_attack_collides_buildingsER10rglCapsuleR7rglVec3RP12rglBody_partRKb
 * func-address: 0xfa650
 * export-type: decompile
 * callers: none
 * callees: 0xaf574, 0x1d56c4
 */

int __fastcall Mission::check_attack_collides_buildings(int *a1, int a2, _QWORD *a3, _DWORD *a4, _BYTE *a5)
{
  float *v9; // r7
  float *v10; // r2
  char *v11; // r3
  int v12; // r5
  int result; // r0
  int v14; // r7
  int v15; // r4
  __int64 v16; // d17
  int v17; // [sp+Ch] [bp-804Ch] BYREF
  _DWORD v18[8188]; // [sp+10h] [bp-8048h] BYREF
  _QWORD v19[9]; // [sp+8010h] [bp-48h] BYREF

  v9 = (float *)(*(int (__fastcall **)(int))(*(_DWORD *)a2 + 44))(a2);
  v10 = (float *)(*(int (__fastcall **)(int))(*(_DWORD *)a2 + 48))(a2);
  v11 = (char *)&loc_20811C + 2;
  if ( !*a5 )
    v11 = (_BYTE *)(&loc_208114 + 2);
  rglScene_map::get_body_parts_near_box(*a1, v9, v10, (int)v11, (int)v18, &v17);
  v12 = v17;
  result = 0;
  if ( v17 >= 1 )
  {
    v14 = 0;
    while ( 1 )
    {
      v15 = v18[v14];
      if ( rgl_intersect_bodies(a2, v15, 1, v19) )
        break;
      ++v14;
      result = 0;
      if ( v14 >= v12 )
        return result;
    }
    v16 = v19[3];
    result = 1;
    *a3 = v19[2];
    a3[1] = v16;
    *a4 = v15;
  }
  return result;
}
