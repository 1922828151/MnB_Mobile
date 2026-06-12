/*
 * func-name: _ZN7rglMesh21tick_particle_systemsEP9rglEntityRKfRK15rglMatrix_frame
 * func-address: 0x1de9dc
 * export-type: decompile
 * callers: 0x20363c, 0x2096cc
 * callees: 0x6e824, 0x1e6fa8
 */

int *__fastcall rglMesh::tick_particle_systems(int a1, int a2, int a3, float *a4)
{
  int *v6; // r4
  int *result; // r0
  int v10; // r5
  float v11[26]; // [sp+0h] [bp-68h] BYREF

  v6 = *(int **)(a1 + 408);
  for ( result = *(int **)(a1 + 412); v6 != result; result = *(int **)(a1 + 412) )
  {
    v10 = *v6;
    rglMatrix_frame::transform_to_parent(v11, a4, (float *)(a1 + 444));
    rglParticle_system::tick(v10, a3, v11);
    if ( *(float *)(*(int (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2) < *(float *)(*v6 + 424) )
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)a2 + 28))(a2, *v6 + 424, 1);
    ++v6;
  }
  return result;
}
