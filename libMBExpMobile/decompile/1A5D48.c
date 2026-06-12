/*
 * func-name: _ZN5Troop21raise_attribute_levelEii
 * func-address: 0x1a5d48
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Troop::raise_attribute_level(int this, unsigned int a2, int a3)
{
  int v3; // r3
  int v4; // r12
  int *v5; // lr
  float v6; // s6
  float v7; // s6
  int v8; // r7
  int v9; // r6
  int v10; // r4
  float v11; // s6
  int v12; // r7
  int v13; // r4

  v3 = a3;
  if ( a3 < 0 )
    v3 = -a3;
  if ( a2 <= 3 && v3 >= 1 )
  {
    v4 = (a3 >> 31) | 1;
    v5 = (int *)(this + 4 * a2 + 624);
    do
    {
      if ( (unsigned int)(*v5 + v4) <= 0x3F )
      {
        if ( a2 )
        {
          if ( a2 == 2 )
            *(_DWORD *)(this + 700) += v4;
        }
        else
        {
          v6 = *(float *)(this + 696);
          if ( a3 >= 0 )
            v7 = v6 + 1.0;
          else
            v7 = v6 + -1.0;
          *(float *)(this + 696) = v7;
        }
        v8 = *v5;
        v9 = 0;
        v10 = *v5 + v4;
        if ( v10 >= 0 )
        {
          if ( v10 > 100 )
            v10 = 100;
          v9 = v10;
        }
        *v5 = v9;
        v11 = *(float *)(this + 696);
        if ( v9 > v8 && a2 == 1 )
        {
          v11 = v11 + 0.0;
          *(float *)(this + 696) = v11;
        }
        v12 = *(_WORD *)(this + 658) & 0xF;
        if ( v12 > dword_2784EF4 )
          v12 = dword_2784EF4;
        v13 = *(_DWORD *)(this + 624) + 2 * v12 + 35;
        if ( v11 > (float)v13 )
          *(float *)(this + 696) = (float)v13;
      }
      --v3;
    }
    while ( v3 );
  }
  return this;
}
