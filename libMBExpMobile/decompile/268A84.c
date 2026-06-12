/*
 * func-name: _ZNSt6vectorI19Face_key_constraintSaIS0_EE17_M_default_appendEj
 * func-address: 0x268a84
 * export-type: decompile
 * callers: 0x267758
 * callees: 0x50dac, 0x51b44, 0x51be0, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<Face_key_constraint>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r10
  char *v4; // r6
  char *v5; // r7
  signed int v6; // r4
  unsigned int v7; // r9
  int v8; // r2
  char *v9; // r8
  unsigned int v10; // r1
  unsigned int v11; // r5
  _BOOL4 v12; // r1
  unsigned int v13; // r7
  char *v14; // r4
  unsigned int v15; // r4
  _BYTE v16[516]; // [sp+8h] [bp-228h] BYREF

  v3 = result;
  if ( a2 )
  {
    v4 = *(char **)(result + 4);
    if ( 266354561 * ((*(_DWORD *)(result + 8) - (int)v4) >> 2) >= a2 )
    {
      memset(v16, 0, sizeof(v16));
      v15 = a2;
      do
      {
        qmemcpy(v4, v16, 0x204u);
        v4 += 516;
        --v15;
      }
      while ( v15 );
      result = *(_DWORD *)(v3 + 4) + 516 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(char **)result;
      v6 = (signed int)&v4[-*(_DWORD *)result];
      if ( (unsigned int)&unk_7F01FC - 266354561 * (v6 >> 2) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = 266354561 * (v6 >> 2);
      v8 = 0;
      v9 = 0;
      v10 = v7;
      if ( v7 < a2 )
        v10 = a2;
      v11 = v7 + v10;
      v12 = v7 + v10 > (unsigned int)&unk_7F01FC;
      if ( v11 < v7 )
        v8 = 1;
      if ( v8 | v12 )
        v11 = (unsigned int)&unk_7F01FC;
      if ( v11 )
      {
        if ( v11 >= 0x7F01FD )
          sub_3890B0();
        v9 = (char *)operator new(516 * v11);
      }
      if ( v4 != v5 )
        memmove(v9, v5, v6);
      memset(v16, 0, sizeof(v16));
      v13 = a2;
      v14 = &v9[4 * (v6 >> 2)];
      do
      {
        qmemcpy(v14, v16, 0x204u);
        v14 += 516;
        --v13;
      }
      while ( v13 );
      if ( *(_DWORD *)v3 )
        operator delete(*(void **)v3);
      *(_DWORD *)v3 = v9;
      *(_DWORD *)(v3 + 4) = &v9[516 * v7 + 516 * a2];
      result = (int)&v9[516 * v11];
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
