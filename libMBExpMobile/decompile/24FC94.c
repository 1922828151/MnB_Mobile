/*
 * func-name: _ZN19rglGraphics_context14restore_deviceEv
 * func-address: 0x24fc94
 * export-type: decompile
 * callers: 0x24f540, 0x252690, 0x252788, 0x25a1a4
 * callees: 0x51ae4, 0x1db084, 0x1db0b8, 0x1db974, 0x1dbb74, 0x352b90
 */

int __fastcall rglGraphics_context::restore_device(GLfloat *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r5
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  char v16; // r6

  rglGraphics_context::invalidate_resources((rglGraphics_context *)this);
  *((_BYTE *)this + 241) = 1;
  *((_BYTE *)this + 240) = (unsigned __int8)&unk_1010100;
  *((_BYTE *)this + 243) = 1;
  *((_BYTE *)this + 242) = 1;
  glGetFloatv(0x84FFu, this + 62);
  *((_BYTE *)this + 244) = this[62] > 2.0;
  *((_BYTE *)this + 240) = 1;
  rglGraphics_context::restore_sampler_states((rglGraphics_context *)this);
  v2 = operator new(8u);
  *(_BYTE *)(v2 + 4) = 1;
  *(_BYTE *)(v2 + 5) = 1;
  *(_DWORD *)v2 = 4;
  *((_DWORD *)this + 112) = v2;
  v3 = operator new(8u);
  *(_BYTE *)(v3 + 4) = 0;
  *(_BYTE *)(v3 + 5) = 1;
  *(_DWORD *)v3 = 4;
  *((_DWORD *)this + 113) = v3;
  v4 = operator new(8u);
  *(_BYTE *)(v4 + 4) = 1;
  *(_BYTE *)(v4 + 5) = 0;
  *(_DWORD *)v4 = 4;
  *((_DWORD *)this + 114) = v4;
  v5 = operator new(8u);
  *(_BYTE *)(v5 + 4) = 0;
  *(_BYTE *)(v5 + 5) = 0;
  *(_DWORD *)v5 = 4;
  *((_DWORD *)this + 115) = v5;
  *((_DWORD *)this + 64) = 516;
  v6 = operator new(0x10u);
  *(_BYTE *)v6 = 0;
  *(_DWORD *)(v6 + 4) = 5;
  *(_DWORD *)(v6 + 8) = 2;
  *(_DWORD *)(v6 + 12) = 1;
  *((_DWORD *)this + 107) = v6;
  v7 = operator new(0x10u);
  *(_BYTE *)v7 = 1;
  *(_DWORD *)(v7 + 4) = 5;
  *(_DWORD *)(v7 + 8) = 6;
  *(_DWORD *)(v7 + 12) = 1;
  *((_DWORD *)this + 108) = v7;
  v8 = operator new(0x10u);
  *(_BYTE *)v8 = 1;
  *(_DWORD *)(v8 + 4) = 5;
  *(_DWORD *)(v8 + 8) = 2;
  *(_DWORD *)(v8 + 12) = 1;
  *((_DWORD *)this + 109) = v8;
  v9 = operator new(0x10u);
  *(_BYTE *)v9 = 1;
  *(_DWORD *)(v9 + 4) = 1;
  *(_DWORD *)(v9 + 8) = 3;
  *(_DWORD *)(v9 + 12) = 1;
  *((_DWORD *)this + 110) = v9;
  v10 = operator new(0x10u);
  *(_BYTE *)v10 = 1;
  *(_DWORD *)(v10 + 4) = 2;
  *(_DWORD *)(v10 + 8) = 2;
  *(_DWORD *)(v10 + 12) = 1;
  *((_DWORD *)this + 111) = v10;
  v11 = operator new(0xCu);
  *(_DWORD *)v11 = 2;
  *(_DWORD *)(v11 + 4) = 3;
  *(_BYTE *)(v11 + 8) = 0;
  *(_BYTE *)(v11 + 9) = 0;
  *((_DWORD *)this + 116) = v11;
  v12 = operator new(0xCu);
  *(_DWORD *)v12 = 2;
  *(_DWORD *)(v12 + 4) = 3;
  *(_BYTE *)(v12 + 8) = 0;
  *(_BYTE *)(v12 + 9) = 0;
  *((_DWORD *)this + 117) = v12;
  v13 = operator new(0xCu);
  *(_DWORD *)v13 = 2;
  *(_DWORD *)(v13 + 4) = 3;
  *(_BYTE *)(v13 + 8) = 0;
  *(_BYTE *)(v13 + 9) = 1;
  *((_DWORD *)this + 118) = v13;
  v14 = operator new(0xCu);
  *(_DWORD *)v14 = 2;
  *(_DWORD *)(v14 + 4) = 3;
  *(_BYTE *)(v14 + 8) = 0;
  *(_BYTE *)(v14 + 9) = 1;
  *((_DWORD *)this + 119) = v14;
  v15 = operator new(0xCu);
  *(_DWORD *)v15 = 2;
  *(_DWORD *)(v15 + 4) = 2;
  *(_BYTE *)(v15 + 8) = 0;
  *(_BYTE *)(v15 + 9) = 0;
  *((_DWORD *)this + 120) = v15;
  this[121] = this[112];
  this[122] = this[107];
  *((_DWORD *)this + 123) = v11;
  v16 = BYTE4(dbl_451220);
  if ( HIDWORD(dbl_451220) )
    v16 = 1;
  rgl_HDR_mode_selected = v16;
  rgl_DOF_mode_selected = LODWORD(dbl_451220) != 0;
  rglGraphics_context::update_supported_postfx_msaa_array((rglGraphics_context *)this);
  return rglGraphics_context::update_supported_pure_msaa_array((rglGraphics_context *)this);
}
