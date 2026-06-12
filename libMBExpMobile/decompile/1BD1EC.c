/*
 * func-name: _ZN17rglRender_context8reset_rcEv
 * func-address: 0x1bd1ec
 * export-type: decompile
 * callers: 0x54060, 0x1bb7c8, 0x1bce58, 0x21c4a8, 0x21f3a4, 0x220e08, 0x25b004, 0x25b4c4, 0x273e1c
 * callees: 0x352e0c
 */

int __fastcall rglRender_context::reset_rc(rglRender_context *this)
{
  unsigned int v2; // r10
  int result; // r0
  _DWORD *v4; // r7
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r4
  int v10; // r0
  int v11; // r6
  int v12; // r5
  void *v13; // r0

  v2 = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 496) = 0;
  *((_DWORD *)this + 136) = 0;
  *((_DWORD *)this + 10) = -1;
  result = *((_DWORD *)this + 132);
  if ( *((_DWORD *)this + 133) != result )
  {
    do
    {
      v4 = *(_DWORD **)(result + 4 * v2);
      v5 = v4[88];
      if ( v4[89] != v5 )
        v4[89] = v5;
      v6 = v4[91];
      if ( v4[92] != v6 )
        v4[92] = v6;
      v7 = v4[97];
      if ( v4[98] != v7 )
        v4[98] = v7;
      v8 = v4[85];
      if ( v4[86] != v8 )
        v4[86] = v8;
      v9 = v4[94];
      v10 = v4[95];
      if ( v10 != v9 )
      {
        v11 = -v9;
        v12 = -v10;
        do
        {
          v13 = *(void **)(4 - v11);
          if ( v13 )
            operator delete(v13);
          v11 -= 16;
        }
        while ( v12 != v11 );
        v4[95] = v9;
      }
      result = *((_DWORD *)this + 132);
      ++v2;
    }
    while ( v2 < (*((_DWORD *)this + 133) - result) >> 2 );
  }
  return result;
}
