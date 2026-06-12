/*
 * func-name: _ZN19rglGraphics_context5clearEmPK8_D3DRECTmjfm
 * func-address: 0x1f1034
 * export-type: decompile
 * callers: 0x1edc24
 * callees: 0x50fec, 0x514fc, 0x516e8
 */

int __fastcall rglGraphics_context::clear(int a1, int a2, int a3, char a4, unsigned int a5)
{
  GLbitfield v7; // r6
  int v8; // r0

  v7 = 0;
  if ( (a4 & 1) != 0 )
  {
    glClearColor(
      (float)BYTE2(a5) / 255.0,
      (float)BYTE1(a5) / 255.0,
      (float)(unsigned __int8)a5 / 255.0,
      (float)HIBYTE(a5) / 255.0);
    v7 = 0x4000;
  }
  if ( (a4 & 2) != 0 )
  {
    glDepthMask(1u);
    v7 |= 0x100u;
  }
  else if ( !v7 )
  {
    return 0;
  }
  glClear(v7);
  v8 = *(_DWORD *)(a1 + 484);
  if ( v8 && !*(_BYTE *)(v8 + 5) )
    glDepthMask(0);
  return 0;
}
