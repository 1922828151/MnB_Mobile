/*
 * func-name: _ZNK5Agent22check_ray_intersectionER10rglCapsuleR7rglVec3i
 * func-address: 0x6e9b8
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xaf574, 0x1d56c4
 */

int __fastcall Agent::check_ray_intersection(int a1, int a2, _QWORD *a3)
{
  int result; // r0
  int v6; // r4
  int v7; // r1
  __int64 v8; // d17
  int v9; // [sp+Ch] [bp-804Ch]
  _DWORD v10[8188]; // [sp+10h] [bp-8048h]
  _QWORD v11[9]; // [sp+8010h] [bp-48h] BYREF

  (*(void (__fastcall **)(int))(*(_DWORD *)a2 + 44))(a2);
  (*(void (__fastcall **)(int))(*(_DWORD *)a2 + 48))(a2);
  rglScene_map::get_body_parts_near_box(*(_DWORD *)cur_mission);
  result = 0;
  if ( v9 >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = v10[v6];
      if ( (*(_WORD *)(v7 + 8) & 0x8002) == 0 )
      {
        result = rgl_intersect_bodies(a2, v7, 1, v11);
        if ( result )
          break;
      }
      ++v6;
      result = 0;
      if ( v6 >= v9 )
        return result;
    }
    v8 = v11[1];
    *a3 = v11[0];
    a3[1] = v8;
  }
  return result;
}
