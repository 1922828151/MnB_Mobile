/*
 * func-name: _ZN14Network_buffer22read_table_index_adderEv
 * func-address: 0xc8810
 * export-type: decompile
 * callers: 0xc6864, 0x222624
 * callees: none
 */

int __fastcall Network_buffer::read_table_index_adder(Network_buffer *this)
{
  int v2; // r10
  int v3; // r7
  int result; // r0
  int v5; // r4
  unsigned int v6; // r8
  int v7; // r5
  int v8; // r6
  unsigned int v9; // lr
  int v10; // r2
  int v11; // r6
  int v12; // r7
  int v13; // r2
  int v14; // r6
  unsigned int v15; // r7
  bool v16; // zf
  int v17; // [sp+Ch] [bp-28h]

  v2 = 0;
  v17 = *((_DWORD *)this + 379);
  v3 = *((_DWORD *)this + 380);
  result = 0;
  do
  {
    v5 = v3 + 5;
    if ( v3 + 5 > v17 )
      break;
    v6 = 32 - (v3 & 0x1F);
    v7 = *((_DWORD *)this + 378);
    v8 = v3 >> 5;
    if ( v6 > 4 )
      v6 = 4;
    v9 = (unsigned int)(*(_DWORD *)(v7 + 4 * v8) & (*((_DWORD *)&basic_game + v6 + 7606) << (v3 & 0x1F))) >> (v3 & 0x1F);
    if ( v6 <= 3 )
    {
      v10 = *((_DWORD *)&basic_game + 4 - v6 + 7606);
      v9 = v9 & ~(v10 << v6) | ((*(_DWORD *)(v7 + 4 * v8 + 4) & v10) << v6);
    }
    v11 = v3 + 4;
    v12 = (v3 + 4) & 0x1F;
    *((_DWORD *)this + 380) = v11;
    v13 = 32 - v12;
    v14 = v11 >> 5;
    if ( v12 != 31 && v12 != 32 )
      v13 = 1;
    v15 = (unsigned int)(*(_DWORD *)(v7 + 4 * v14) & (*((_DWORD *)&basic_game + v13 + 7606) << v12)) >> v12;
    if ( !v13 )
      v15 = *(_DWORD *)(v7 + 4 * v14 + 4) & dword_7B8FE4 | v15 & ~dword_7B8FE4;
    result |= v9 << v2;
    v2 += 4;
    v16 = v15 == 1;
    v3 = v5;
    *((_DWORD *)this + 380) = v5;
  }
  while ( v16 );
  return result;
}
