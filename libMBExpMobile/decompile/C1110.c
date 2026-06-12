/*
 * func-name: _ZN14Network_buffer11read_stringEPci
 * func-address: 0xc1110
 * export-type: decompile
 * callers: 0xb7998, 0x2230f0
 * callees: none
 */

_DWORD *__fastcall Network_buffer::read_string(_DWORD *this, char *a2, int a3)
{
  int v3; // r6
  int v4; // r10
  int v5; // r8
  unsigned int v6; // r7
  int v7; // r9
  int v8; // r5
  unsigned int v9; // r6
  int v10; // r3
  int v11; // r12
  int v12; // r11
  int v13; // r6
  int v14; // r2
  int v15; // r7
  int v16; // r4
  int v17; // r6

  v3 = this[380];
  v4 = this[379];
  v5 = v3 + 16;
  if ( v3 + 16 <= v4 )
  {
    v6 = 32 - (this[380] & 0x1F);
    v7 = this[378];
    if ( v6 > 0x10 )
      v6 = 16;
    v8 = v3 >> 5;
    v9 = (unsigned int)(*(_DWORD *)(v7 + 4 * (v3 >> 5)) & (*((_DWORD *)&basic_game + v6 + 7606) << (v3 & 0x1F))) >> (v3 & 0x1F);
    if ( v6 <= 0xF )
    {
      v10 = *((_DWORD *)&basic_game + 16 - v6 + 7606);
      v9 = v9 & ~(v10 << v6) | ((*(_DWORD *)(v7 + 4 * v8 + 4) & v10) << v6);
    }
    v11 = (unsigned __int16)v9;
    this[380] = v5;
    if ( (unsigned __int16)v9 < a3 && v5 + 8 * (unsigned __int16)v9 <= v4 )
    {
      if ( (_WORD)v9 )
      {
        v12 = 8 * (unsigned __int16)v9;
        v13 = 0;
        v14 = 0;
        do
        {
          v15 = 8 - (v5 & 7);
          v16 = v14;
          if ( v12 - v13 < v15 )
            v15 = v12 - v13;
          if ( v15 >= 8 - (v14 & 7) )
            v15 = 8 - (v14 & 7);
          v13 += v15;
          a2[v14 >> 3] = a2[v14 >> 3] & ~((unsigned __int8)*((_DWORD *)&basic_game + v15 + 7606) << (v14 & 7))
                       | (((unsigned int)*(unsigned __int8 *)(v7 + (v5 >> 3))
                         & (*((_DWORD *)&basic_game + v15 + 7606) << (v5 & 7))) >> (v5 & 7) << (v14 & 7));
          v5 = v15 + this[380];
          v14 += v15;
          this[380] = v5;
        }
        while ( v13 < v12 );
        if ( v14 < 0 && (unsigned __int8)a2[v16 >> 3] >> ((v14 + 7) & 7) )
        {
          do
          {
            v17 = 8 - (v14 & 7);
            if ( v17 > -v14 )
              v17 = -v14;
            a2[v14 >> 3] |= *((_BYTE *)&basic_game + 4 * v17 + 30424) << (v14 & 7);
            v14 += v17;
          }
          while ( v14 < 0 );
        }
      }
      this = 0;
      a2[v11] = 0;
    }
  }
  return this;
}
