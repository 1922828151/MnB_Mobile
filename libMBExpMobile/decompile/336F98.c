/*
 * func-name: _ZN18rglRecycled_vectorI19Packet_contents_recED2Ev
 * func-address: 0x336f98
 * export-type: decompile
 * callers: 0x336d98
 * callees: 0x352e0c
 */

int __fastcall rglRecycled_vector<Packet_contents_rec>::~rglRecycled_vector(int a1)
{
  void **i; // r5
  void **v3; // r5
  void *v4; // r0

  for ( i = *(void ***)(a1 + 12); (unsigned int)i < *(_DWORD *)(a1 + 16); ++i )
  {
    if ( *i )
      operator delete(*i);
    *i = 0;
  }
  v3 = *(void ***)a1;
  if ( *(_DWORD *)a1 < *(_DWORD *)(a1 + 4) )
  {
    do
    {
      if ( *v3 )
        operator delete(*v3);
      *v3++ = 0;
    }
    while ( (unsigned int)v3 < *(_DWORD *)(a1 + 4) );
  }
  v4 = *(void **)(a1 + 12);
  if ( v4 )
    operator delete(v4);
  if ( *(_DWORD *)a1 )
    operator delete(*(void **)a1);
  return a1;
}
