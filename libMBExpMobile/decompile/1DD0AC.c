/*
 * func-name: _ZN7rglKeys23add_android_input_eventE23rglAndroid_input_events
 * func-address: 0x1dd0ac
 * export-type: decompile
 * callers: 0x127690, 0x2549d0
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int *__fastcall rglKeys::add_android_input_event(_DWORD *a1, int a2)
{
  _BYTE *v4; // r10
  int *result; // r0
  size_t v6; // r9
  unsigned int v7; // r5
  int v8; // r1
  int v9; // r0
  unsigned int v10; // r7
  char *v11; // r6
  __int64 v12; // r0
  int *v13; // r4
  _DWORD *v14; // r4

  v4 = (_BYTE *)a1[770];
  result = (int *)a1[771];
  v6 = (char *)result - v4;
  v7 = ((char *)result - v4) >> 2;
  if ( v7 <= 0xFF )
  {
    if ( result == (int *)a1[772] )
    {
      v9 = ((char *)result - v4) >> 2;
      if ( !v7 )
        v9 = 1;
      v10 = v7 + v9;
      v11 = 0;
      v12 = (v7 + v9 < v7) | 0x100000000LL;
      if ( !(v10 >> 30) )
        HIDWORD(v12) = v10 >> 30;
      if ( v12 )
        v10 = 0x3FFFFFFF;
      if ( v10 )
      {
        if ( v10 >= 0x40000000 )
          sub_3890B0();
        v11 = (char *)operator new(4 * v10);
      }
      v13 = (int *)&v11[4 * v7];
      if ( v13 )
        *v13 = a2;
      if ( v7 )
        memmove(v11, v4, v6);
      v14 = v13 + 1;
      if ( v4 )
        operator delete(v4);
      a1[770] = v11;
      a1[771] = v14;
      a1[772] = &v11[4 * v10];
    }
    else
    {
      v8 = 0;
      if ( result )
      {
        *result = a2;
        v8 = a1[771];
      }
      a1[771] = v8 + 4;
    }
    result = rgl_keys;
    HIBYTE(word_4506AC) = 0;
  }
  return result;
}
