/*
 * func-name: _ZN12rglGrid_node31merge_body_parts_with_exclusionEiPP12rglBody_partRi
 * func-address: 0xae7f8
 * export-type: decompile
 * callers: 0x5adac, 0x74c4c, 0x2d69a0, 0x2dd700, 0x325d90
 * callees: 0x51b44
 */

int __fastcall rglGrid_node::merge_body_parts_with_exclusion(int this, int a2, rglBody_part **a3, int *a4)
{
  int v4; // r10
  int v5; // lr
  int v8; // r6
  int v9; // r7
  unsigned int v10; // r3
  rglBody_part *v11; // r5
  int v12; // r4
  rglBody_part *v13; // r0
  int v14; // r5
  _DWORD v15[8200]; // [sp+8h] [bp-8020h] BYREF

  v4 = *(_DWORD *)this;
  v5 = *(_DWORD *)(this + 4);
  v8 = 0;
  if ( v5 == *(_DWORD *)this )
  {
    v9 = 0;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = *(rglBody_part **)(v4 + 4 * v10);
      LOBYTE(this) = (*((_DWORD *)v11 + 2) & a2) == 0;
      while ( (this & 1) != 0 )
      {
        v12 = *a4;
        if ( v9 >= *a4 || (v13 = a3[v9], v11 < v13) )
        {
          v15[v8++] = v11;
          break;
        }
        if ( v11 == v13 )
        {
          v15[v8] = v11;
          ++v9;
          ++v8;
          break;
        }
        v15[v8++] = v13;
        ++v9;
        this = 1;
        if ( v10 >= (v5 - v4) >> 2 )
          goto LABEL_16;
      }
      ++v10;
      this = v5 - v4;
    }
    while ( v10 < (v5 - v4) >> 2 );
  }
  v12 = *a4;
LABEL_16:
  if ( v9 < v12 )
  {
    v14 = v9 + 1;
    if ( v12 > v9 + 1 )
      v14 = v12;
    qmemcpy(&v15[v8], &a3[v9], 4 * (v14 - v9));
    this = v8 + v14;
    v8 = v8 + v14 - v9;
  }
  *a4 = v8;
  if ( v8 >= 1 )
  {
    this = 0;
    do
    {
      a3[this] = (rglBody_part *)v15[this];
      ++this;
    }
    while ( this < *a4 );
  }
  return this;
}
