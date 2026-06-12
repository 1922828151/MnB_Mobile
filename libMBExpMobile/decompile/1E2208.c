/*
 * func-name: _ZN12rglMeta_mesh21tick_particle_systemsEP9rglEntityRKfRK15rglMatrix_frame
 * func-address: 0x1e2208
 * export-type: decompile
 * callers: 0x20363c
 * callees: 0x6e824, 0x1e6fa8
 */

int __fastcall rglMeta_mesh::tick_particle_systems(int result, int a2, int a3, float *a4)
{
  int v5; // r3
  int v7; // r2
  int v8; // r1
  unsigned int v9; // r11
  int v10; // r8
  int *v11; // r9
  int v12; // r5
  int v13; // r2
  int v14; // [sp+0h] [bp-70h]
  float v16[26]; // [sp+8h] [bp-68h] BYREF

  v5 = *(_DWORD *)(result + 116);
  v14 = result;
  v7 = result + 12 * v5;
  v8 = *(_DWORD *)(v7 + 52);
  if ( *(_DWORD *)(v7 + 56) != v8 )
  {
    v9 = 0;
    do
    {
      v10 = *(_DWORD *)(v8 + 4 * v9);
      v11 = *(int **)(v10 + 408);
      if ( v11 != *(int **)(v10 + 412) )
      {
        do
        {
          v12 = *v11;
          rglMatrix_frame::transform_to_parent(v16, a4, (float *)(v10 + 444));
          rglParticle_system::tick(v12, a3, v16);
          if ( *(float *)(*(int (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2) < *(float *)(*v11 + 424) )
            (*(void (__fastcall **)(int, int, int))(*(_DWORD *)a2 + 28))(a2, *v11 + 424, 1);
          ++v11;
        }
        while ( v11 != *(int **)(v10 + 412) );
        result = v14;
        v5 = *(_DWORD *)(v14 + 116);
      }
      ++v9;
      v13 = result + 12 * v5;
      v8 = *(_DWORD *)(v13 + 52);
    }
    while ( v9 < (*(_DWORD *)(v13 + 56) - v8) >> 2 );
  }
  return result;
}
