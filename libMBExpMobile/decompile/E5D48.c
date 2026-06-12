/*
 * func-name: _ZN17Terrain_generator13build_shadowsERSt6vectorIP19rglStrategic_entitySaIS2_EE
 * func-address: 0xe5d48
 * export-type: decompile
 * callers: 0xd6e20, 0xe4d28, 0x295acc
 * callees: 0xe6014, 0x10e55c
 */

Elf32_Dyn **__fastcall Terrain_generator::build_shadows(int a1)
{
  Elf32_Dyn **result; // r0
  int v3; // r6
  Elf32_Dyn ***v4; // r5
  int v5; // r6
  int *v6; // r12
  int v7; // lr
  int v8; // r3
  _DWORD *v9; // r7
  int v10; // t1
  int i; // r2
  Elf32_Dyn **v12; // r1
  int v13; // r5
  int v14; // r4

  if ( rgl_HLSL_mode )
  {
    rglShadowmap::build_shadows_static((rglShadowmap *)rgl_HLSL_mode);
    result = &GLOBAL_OFFSET_TABLE_;
    if ( dword_451188 == 1 )
    {
      result = (Elf32_Dyn **)rgl_HLSL_mode;
      if ( rgl_HLSL_mode )
      {
        if ( *(int *)((char *)&unk_F92044 + a1) >= 1 )
        {
          v3 = 0;
          do
            Terrain_generator::shade_placed_flora(a1, (char *)&unk_F92044 + a1, v3++, 0);
          while ( v3 < *(_DWORD *)((char *)&unk_F92044 + a1) );
        }
        v4 = (Elf32_Dyn ***)((char *)&unk_F92454 + a1);
        result = *(Elf32_Dyn ***)((char *)&unk_F92454 + a1);
        if ( (int)result >= 1 )
        {
          v5 = 0;
          do
          {
            Terrain_generator::shade_placed_flora(a1, (char *)&unk_F92454 + a1, v5++, 0);
            result = *v4;
          }
          while ( v5 < (int)*v4 );
        }
      }
    }
  }
  else
  {
    result = (Elf32_Dyn **)dword_451130;
    if ( dword_451130 )
    {
      rglShadowmap::build_shadows_static((rglShadowmap *)dword_451130);
      result = (Elf32_Dyn **)&unk_FB4D20;
      v6 = (int *)((char *)&unk_FB4D20 + a1);
      v7 = *(_DWORD *)((char *)&unk_FB4D20 + a1);
      if ( v7 >= 1 )
      {
        v10 = *(_DWORD *)((char *)&unk_FB4D24 + a1);
        v9 = (_DWORD *)((char *)&unk_FB4D24 + a1);
        v8 = v10;
        result = (Elf32_Dyn **)(v9 + 27);
        for ( i = 0; i < v7; ++i )
        {
          v12 = result;
          v13 = 0;
          if ( v8 >= 1 )
          {
            do
            {
              v14 = (int)*v12++;
              ++v13;
              if ( v14 )
              {
                *(_DWORD *)(v14 + 308) = LODWORD(rgl_shadow_map);
                v8 = *v9;
              }
            }
            while ( v13 < v8 );
            v7 = *v6;
          }
          result += 5;
        }
      }
    }
  }
  return result;
}
