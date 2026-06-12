/*
 * func-name: _ZN14Network_buffer8read_intERKiS1_
 * func-address: 0xc0f90
 * export-type: decompile
 * callers: 0xb7998, 0xc6864, 0xf4b90, 0xf50f0, 0xf5a68, 0x2230f0
 * callees: none
 */

unsigned int __fastcall Network_buffer::read_int(Network_buffer *this, int *a2, const int *a3)
{
  int v3; // r3
  unsigned int v4; // r1
  int v5; // r6
  int v6; // r12
  char v7; // r1
  unsigned int v8; // r4
  int v9; // r8
  int v10; // r6
  int v11; // r2
  int v13; // r5

  v3 = *a2;
  v4 = 0;
  v5 = *((_DWORD *)this + 380);
  v6 = v3 + v5;
  if ( v3 + v5 > *((_DWORD *)this + 379) )
    return v4;
  v7 = v5 & 0x1F;
  v8 = 32 - (*((_DWORD *)this + 380) & 0x1F);
  v9 = *((_DWORD *)this + 378);
  if ( v3 < (int)v8 )
    v8 = v3;
  v10 = v5 >> 5;
  v4 = (unsigned int)(*(_DWORD *)(v9 + 4 * v10) & (*((_DWORD *)&basic_game + v8 + 7606) << v7)) >> v7;
  if ( *a3 == 0x80000000 )
  {
    if ( v8 < v3 )
    {
      v11 = *((_DWORD *)&basic_game + v3 - v8 + 7606);
      v4 = v4 & ~(v11 << v8) | ((*(_DWORD *)(v9 + 4 * v10 + 4) & v11) << v8);
    }
    if ( v3 <= 31 )
    {
      if ( v4 >> (v3 - 1) )
        v4 |= *((_DWORD *)&basic_game + 32 - v3 + 7606) << v3;
    }
    *((_DWORD *)this + 380) = v6;
    return v4;
  }
  if ( v8 < v3 )
  {
    v13 = *((_DWORD *)&basic_game + v3 - v8 + 7606);
    v4 = v4 & ~(v13 << v8) | ((*(_DWORD *)(v9 + 4 * v10 + 4) & v13) << v8);
  }
  if ( v3 < 0 && v4 >> (v3 - 1) )
    v4 |= ((_DWORD *)&basic_game - v3)[7606] << v3;
  *((_DWORD *)this + 380) = v6;
  return *a3 + v4;
}
