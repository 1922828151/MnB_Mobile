/*
 * func-name: _ZN11Visitor_recC2Ev
 * func-address: 0x3170f4
 * export-type: decompile
 * callers: 0x316f18
 * callees: 0x352b90, 0x352e0c
 */

void __fastcall Visitor_rec::Visitor_rec(Visitor_rec *this)
{
  int v2; // r8
  int *v3; // r9
  _DWORD *v4; // r6
  int v5; // r10
  int v6; // r0
  void **v7; // r6
  void **v8; // r7
  void **v9; // r5
  char *v10; // r0
  void *v11; // r5
  char *v12; // t1
  int v13; // r8
  int *v14; // r9
  _DWORD *v15; // r6
  int v16; // r10
  int v17; // r0
  void **v18; // r6
  void **v19; // r7
  void **v20; // r5
  char *v21; // r0
  void *v22; // r5
  char *v23; // t1
  int v24; // r8
  int *v25; // r9
  _DWORD *v26; // r6
  int v27; // r10
  int v28; // r0
  void **v29; // r6
  void **v30; // r7
  void **v31; // r5
  char *v32; // r0
  void *v33; // r5
  char *v34; // t1

  v2 = operator new(0x20u);
  v3 = (int *)(v2 + 12);
  v4 = (_DWORD *)(v2 + 12);
  do
    *v4++ = operator new(0x200u);
  while ( (unsigned int)v4 < v2 + 16 );
  v5 = *v3;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 1) = 8;
  v6 = operator new(0x20u);
  v7 = (void **)(v6 + 12);
  v8 = (void **)(v6 + 16);
  *(_DWORD *)this = v6;
  v9 = (void **)(v6 + 12);
  do
    *v9++ = (void *)operator new(0x200u);
  while ( v9 < v8 );
  v10 = (char *)*v7;
  *((_DWORD *)this + 2) = *v7;
  *((_DWORD *)this + 3) = v10;
  *((_DWORD *)this + 4) = v10 + 512;
  *((_DWORD *)this + 5) = v7;
  *((_DWORD *)this + 6) = v10;
  *((_DWORD *)this + 7) = v10;
  *((_DWORD *)this + 8) = v10 + 512;
  *((_DWORD *)this + 9) = v7;
  if ( v2 )
  {
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v5;
    *((_DWORD *)this + 4) = v5 + 512;
    *((_DWORD *)this + 5) = v3;
    *((_DWORD *)this + 6) = v5;
    *((_DWORD *)this + 7) = v5;
    *((_DWORD *)this + 8) = v5 + 512;
    *((_DWORD *)this + 9) = v3;
    v11 = *(void **)this;
    *(_DWORD *)this = v2;
    *((_DWORD *)this + 1) = 8;
    if ( v11 )
    {
      while ( 1 )
      {
        operator delete(v10);
        if ( (int)(v8 - 1) >= (int)v7 )
          break;
        v12 = (char *)*v8++;
        v10 = v12;
      }
      operator delete(v11);
    }
  }
  v13 = operator new(0x20u);
  v14 = (int *)(v13 + 12);
  v15 = (_DWORD *)(v13 + 12);
  do
    *v15++ = operator new(0x200u);
  while ( (unsigned int)v15 < v13 + 16 );
  v16 = *v14;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 11) = 8;
  v17 = operator new(0x20u);
  v18 = (void **)(v17 + 12);
  v19 = (void **)(v17 + 16);
  *((_DWORD *)this + 10) = v17;
  v20 = (void **)(v17 + 12);
  do
    *v20++ = (void *)operator new(0x200u);
  while ( v20 < v19 );
  v21 = (char *)*v18;
  *((_DWORD *)this + 12) = *v18;
  *((_DWORD *)this + 13) = v21;
  *((_DWORD *)this + 14) = v21 + 512;
  *((_DWORD *)this + 15) = v18;
  *((_DWORD *)this + 16) = v21;
  *((_DWORD *)this + 17) = v21;
  *((_DWORD *)this + 18) = v21 + 512;
  *((_DWORD *)this + 19) = v18;
  if ( v13 )
  {
    *((_DWORD *)this + 12) = v16;
    *((_DWORD *)this + 13) = v16;
    *((_DWORD *)this + 14) = v16 + 512;
    *((_DWORD *)this + 15) = v14;
    *((_DWORD *)this + 16) = v16;
    *((_DWORD *)this + 17) = v16;
    *((_DWORD *)this + 18) = v16 + 512;
    *((_DWORD *)this + 19) = v14;
    v22 = (void *)*((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v13;
    *((_DWORD *)this + 11) = 8;
    if ( v22 )
    {
      while ( 1 )
      {
        operator delete(v21);
        if ( (int)(v19 - 1) >= (int)v18 )
          break;
        v23 = (char *)*v19++;
        v21 = v23;
      }
      operator delete(v22);
    }
  }
  v24 = operator new(0x20u);
  v25 = (int *)(v24 + 12);
  v26 = (_DWORD *)(v24 + 12);
  do
    *v26++ = operator new(0x200u);
  while ( (unsigned int)v26 < v24 + 16 );
  v27 = *v25;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 21) = 8;
  v28 = operator new(0x20u);
  v29 = (void **)(v28 + 12);
  v30 = (void **)(v28 + 16);
  *((_DWORD *)this + 20) = v28;
  v31 = (void **)(v28 + 12);
  do
    *v31++ = (void *)operator new(0x200u);
  while ( v31 < v30 );
  v32 = (char *)*v29;
  *((_DWORD *)this + 22) = *v29;
  *((_DWORD *)this + 23) = v32;
  *((_DWORD *)this + 24) = v32 + 512;
  *((_DWORD *)this + 25) = v29;
  *((_DWORD *)this + 26) = v32;
  *((_DWORD *)this + 27) = v32;
  *((_DWORD *)this + 28) = v32 + 512;
  *((_DWORD *)this + 29) = v29;
  if ( v24 )
  {
    *((_DWORD *)this + 22) = v27;
    *((_DWORD *)this + 23) = v27;
    *((_DWORD *)this + 24) = v27 + 512;
    *((_DWORD *)this + 25) = v25;
    *((_DWORD *)this + 26) = v27;
    *((_DWORD *)this + 27) = v27;
    *((_DWORD *)this + 28) = v27 + 512;
    *((_DWORD *)this + 29) = v25;
    v33 = (void *)*((_DWORD *)this + 20);
    *((_DWORD *)this + 20) = v24;
    *((_DWORD *)this + 21) = 8;
    if ( v33 )
    {
      while ( 1 )
      {
        operator delete(v32);
        if ( (int)(v30 - 1) >= (int)v29 )
          break;
        v34 = (char *)*v30++;
        v32 = v34;
      }
      operator delete(v33);
    }
  }
}
