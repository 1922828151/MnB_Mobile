/*
 * func-name: _ZN14Network_buffer14read_packet_idERKj
 * func-address: 0xb76d4
 * export-type: decompile
 * callers: 0xb6ac4, 0x222624
 * callees: none
 */

unsigned int __fastcall Network_buffer::read_packet_id(Network_buffer *this, const unsigned int **a2)
{
  int v3; // r12
  int v4; // r4
  int v5; // r9
  bool v6; // cc
  unsigned int result; // r0
  unsigned int v8; // r0
  int v9; // r5
  int v10; // r6
  unsigned int v11; // r4
  int v12; // r3
  bool v13; // zf
  unsigned int v14; // r1
  unsigned int v15; // r2
  unsigned int v16; // r3
  unsigned int v17; // r7
  int v18; // r0
  int v19; // r2

  v3 = 0;
  v4 = *((_DWORD *)this + 380);
  v5 = v4 + 16;
  v6 = v4 + 16 <= *((_DWORD *)this + 379);
  result = 0;
  if ( v6 )
  {
    v8 = 32 - (v4 & 0x1F);
    v9 = *((_DWORD *)this + 378);
    if ( v8 > 0x10 )
      v8 = 16;
    v10 = v4 >> 5;
    v11 = (unsigned int)(*(_DWORD *)(v9 + 4 * (v4 >> 5)) & (*((_DWORD *)&basic_game + v8 + 7606) << (v4 & 0x1F))) >> (v4 & 0x1F);
    if ( v8 <= 0xF )
    {
      v12 = *((_DWORD *)&basic_game + 16 - v8 + 7606);
      v11 = v11 & ~(v12 << v8) | ((*(_DWORD *)(v9 + 4 * v10 + 4) & v12) << v8);
    }
    result = (unsigned __int16)v11;
    *((_DWORD *)this + 380) = v5;
    v13 = (unsigned __int16)v11 == 0;
    if ( (_WORD)v11 )
    {
      a2 = (const unsigned int **)*a2;
      v13 = a2 == 0;
    }
    if ( !v13 )
    {
      v14 = (unsigned int)a2 - 1;
      v15 = v14 % 0xFFDC;
      v16 = v14 % 0xFFDC + 1;
      v17 = (unsigned __int16)v11 - v16;
      if ( (unsigned __int16)v11 <= v16 )
        v17 = v16 - (unsigned __int16)v11;
      if ( v17 < 0x7FEF )
      {
        result = v14 + (unsigned __int16)v11 - v15;
      }
      else
      {
        v18 = (unsigned __int16)v11 + v14 - v15;
        if ( v16 <= 0x7FED )
          result = v18 - 65500;
        else
          result = v18 + 65500;
      }
    }
  }
  if ( result < 0x7FEE )
    v3 = 1;
  v19 = result;
  if ( result )
    v19 = 1;
  if ( (v19 & v3) != 0 )
    result += 65500;
  return result;
}
