/*
 * func-name: _ZN15Statement_block4readER12rglIO_Stream
 * func-address: 0xca808
 * export-type: decompile
 * callers: 0xc9668, 0xce0cc, 0x24ce54, 0x24d530, 0x2668b8, 0x266dbc, 0x267458
 * callees: 0x352714, 0x352dec
 */

int __fastcall Statement_block::read(Statement_block *this, rglIO_Stream *a2)
{
  void *v4; // r0
  int *v5; // r8
  int result; // r0
  unsigned int v7; // r5
  __int64 v8; // r0
  int v9; // r0
  int v10; // r1
  _DWORD *v11; // r2
  int v12; // r11
  int v13; // r6
  _DWORD *v14; // r7
  int v15; // r6
  int v16; // r5

  *((_BYTE *)this + 8) = 0;
  v4 = *(void **)this;
  if ( v4 )
  {
    operator delete[](v4);
    *(_DWORD *)this = 0;
  }
  v5 = (int *)((char *)this + 4);
  result = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  v7 = *((_DWORD *)this + 1);
  if ( v7 )
  {
    v8 = 152LL * v7;
    if ( !is_mul_ok(0x98u, v7) )
      HIDWORD(v8) = 1;
    if ( HIDWORD(v8) )
      LODWORD(v8) = -1;
    v9 = operator new[](v8);
    v10 = 152 * v7;
    v11 = (_DWORD *)(v9 + 144);
    do
    {
      *v11 = -1;
      v11 += 38;
      v10 -= 152;
    }
    while ( v10 );
    *(_DWORD *)this = v9;
    result = *((_DWORD *)this + 1);
    if ( result >= 1 )
    {
      v12 = 0;
      do
      {
        v13 = *(_DWORD *)this + 152 * v12;
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 76))(a2, v13);
        v14 = (_DWORD *)(v13 + 8);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v13 + 8);
        if ( *(int *)(v13 + 8) >= 1 )
        {
          v15 = v13 + 16;
          v16 = 0;
          do
          {
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, v15);
            v15 += 8;
            ++v16;
          }
          while ( v16 < *v14 );
        }
        ++v12;
        result = *v5;
      }
      while ( v12 < *v5 );
    }
  }
  return result;
}
