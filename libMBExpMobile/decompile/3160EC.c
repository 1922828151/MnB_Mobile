/*
 * func-name: _ZN16rglStable_vectorI9Map_eventE5clearEv
 * func-address: 0x3160ec
 * export-type: decompile
 * callers: 0x315250
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Map_event>::clear(_DWORD *a1)
{
  int v2; // r0
  unsigned int v3; // r5
  char *v4; // r0
  _BYTE *v5; // r11
  char *v6; // r6
  int v7; // r1
  signed int v8; // r7
  int v9; // r0
  unsigned int v10; // r8
  char *v11; // r9
  int v12; // r1
  int result; // r0

  v2 = a1[2];
  if ( a1[3] != v2 )
    a1[3] = v2;
  if ( (int)a1[1] >= 1 )
  {
    v3 = 0;
    do
    {
      *(_DWORD *)(280 * (v3 & 0xF) + *(_DWORD *)(a1[5] + ((v3 >> 2) & 0x3FFFFFFC)) + 4) = 0;
      v4 = (char *)a1[3];
      if ( v4 == (char *)a1[4] )
      {
        v5 = (_BYTE *)a1[2];
        v6 = 0;
        v7 = 1;
        v8 = v4 - v5;
        v9 = 1;
        if ( v8 >> 2 )
          v9 = v8 >> 2;
        v10 = v9 + (v8 >> 2);
        if ( !(v10 >> 30) )
          v7 = v10 >> 30;
        if ( (v10 < v8 >> 2) | v7 )
          v10 = 0x3FFFFFFF;
        if ( v10 )
        {
          if ( v10 >= 0x40000000 )
            sub_3890B0();
          v6 = (char *)operator new(4 * v10);
        }
        v11 = &v6[4 * (v8 >> 2)];
        if ( v11 )
          *(_DWORD *)v11 = v3;
        if ( v8 >> 2 )
          memmove(v6, v5, v8);
        if ( v5 )
          operator delete(v5);
        a1[2] = v6;
        a1[3] = v11 + 4;
        a1[4] = &v6[4 * v10];
      }
      else
      {
        v12 = 0;
        if ( v4 )
        {
          *(_DWORD *)v4 = v3;
          v12 = a1[3];
        }
        a1[3] = v12 + 4;
      }
      ++v3;
    }
    while ( (signed int)v3 < a1[1] );
  }
  result = 0;
  a1[8] = 0;
  a1[9] = 0;
  *a1 = 0;
  return result;
}
