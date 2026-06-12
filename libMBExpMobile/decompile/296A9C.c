/*
 * func-name: _ZN18Terrain_gen_window18get_terrain_paramsEv
 * func-address: 0x296a9c
 * export-type: decompile
 * callers: 0x295acc
 * callees: none
 */

int __fastcall Terrain_gen_window::get_terrain_params(int this)
{
  *(_DWORD *)(this + 448) = rgl_HLSL_mode == 0;
  *(_DWORD *)(this + 452) = (dword_3D9138 - 1) & ((dword_177BE5C & (unsigned int)(4 * (dword_3D9138 - 1))) >> 2);
  *(_DWORD *)(this + 440) = (dword_3D9130 - 1) & ((dword_177BE54 & (unsigned int)((dword_3D9130 - 1) << 31)) >> 31);
  *(_DWORD *)(this + 444) = (dword_3D9130 - 1) & ((dword_177BE4C & (unsigned int)((dword_3D9130 - 1) << 31)) >> 31);
  *(float *)(this + 456) = (float)((dword_3D9178 - 1) & (unsigned int)dword_177BE54);
  *(float *)(this + 460) = (float)((dword_3D9178 - 1)
                                 & ((dword_177BE54 & (unsigned int)((dword_3D9178 - 1) << 10)) >> 10));
  *(float *)(this + 464) = (float)((dword_3D9160 - 1) & ((dword_177BE58 & (unsigned int)((dword_3D9160 - 1) << 7)) >> 7));
  *(float *)(this + 468) = (float)((dword_3D9160 - 1) & (unsigned int)dword_177BE58) / 100.0;
  *(_DWORD *)(this + 480) = (dword_3D9220 - 1) & terrain_gen;
  *(_DWORD *)(this + 484) = (dword_3D9220 - 1) & dword_177BE4C;
  *(_DWORD *)(this + 488) = (dword_3D9220 - 1) & dword_177BE50;
  *(_DWORD *)(this + 476) = (dword_3D9160 - 1) & ((dword_177BE58 & (unsigned int)((dword_3D9160 - 1) << 14)) >> 14);
  *(float *)(this + 472) = (float)((dword_3D9160 - 1)
                                 & ((dword_177BE58 & (unsigned int)((dword_3D9160 - 1) << 21)) >> 21))
                         / 100.0;
  *(_DWORD *)(this + 492) = (dword_3D9148 - 1) & ((dword_177BE58 & (unsigned int)((dword_3D9148 - 1) << 28)) >> 28);
  *(_DWORD *)(this + 496) = (dword_3D9138 - 1) & dword_177BE5C;
  return this;
}
