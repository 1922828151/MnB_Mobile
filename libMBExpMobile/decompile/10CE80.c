/*
 * func-name: _ZNSt6vectorI9rglCornerSaIS0_EE17_M_default_appendEj
 * func-address: 0x10ce80
 * export-type: decompile
 * callers: 0xf17c4, 0x1dd1c8, 0x1e0168
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglCorner>::_M_default_append(int result, unsigned int a2)
{
  unsigned int v2; // r9
  int v3; // r8
  _QWORD *v4; // r5
  int v5; // r7
  int v6; // r1
  unsigned int v7; // r1
  char *v8; // r10
  unsigned int v9; // r2
  unsigned int v10; // r6
  unsigned int v11; // r1
  char *v12; // r4
  unsigned int v13; // r7
  unsigned int v14; // r3
  unsigned int v15; // r4
  int v16; // [sp+0h] [bp-28h]

  v2 = a2;
  v3 = result;
  if ( a2 )
  {
    v4 = *(_QWORD **)(result + 4);
    if ( 954437177 * ((*(_DWORD *)(result + 8) - (int)v4) >> 3) >= a2 )
    {
      do
      {
        if ( v4 )
        {
          v4[6] = 0;
          v4[7] = 0;
          v4[4] = 0;
          v4[5] = 0;
          v4[2] = 0;
          v4[3] = 0;
          *v4 = 0;
          v4[1] = 0;
          *((_DWORD *)v4 + 16) = 0;
          *((_DWORD *)v4 + 17) = 0;
        }
        v4 += 9;
        --a2;
      }
      while ( a2 );
      result = *(_DWORD *)(result + 4) + 72 * v2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = ((int)v4 - *(_DWORD *)result) >> 3;
      if ( 59652323 - 954437177 * v6 < v2 )
        sub_389350("vector::_M_default_append");
      v7 = 954437177 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < v2 )
        v9 = v2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x38E38E3 )
        v10 = 59652323;
      if ( v10 )
      {
        if ( v10 >= 0x38E38E4 )
          sub_3890B0();
        v8 = (char *)operator new(72 * v10);
      }
      v11 = (unsigned int)v8;
      if ( (_QWORD *)v5 != v4 )
      {
        v12 = v8;
        v16 = -v5;
        do
        {
          if ( v12 )
            qmemcpy(v12, (const void *)v5, 0x48u);
          v5 += 72;
          v12 += 72;
        }
        while ( v4 != (_QWORD *)v5 );
        v11 = (unsigned int)&v8[72 * (((unsigned int)v4 + v16 - 72) / 0x48) + 72];
      }
      v13 = v11;
      v14 = v2;
      do
      {
        if ( v13 )
        {
          *(_QWORD *)(v13 + 48) = 0;
          *(_QWORD *)(v13 + 56) = 0;
          *(_QWORD *)(v13 + 32) = 0;
          *(_QWORD *)(v13 + 40) = 0;
          *(_QWORD *)(v13 + 16) = 0;
          *(_QWORD *)(v13 + 24) = 0;
          *(_QWORD *)v13 = 0;
          *(_QWORD *)(v13 + 8) = 0;
          *(_DWORD *)(v13 + 64) = 0;
          *(_DWORD *)(v13 + 68) = 0;
        }
        v13 += 72;
        --v14;
      }
      while ( v14 );
      v15 = v11 + 72 * v2;
      if ( *(_DWORD *)v3 )
        operator delete(*(void **)v3);
      *(_DWORD *)v3 = v8;
      *(_DWORD *)(v3 + 4) = v15;
      result = (int)&v8[72 * v10];
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
