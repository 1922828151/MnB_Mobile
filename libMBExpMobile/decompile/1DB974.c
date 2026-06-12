/*
 * func-name: _ZN19rglGraphics_context20invalidate_resourcesEv
 * func-address: 0x1db974
 * export-type: decompile
 * callers: 0x24fc94, 0x2504f0, 0x252690, 0x25a1a4
 * callees: 0x352e0c
 */

void *__fastcall rglGraphics_context::invalidate_resources(rglGraphics_context *this)
{
  char *v2; // r5
  int i; // r7
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  void *v22; // r0
  void *result; // r0

  v2 = (char *)this + 344;
  for ( i = 0; i != 16; ++i )
  {
    v4 = *(void **)&v2[4 * i];
    if ( v4 )
    {
      operator delete(v4);
      *(_DWORD *)&v2[4 * i] = 0;
    }
  }
  v5 = (void *)*((_DWORD *)this + 102);
  if ( v5 )
  {
    operator delete(v5);
    *((_DWORD *)this + 102) = 0;
  }
  v6 = (void *)*((_DWORD *)this + 103);
  if ( v6 )
  {
    operator delete(v6);
    *((_DWORD *)this + 103) = 0;
  }
  v7 = (void *)*((_DWORD *)this + 104);
  if ( v7 )
  {
    operator delete(v7);
    *((_DWORD *)this + 104) = 0;
  }
  v8 = (void *)*((_DWORD *)this + 105);
  if ( v8 )
  {
    operator delete(v8);
    *((_DWORD *)this + 105) = 0;
  }
  v9 = (void *)*((_DWORD *)this + 106);
  if ( v9 )
  {
    operator delete(v9);
    *((_DWORD *)this + 106) = 0;
  }
  v10 = (void *)*((_DWORD *)this + 112);
  if ( v10 )
  {
    operator delete(v10);
    *((_DWORD *)this + 112) = 0;
  }
  v11 = (void *)*((_DWORD *)this + 113);
  if ( v11 )
  {
    operator delete(v11);
    *((_DWORD *)this + 113) = 0;
  }
  v12 = (void *)*((_DWORD *)this + 114);
  if ( v12 )
  {
    operator delete(v12);
    *((_DWORD *)this + 114) = 0;
  }
  v13 = (void *)*((_DWORD *)this + 115);
  if ( v13 )
  {
    operator delete(v13);
    *((_DWORD *)this + 115) = 0;
  }
  v14 = (void *)*((_DWORD *)this + 107);
  if ( v14 )
  {
    operator delete(v14);
    *((_DWORD *)this + 107) = 0;
  }
  v15 = (void *)*((_DWORD *)this + 108);
  if ( v15 )
  {
    operator delete(v15);
    *((_DWORD *)this + 108) = 0;
  }
  v16 = (void *)*((_DWORD *)this + 109);
  if ( v16 )
  {
    operator delete(v16);
    *((_DWORD *)this + 109) = 0;
  }
  v17 = (void *)*((_DWORD *)this + 110);
  if ( v17 )
  {
    operator delete(v17);
    *((_DWORD *)this + 110) = 0;
  }
  v18 = (void *)*((_DWORD *)this + 111);
  if ( v18 )
  {
    operator delete(v18);
    *((_DWORD *)this + 111) = 0;
  }
  v19 = (void *)*((_DWORD *)this + 116);
  if ( v19 )
  {
    operator delete(v19);
    *((_DWORD *)this + 116) = 0;
  }
  v20 = (void *)*((_DWORD *)this + 117);
  if ( v20 )
  {
    operator delete(v20);
    *((_DWORD *)this + 117) = 0;
  }
  v21 = (void *)*((_DWORD *)this + 118);
  if ( v21 )
  {
    operator delete(v21);
    *((_DWORD *)this + 118) = 0;
  }
  v22 = (void *)*((_DWORD *)this + 119);
  if ( v22 )
  {
    operator delete(v22);
    *((_DWORD *)this + 119) = 0;
  }
  result = (void *)*((_DWORD *)this + 120);
  if ( result )
  {
    operator delete(result);
    result = 0;
    *((_DWORD *)this + 120) = 0;
  }
  return result;
}
