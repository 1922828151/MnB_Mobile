/*
 * func-name: _ZN19rglGraphics_context20restore_hlsl_handlesEv
 * func-address: 0x1db38c
 * export-type: decompile
 * callers: 0x250290
 * callees: 0x2133ac, 0x352dec
 */

int __fastcall rglGraphics_context::restore_hlsl_handles(rglGraphics_context *this)
{
  int i; // r6
  char *v3; // r7
  void *v4; // r0
  void *v5; // r0
  int v6; // r5
  _DWORD *v7; // r4

  for ( i = 0; i != -1344; i -= 28 )
  {
    v3 = (char *)this - i;
    *(_DWORD *)((char *)this - i + 520) = 0;
    v4 = *(void **)((char *)this - i + 536);
    if ( v4 )
      operator delete[](v4);
    v5 = (void *)*((_DWORD *)v3 + 132);
    if ( v5 )
      operator delete[](v5);
    *((_DWORD *)v3 + 134) = 0;
    *((_DWORD *)v3 + 132) = 0;
  }
  v6 = 0;
  *((_DWORD *)this + 130) = "vMaterialColor";
  v7 = (_DWORD *)((char *)this + 520);
  v7[4] = 0;
  v7[2] = 0;
  v7[5] = 1;
  v7[7] = "vMaterialColor2";
  v7[11] = 0;
  v7[9] = 0;
  v7[12] = 1;
  v7[14] = "fMaterialPower";
  v7[18] = 0;
  v7[16] = 0;
  v7[19] = 1;
  v7[21] = "vSpecularColor";
  v7[25] = 0;
  v7[23] = 0;
  v7[26] = 1;
  v7[28] = "vAmbientColor";
  v7[32] = 0;
  v7[30] = 0;
  v7[33] = 1;
  v7[35] = "vGroundAmbientColor";
  v7[39] = 0;
  v7[37] = 0;
  v7[40] = 1;
  v7[42] = "time_var";
  v7[46] = 0;
  v7[44] = 0;
  v7[47] = 1;
  v7[49] = "alpha_test_val";
  v7[53] = 0;
  v7[51] = 0;
  v7[54] = 1;
  v7[56] = "vFogColor";
  v7[60] = 0;
  v7[58] = 0;
  v7[61] = 1;
  v7[63] = "fFogDensity";
  v7[67] = 0;
  v7[65] = 0;
  v7[68] = 1;
  v7[70] = "diffuse_texture";
  v7[74] = 0;
  v7[72] = 0;
  v7[75] = 1;
  v7[77] = "diffuse_texture_2";
  v7[81] = 0;
  v7[79] = 0;
  v7[82] = 1;
  v7[84] = "specular_texture";
  v7[88] = 0;
  v7[86] = 0;
  v7[89] = 1;
  v7[91] = "normal_texture";
  v7[95] = 0;
  v7[93] = 0;
  v7[96] = 1;
  v7[98] = "env_texture";
  v7[102] = 0;
  v7[100] = 0;
  v7[103] = 1;
  v7[105] = "shadowmap_texture";
  v7[109] = 0;
  v7[107] = 0;
  v7[110] = 1;
  v7[112] = "cubic_texture";
  v7[116] = 0;
  v7[114] = 0;
  v7[117] = 1;
  v7[119] = "depth_texture";
  v7[123] = 0;
  v7[121] = 0;
  v7[124] = 1;
  v7[126] = "screen_texture";
  v7[130] = 0;
  v7[128] = 0;
  v7[131] = 1;
  v7[133] = "use_depth_effects";
  v7[137] = 0;
  v7[135] = 0;
  v7[138] = 1;
  v7[140] = "far_clip_Inv";
  v7[144] = 0;
  v7[142] = 0;
  v7[145] = 1;
  v7[147] = "vDepthRT_HalfPixel_ViewportSizeInv";
  v7[151] = 0;
  v7[149] = 0;
  v7[152] = 1;
  v7[154] = "flora_detail";
  v7[158] = 0;
  v7[156] = 0;
  v7[159] = 1;
  v7[161] = "iLightIndices";
  v7[165] = 0;
  v7[163] = 0;
  v7[166] = 1;
  v7[168] = "vLightPosDir";
  v7[172] = 0;
  v7[170] = 0;
  v7[173] = 1;
  v7[175] = "vLightDiffuse";
  v7[179] = 0;
  v7[177] = 0;
  v7[180] = 1;
  v7[182] = "vSkyLightDir";
  v7[186] = 0;
  v7[184] = 0;
  v7[187] = 1;
  v7[189] = "vSkyLightColor";
  v7[193] = 0;
  v7[191] = 0;
  v7[194] = 1;
  v7[196] = "vSunDir";
  v7[200] = 0;
  v7[198] = 0;
  v7[201] = 1;
  v7[203] = "vSunColor";
  v7[207] = 0;
  v7[205] = 0;
  v7[208] = 1;
  v7[210] = "vPointLightColor";
  v7[214] = 0;
  v7[212] = 0;
  v7[215] = 1;
  v7[217] = "reflection_factor";
  v7[221] = 0;
  v7[219] = 0;
  v7[222] = 1;
  v7[224] = "fShadowMapNextPixel";
  v7[228] = 0;
  v7[226] = 0;
  v7[229] = 1;
  v7[231] = "fShadowMapSize";
  v7[235] = 0;
  v7[233] = 0;
  v7[236] = 1;
  v7[238] = "iLightPointCount";
  v7[242] = 0;
  v7[240] = 0;
  v7[243] = 1;
  v7[245] = "matWorldViewProj";
  v7[249] = 0;
  v7[247] = 0;
  v7[250] = 1;
  v7[252] = "matWorldView";
  v7[256] = 0;
  v7[254] = 0;
  v7[257] = 1;
  v7[259] = "matViewProj";
  v7[263] = 0;
  v7[261] = 0;
  v7[264] = 1;
  v7[266] = "matWorld";
  v7[270] = 0;
  v7[268] = 0;
  v7[271] = 1;
  v7[273] = "matView";
  v7[277] = 0;
  v7[275] = 0;
  v7[278] = 1;
  v7[280] = "matSunViewProj";
  v7[284] = 0;
  v7[282] = 0;
  v7[285] = 1;
  v7[287] = "matWaterViewProj";
  v7[291] = 0;
  v7[289] = 0;
  v7[292] = 1;
  v7[294] = "matWaterWorldViewProj";
  v7[298] = 0;
  v7[296] = 0;
  v7[299] = 1;
  v7[301] = "matWorldArray";
  v7[305] = 0;
  v7[303] = 0;
  v7[306] = 1;
  v7[308] = "vCameraPos";
  v7[312] = 0;
  v7[310] = 0;
  v7[313] = 1;
  v7[315] = "texture_offset";
  v7[319] = 0;
  v7[317] = 0;
  v7[320] = 1;
  v7[322] = "spec_coef";
  v7[326] = 0;
  v7[324] = 0;
  v7[327] = 1;
  v7[329] = "debug_vector";
  v7[333] = 0;
  v7[331] = 0;
  v7[334] = 1;
  do
  {
    if ( !*v7 )
      rgl_warning("Warning: hlsl_data_handles[%d] is not valid", v6);
    ++v6;
    v7 += 7;
  }
  while ( v6 != 48 );
  return 1;
}
