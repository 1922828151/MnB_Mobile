/*
 * func-name: _ZN14Network_buffer10read_int16ERKiS1_
 * func-address: 0xb7818
 * export-type: decompile
 * callers: 0xb6ac4, 0xb7998, 0x222624, 0x2230f0
 * callees: none
 */

int __fastcall Network_buffer::read_int16(Network_buffer *this, int *a2, const int *a3)
{
  int v3; // r6
  unsigned int v4; // r3
  int v5; // r1
  int v6; // r12
  char v7; // r3
  unsigned int v8; // r4
  int v9; // r8
  int v10; // r6
  int v11; // r2
  int v13; // r5

  v3 = *((_DWORD *)this + 380);
  LOWORD(v4) = 0;
  v5 = *a2;
  v6 = v5 + v3;
  if ( v5 + v3 > *((_DWORD *)this + 379) )
    return (__int16)v4;
  v7 = v3 & 0x1F;
  v8 = 32 - (*((_DWORD *)this + 380) & 0x1F);
  v9 = *((_DWORD *)this + 378);
  if ( v5 < (int)v8 )
    v8 = v5;
  v10 = v3 >> 5;
  v4 = (unsigned int)(*(_DWORD *)(v9 + 4 * v10) & (*((_DWORD *)&basic_game + v8 + 7606) << v7)) >> v7;
  if ( *a3 == -32768 )
  {
    if ( v8 < v5 )
    {
      v11 = *((_DWORD *)&basic_game + v5 - v8 + 7606);
      v4 = v4 & ~(v11 << v8) | ((*(_DWORD *)(v9 + 4 * v10 + 4) & v11) << v8);
    }
    if ( v5 <= 15 )
    {
      if ( v4 >> (v5 - 1) )
        v4 |= *((_DWORD *)&basic_game + 16 - v5 + 7606) << v5;
    }
    *((_DWORD *)this + 380) = v6;
    return (__int16)v4;
  }
  if ( v8 < v5 )
  {
    v13 = *((_DWORD *)&basic_game + v5 - v8 + 7606);
    v4 = v4 & ~(v13 << v8) | ((*(_DWORD *)(v9 + 4 * v10 + 4) & v13) << v8);
  }
  if ( v5 < 0 && v4 >> (v5 - 1) )
    v4 |= ((_DWORD *)&basic_game - v5)[7606] << v5;
  *((_DWORD *)this + 380) = v6;
  return (__int16)(*(_WORD *)a3 + v4);
}
