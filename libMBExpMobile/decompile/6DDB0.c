/*
 * func-name: _ZN5Agent16make_voice_soundERKbRKib
 * func-address: 0x6ddb0
 * export-type: decompile
 * callers: 0x593a8, 0x595cc, 0x65324, 0x7bb98, 0x8a2a0, 0x97dec, 0xa2378, 0x1555e0
 * callees: 0x6d554
 */

_DWORD *__fastcall Agent::make_voice_sound(_DWORD *this, bool *a2, int *a3, int a4)
{
  int v4; // lr
  bool v5; // zf
  int v6; // r6
  int v7; // r4
  float v8; // s0
  float v9; // s0
  int v10; // r12
  char v11; // [sp+13h] [bp-1Dh] BYREF
  int v12; // [sp+14h] [bp-1Ch] BYREF

  v5 = *a3 == -1;
  if ( *a3 != -1 )
  {
    v4 = this[318];
    v5 = v4 == 0;
  }
  if ( !v5 )
  {
    if ( a4 == 1 )
      v6 = 5987;
    else
      v6 = 5986;
    if ( (int)this[v6] >= 0 )
      this[v6] = -1;
    v12 = 1065353216;
    if ( this[10] )
      goto LABEL_18;
    if ( this[11] )
      goto LABEL_18;
    v7 = this[2];
    if ( !off_7B8FDC && v7 == *(_DWORD *)(cur_mission + 120) )
      goto LABEL_18;
    v8 = (float)((float)((float)(1311 * ((1791 * (3 * v7 + 17 * this[162] + 83 * this[270]) + 155817) % 6977) % 871)
                       / 871.0)
               + -0.5)
       * 0.3;
    if ( v8 <= 0.001 )
    {
      if ( v8 >= -0.001 )
      {
LABEL_18:
        v10 = 1;
        v11 = 1;
        if ( a4 )
          v10 = 2;
        return (_DWORD *)Agent::play_sound((int)this, a2, v10, &v11, a3, a3, (float *)(v4 + 136), (float *)&v12);
      }
      v9 = 1.0 / (float)(1.0 - v8);
    }
    else
    {
      v9 = v8 + 1.0;
    }
    v12 = LODWORD(v9);
    goto LABEL_18;
  }
  return this;
}
