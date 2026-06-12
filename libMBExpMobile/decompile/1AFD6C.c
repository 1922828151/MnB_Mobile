/*
 * func-name: _ZN11Visitor_recD2Ev
 * func-address: 0x1afd6c
 * export-type: decompile
 * callers: 0x1afc28
 * callees: 0x352e0c
 */

void __fastcall Visitor_rec::~Visitor_rec(Visitor_rec *this)
{
  void *v2; // r0
  signed int v3; // r5
  unsigned int v4; // r1
  signed int v5; // r6
  void *v6; // t1
  void *v7; // r0
  signed int v8; // r5
  unsigned int v9; // r1
  signed int v10; // r6
  void *v11; // t1
  void *v12; // r0
  signed int v13; // r5
  unsigned int v14; // r1
  signed int v15; // r6
  void *v16; // t1

  v2 = (void *)*((_DWORD *)this + 20);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 29);
    v4 = *((_DWORD *)this + 25);
    if ( v4 < v3 + 4 )
    {
      v5 = v4 - 4;
      do
      {
        v6 = *(void **)(v5 + 4);
        v5 += 4;
        operator delete(v6);
      }
      while ( v5 < v3 );
      v2 = (void *)*((_DWORD *)this + 20);
    }
    operator delete(v2);
  }
  v7 = (void *)*((_DWORD *)this + 10);
  if ( v7 )
  {
    v8 = *((_DWORD *)this + 19);
    v9 = *((_DWORD *)this + 15);
    if ( v9 < v8 + 4 )
    {
      v10 = v9 - 4;
      do
      {
        v11 = *(void **)(v10 + 4);
        v10 += 4;
        operator delete(v11);
      }
      while ( v10 < v8 );
      v7 = (void *)*((_DWORD *)this + 10);
    }
    operator delete(v7);
  }
  v12 = *(void **)this;
  if ( *(_DWORD *)this )
  {
    v13 = *((_DWORD *)this + 9);
    v14 = *((_DWORD *)this + 5);
    if ( v14 < v13 + 4 )
    {
      v15 = v14 - 4;
      do
      {
        v16 = *(void **)(v15 + 4);
        v15 += 4;
        operator delete(v16);
      }
      while ( v15 < v13 );
      v12 = *(void **)this;
    }
    operator delete(v12);
  }
}
