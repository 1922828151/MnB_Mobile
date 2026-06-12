/*
 * func-name: _ZN14Face_generator15set_numeric_keyEPKy
 * func-address: 0x1020a4
 * export-type: decompile
 * callers: 0xe6180, 0xe93c4, 0x1022a8, 0x1be3f4, 0x26c880, 0x2bf210, 0x312b34
 * callees: none
 */

int __fastcall Face_generator::set_numeric_key(int this, const unsigned __int64 *a2)
{
  int v2; // r6
  int v3; // r5
  int v4; // r4
  int v5; // r3
  int v6; // lr
  int v7; // r9
  int v8; // r7
  int v9; // r5
  float *v10; // r2
  int v11; // r3
  int v12; // r7
  int v13; // r6
  const unsigned __int64 *v14; // r4
  int v15; // r6
  unsigned int v16; // r7
  int v17; // r4
  char v18; // r5
  int v19; // r6
  int v20; // r4

  v2 = (dword_3D9158 - 1) & *(_DWORD *)a2;
  *(_DWORD *)(this + 4) = v2 - 1;
  v3 = (dword_3D9158 - 1) & (*(__int64 *)a2 >> 6);
  *(_DWORD *)this = v3 - 1;
  v4 = (dword_3D9158 - 1) & (*(__int64 *)a2 >> 12);
  *(_DWORD *)(this + 20) = v4;
  v5 = (dword_3D9158 - 1) & (*(__int64 *)a2 >> 18);
  *(_DWORD *)(this + 12) = v5;
  v6 = *(_DWORD *)(this + 8);
  v7 = *(_DWORD *)(this + 24);
  v8 = v7 + 736 * v6;
  if ( v2 > *(_DWORD *)(v8 + 636) )
    *(_DWORD *)(this + 4) = -1;
  if ( v3 > *(_DWORD *)(v8 + 376) )
    *(_DWORD *)this = -1;
  v9 = v7 + 736 * v6;
  if ( v4 >= *(_DWORD *)(v9 + 640) )
    *(_DWORD *)(this + 20) = 0;
  if ( v5 >= *(_DWORD *)(v9 + 644) )
    *(_DWORD *)(this + 12) = 0;
  *(float *)(this + 296) = (float)((dword_3D9158 - 1) & (*((unsigned __int8 *)a2 + 3) | (*((_DWORD *)a2 + 1) << 8)))
                         / 63.0;
  *(float *)(this + 292) = (float)(int)((dword_3D9158 - 1) & (*(__int64 *)a2 >> 30)) / 63.0;
  if ( *(int *)(v7 + 736 * v6 + 316) >= 1 )
  {
    v10 = (float *)(this + 40);
    v11 = 0;
    do
    {
      v12 = v11;
      v13 = 1;
      if ( v11 > 20 )
      {
        v12 = v11 - 21;
        v13 = 2;
      }
      v14 = &a2[v13];
      v15 = 3 * v12;
      ++v11;
      v16 = *((_DWORD *)v14 + 1);
      v17 = *(_DWORD *)v14 >> v15;
      v18 = 32 - v15;
      v19 = v15 - 32;
      v20 = v17 | (v16 << v18);
      if ( v19 >= 0 )
        v20 = v16 >> v19;
      *v10++ = (float)((dword_3D9140 - 1) & v20) / 7.0;
    }
    while ( v11 < *(_DWORD *)(*(_DWORD *)(this + 24) + 736 * *(_DWORD *)(this + 8) + 316) );
  }
  return this;
}
