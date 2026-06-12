/*
 * func-name: _ZN16rglStable_vectorI14Mission_objectED2Ev
 * func-address: 0x266084
 * export-type: decompile
 * callers: 0x265bb0
 * callees: 0x20df1c, 0x352dec, 0x352e0c
 */

int __fastcall rglStable_vector<Mission_object>::~rglStable_vector(int a1)
{
  int *v2; // r5
  int v3; // r11
  int v4; // r0
  int v5; // r9
  int v6; // r4
  int v7; // r7
  void *v8; // r0
  void *v9; // r0

  v2 = *(int **)(a1 + 20);
  if ( (unsigned int)v2 < *(_DWORD *)(a1 + 24) )
  {
    do
    {
      v3 = *v2;
      if ( *v2 )
      {
        v4 = *(_DWORD *)(v3 - 4);
        if ( v4 )
        {
          v5 = 0;
          v6 = v3 + 664 * v4;
          v7 = 664 * v4;
          do
          {
            *(_DWORD *)(v6 + v5 - 664) = off_3D18B8;
            v8 = *(void **)(v6 + v5 - 16);
            if ( v8 )
              operator delete(v8);
            rglString::~rglString((rglString *)(v6 - 228 + v5));
            v5 -= 664;
          }
          while ( v7 + v5 );
        }
        operator delete[]((void *)(v3 - 8));
      }
      *v2++ = 0;
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 24) );
    v2 = *(int **)(a1 + 20);
  }
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( v2 )
    operator delete(v2);
  v9 = *(void **)(a1 + 8);
  if ( v9 )
    operator delete(v9);
  return a1;
}
