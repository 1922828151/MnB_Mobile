/*
 * func-name: _ZN14Network_buffer9read_timeEv
 * func-address: 0xb6464
 * export-type: decompile
 * callers: 0xb6044, 0x222624
 * callees: none
 */

int __fastcall Network_buffer::read_time(Network_buffer *this)
{
  int v1; // r2
  int v2; // r4
  int v3; // r3
  int v4; // r11
  int v5; // lr
  unsigned int v6; // r1
  int v7; // r10
  unsigned int v8; // r8
  int v9; // r5
  int v10; // r6
  int v11; // r3
  int v12; // r1
  unsigned int v13; // r12
  unsigned int v14; // r3
  bool v15; // zf
  int v16; // r1
  int v18; // [sp+10h] [bp-2Ch]

  v1 = 0;
  v18 = *((_DWORD *)this + 379);
  v2 = 0;
  v3 = *((_DWORD *)this + 380);
  v4 = 0;
  do
  {
    v5 = v3 + 24;
    if ( v3 + 24 > v18 )
      break;
    v6 = 32 - (v3 & 0x1F);
    v7 = *((_DWORD *)this + 378);
    if ( v6 > 0x17 )
      v6 = 23;
    v8 = (unsigned int)(*(_DWORD *)(v7 + 4 * (v3 >> 5)) & (*((_DWORD *)&basic_game + v6 + 7606) << (v3 & 0x1F))) >> (v3 & 0x1F);
    if ( v6 <= 0x16 )
    {
      v9 = *((_DWORD *)&basic_game + 23 - v6 + 7606);
      v8 = v8 & ~(v9 << v6) | ((*(_DWORD *)(v7 + 4 * (v3 >> 5) + 4) & v9) << v6);
    }
    v10 = v3 + 23;
    v11 = (v3 + 23) & 0x1F;
    *((_DWORD *)this + 380) = v10;
    v12 = 32 - v11;
    if ( v11 != 31 && v11 != 32 )
      v12 = 1;
    v13 = v8 >> (32 - v1);
    if ( v1 - 32 >= 0 )
      v13 = v8 << (v1 - 32);
    v14 = (unsigned int)(*(_DWORD *)(v7 + 4 * (v10 >> 5)) & (*((_DWORD *)&basic_game + v12 + 7606) << v11)) >> v11;
    if ( !v12 )
      v14 = *(_DWORD *)(v7 + 4 * (v10 >> 5) + 4) & dword_7B8FE4 | v14 & ~dword_7B8FE4;
    v4 |= v13;
    v15 = v14 == 1;
    v3 = v5;
    v16 = v2 | (v8 << v1);
    v1 += 23;
    *((_DWORD *)this + 380) = v5;
    v2 = v16;
  }
  while ( v15 );
  return v2 << 6;
}
