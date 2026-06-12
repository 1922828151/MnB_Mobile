/*
 * func-name: _ZN5AgentD2Ev
 * func-address: 0x10c808
 * export-type: decompile
 * callers: 0x10c7e0, 0x10c7ec, 0x265e80
 * callees: 0x352e0c
 */

void __fastcall Agent::~Agent(Agent *this)
{
  void *v2; // r0
  void **v3; // r5
  signed int v4; // r6
  unsigned int v5; // r1
  signed int v6; // r7
  void *v7; // t1
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0

  *(_DWORD *)this = off_3D1D78;
  v3 = (void **)((char *)this + 22192);
  v2 = (void *)*((_DWORD *)this + 5548);
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 5557);
    v5 = *((_DWORD *)this + 5553);
    if ( v5 < v4 + 4 )
    {
      v6 = v5 - 4;
      do
      {
        v7 = *(void **)(v6 + 4);
        v6 += 4;
        operator delete(v7);
      }
      while ( v6 < v4 );
      v2 = *v3;
    }
    operator delete(v2);
  }
  v8 = (void *)*((_DWORD *)this + 91);
  if ( v8 )
    operator delete(v8);
  v9 = (void *)*((_DWORD *)this + 88);
  if ( v9 )
    operator delete(v9);
  v10 = (void *)*((_DWORD *)this + 84);
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_DWORD *)this + 81);
  if ( v11 )
    operator delete(v11);
  v12 = (void *)*((_DWORD *)this + 65);
  if ( v12 )
    operator delete(v12);
}
