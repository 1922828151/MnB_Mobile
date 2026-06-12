/*
 * func-name: _ZN16rglSound_managerD2Ev
 * func-address: 0x20d6d8
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall rglSound_manager::~rglSound_manager(rglSound_manager *this)
{
  _DWORD *v2; // r0
  _BYTE *v3; // r1
  unsigned int v4; // r6
  int v5; // r5
  int v6; // r1
  int v7; // r2
  unsigned int v8; // r6
  int v9; // r5
  void *v10; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  v3 = (_BYTE *)*((_DWORD *)this + 5);
  if ( v3 == (_BYTE *)v2 )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 5);
  }
  else
  {
    v4 = 0;
    do
    {
      v5 = v2[v4];
      if ( v5 )
      {
        rglString::~rglString((rglString *)(v5 + 12));
        operator delete((void *)v5);
        *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v4) = 0;
        v2 = (_DWORD *)*((_DWORD *)this + 4);
        v3 = (_BYTE *)*((_DWORD *)this + 5);
      }
      ++v4;
    }
    while ( v4 < (v3 - (_BYTE *)v2) >> 2 );
  }
  v6 = *((_DWORD *)this + 1);
  v7 = *((_DWORD *)this + 2);
  if ( v7 == v6 )
  {
    v6 = *((_DWORD *)this + 2);
  }
  else
  {
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)(v6 + 4 * v8);
      if ( v9 )
      {
        rglString::~rglString((rglString *)(v9 + 16));
        operator delete((void *)v9);
        *(_DWORD *)(*((_DWORD *)this + 1) + 4 * v8) = 0;
        v6 = *((_DWORD *)this + 1);
        v7 = *((_DWORD *)this + 2);
      }
      ++v8;
    }
    while ( v8 < (v7 - v6) >> 2 );
    v2 = (_DWORD *)*((_DWORD *)this + 4);
  }
  *((_DWORD *)this + 5) = v2;
  *((_DWORD *)this + 2) = v6;
  if ( *((_DWORD *)this + 911) )
  {
    operator delete(*((void **)this + 911));
    v2 = (_DWORD *)*((_DWORD *)this + 4);
  }
  if ( v2 )
    operator delete(v2);
  v10 = (void *)*((_DWORD *)this + 1);
  if ( v10 )
    operator delete(v10);
}
