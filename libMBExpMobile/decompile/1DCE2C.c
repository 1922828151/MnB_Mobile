/*
 * func-name: _ZN19rglGraphics_context14initialize_ImpEv
 * func-address: 0x1dce2c
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x50da0, 0x50f5c, 0x50f98, 0x50ff8, 0x510f4, 0x5146c, 0x51a78, 0x51b44
 */

int __fastcall rglGraphics_context::initialize_Imp(rglGraphics_context *this)
{
  _BYTE v2[72]; // [sp+0h] [bp-58h] BYREF

  qmemcpy(v2, &unk_3A82F0, sizeof(v2));
  glGenBuffers();
  glBindBuffer();
  glBufferData();
  glGenFramebuffers();
  glGenRenderbuffers();
  glBindRenderbuffer();
  glRenderbufferStorage();
  return glBindRenderbuffer();
}
