/*
 * func-name: _ZNK9Item_kind16get_weapon_frameEv
 * func-address: 0x728ec
 * export-type: decompile
 * callers: 0x7100c, 0x89fb4, 0x9bff0
 * callees: none
 */

float *__fastcall Item_kind::get_weapon_frame(float *this, int a2)
{
  int v2; // r3
  int v3; // lr
  float v4; // s0
  float v5; // s0

  *this = 1.0;
  this[1] = 0.0;
  this[2] = 0.0;
  this[4] = 0.0;
  this[5] = 1.0;
  this[6] = 0.0;
  this[8] = 0.0;
  this[9] = 0.0;
  this[10] = 1.0;
  this[12] = 0.0;
  this[13] = 0.0;
  this[14] = 0.0;
  v2 = *(_DWORD *)(a2 + 3024);
  if ( (v2 & 0xFF000) != 0x40000 )
  {
    if ( (*(_BYTE *)(a2 + 3022) & 4) != 0 )
    {
      v3 = *(_DWORD *)(a2 + 3028);
      this[4] = -0.0;
      this[5] = -1.0;
      this[6] = -0.0;
      if ( v2 & 0xF0000000 ^ 0xA0000000 | v3 & 7 )
      {
        *this = -0.99933;
        this[1] = -0.036492;
        this[2] = -0.0;
        this[4] = 0.036492;
        this[5] = -0.99933;
        this[6] = 0.0;
        v5 = (float)*(int *)(a2 + 3080);
        this[12] = 0.0;
        this[13] = (float)(v5 * 0.01) + -0.2;
      }
      else
      {
        this[8] = -0.0;
        this[9] = -0.0;
        this[10] = -1.0;
        *this = 0.7485;
        this[1] = -0.66314;
        this[2] = 0.0;
        this[4] = -0.66314;
        this[5] = -0.7485;
        this[6] = -0.0;
        v4 = (float)*(int *)(a2 + 3080);
        this[12] = 0.0;
        this[13] = v4 * 0.01;
      }
      this[14] = 0.0;
    }
  }
  else
  {
    this[4] = -0.0;
    this[5] = -1.0;
    this[6] = -0.0;
    *this = -1.0;
    this[1] = -0.0;
    this[2] = -0.0;
  }
  return this;
}
