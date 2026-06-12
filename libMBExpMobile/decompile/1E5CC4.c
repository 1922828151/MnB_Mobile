/*
 * func-name: _ZN18rglParticle_system6renderEP17rglRender_context
 * func-address: 0x1e5cc4
 * export-type: decompile
 * callers: 0x1ddd80, 0x201e3c, 0x203db8
 * callees: 0x516b8, 0x1e5ed4, 0x20139c
 */

unsigned int __fastcall rglParticle_system::render(unsigned int this, rglRender_context *a2)
{
  int v2; // r5
  _DWORD *v3; // r4
  __int64 v4; // d17
  __int64 v5; // d17
  float v6; // r0
  float v7; // s2
  float v8; // s0
  float v9; // s4
  int v10; // r6
  int v11; // [sp+4h] [bp-5Ch]
  float v12; // [sp+8h] [bp-58h] BYREF
  float v13; // [sp+Ch] [bp-54h]
  float v14; // [sp+10h] [bp-50h]
  __int64 v15; // [sp+18h] [bp-48h]
  __int64 v16; // [sp+20h] [bp-40h]
  __int64 v17; // [sp+28h] [bp-38h]
  __int64 v18; // [sp+30h] [bp-30h]

  v2 = *((_DWORD *)a2 + 131);
  v3 = (_DWORD *)this;
  if ( v2 )
  {
    this = *(_DWORD *)(this + 12);
    if ( v3[4] != this )
    {
      this = dword_4513F8 | dword_451128;
      if ( dword_4513F8 | dword_451128 )
      {
        if ( !*v3 )
          *v3 = rglScene::get_particle_mesh_with_material((rglScene *)v2, (rglMaterial *)v3[1]);
        v4 = *((_QWORD *)v3 + 23);
        v17 = *((_QWORD *)v3 + 22);
        v18 = v4;
        v5 = *(_QWORD *)(v2 + 796);
        v15 = *(_QWORD *)(v2 + 788);
        v16 = v5;
        v12 = (float)(*((float *)&v15 + 1) * *(float *)&v18) - (float)(*(float *)&v5 * *((float *)&v17 + 1));
        v13 = (float)(*(float *)&v5 * *(float *)&v17) - (float)(*(float *)&v18 * *(float *)&v15);
        v14 = (float)(*((float *)&v17 + 1) * *(float *)&v15) - (float)(*((float *)&v15 + 1) * *(float *)&v17);
        v6 = sqrtf((float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v14 * v14));
        v7 = 1.0;
        if ( v6 <= 1.0e-10 )
        {
          v8 = 0.0;
          v12 = 0.0;
          v9 = 0.0;
          v13 = 1.0;
        }
        else
        {
          v8 = (float)(1.0 / v6) * v12;
          v12 = v8;
          v7 = (float)(1.0 / v6) * v13;
          v13 = v7;
          v9 = (float)(1.0 / v6) * v14;
        }
        v14 = v9;
        *(float *)&v15 = (float)(v9 * *((float *)&v17 + 1)) - (float)(*(float *)&v18 * v7);
        *((float *)&v15 + 1) = (float)(*(float *)&v18 * v8) - (float)(v9 * *(float *)&v17);
        *(float *)&v16 = (float)(v7 * *(float *)&v17) - (float)(*((float *)&v17 + 1) * v8);
        v10 = v3[3];
        for ( this = v3[4]; v10 != this; this = v3[4] )
        {
          this = (unsigned int)(-1431655765 * ((*(_DWORD *)(*v3 + 368) - *(_DWORD *)(*v3 + 364)) >> 3)) >> 7;
          if ( this > 0x7C )
            break;
          ((void (__fastcall *)(_DWORD *, int, float *, _DWORD, int, int))rglParticle_system::add_particle_to_mesh)(
            v3,
            v10,
            &v12,
            *v3,
            v2 + 804,
            v11);
          v10 += 100;
        }
      }
    }
  }
  return this;
}
