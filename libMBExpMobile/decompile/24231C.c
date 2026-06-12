/*
 * func-name: _ZNSt6vectorI19directx_thread_callSaIS0_EED1Ev
 * func-address: 0x24231c
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352e0c
 */

int *__fastcall std::vector<directx_thread_call>::~vector(int *a1)
{
  int v2; // r5
  int v3; // r6

  v2 = *a1;
  v3 = a1[1];
  if ( *a1 != v3 )
  {
    do
    {
      rglString::~rglString((rglString *)(v2 + 4));
      v2 += 160;
    }
    while ( v3 != v2 );
    v2 = *a1;
  }
  if ( v2 )
    operator delete((void *)v2);
  return a1;
}
