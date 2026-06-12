/*
 * func-name: _ZN7rglKeysD1Ev
 * func-address: 0x241ccc
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x352e0c
 */

void __fastcall rglKeys::~rglKeys(rglKeys *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r5
  void *v5; // r0
  void *v6; // r0

  v2 = (void *)*((_DWORD *)this + 954);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 948);
  v4 = 0;
  if ( v3 )
    operator delete(v3);
  do
  {
    v5 = *(void **)((char *)this + v4 + 3720);
    if ( v5 )
      operator delete(v5);
    v4 -= 32;
  }
  while ( v4 != -640 );
  v6 = (void *)*((_DWORD *)this + 770);
  if ( v6 )
    operator delete(v6);
}
