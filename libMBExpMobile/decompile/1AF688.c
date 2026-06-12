/*
 * func-name: _ZN14rglHash_vectorI5PartyED2Ev
 * func-address: 0x1af688
 * export-type: decompile
 * callers: 0x1aef20
 * callees: 0x1af754, 0x352dec, 0x352e0c
 */

int __fastcall rglHash_vector<Party>::~rglHash_vector(int a1)
{
  int v1; // r4
  int *v2; // r5
  int **v3; // r9
  _DWORD *v4; // r11
  int v5; // r4
  int v6; // r0
  int v7; // r7
  void *v8; // r0

  v1 = a1;
  v3 = (int **)(a1 + 80076);
  v2 = *(int **)(a1 + 80076);
  v4 = (_DWORD *)(a1 + 80080);
  if ( (unsigned int)v2 < *(_DWORD *)(a1 + 80080) )
  {
    do
    {
      v5 = *v2;
      if ( *v2 )
      {
        v6 = *(_DWORD *)(v5 - 4);
        if ( v6 )
        {
          v7 = 23824 * v6;
          do
          {
            Party::~Party((Party *)(v5 - 23824 + v7));
            v7 -= 23824;
          }
          while ( v7 );
        }
        operator delete[]((void *)(v5 - 8));
      }
      *v2++ = 0;
    }
    while ( (unsigned int)v2 < *v4 );
    v2 = *v3;
    v1 = a1;
  }
  if ( v2 )
    operator delete(v2);
  v8 = *(void **)(v1 + 80064);
  if ( v8 )
    operator delete(v8);
  return v1;
}
