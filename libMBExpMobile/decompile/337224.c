/*
 * func-name: _ZN11Game_screenC2Ev
 * func-address: 0x337224
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x352b90, 0x352e0c
 */

void __fastcall Game_screen::Game_screen(Game_screen *this)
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

  v2 = operator new(0x20u);
  v3 = (int *)(v2 + 12);
  v4 = (_DWORD *)(v2 + 12);
  do
    *v4++ = operator new(0x200u);
  while ( (unsigned int)v4 < v2 + 16 );
  v5 = *v3;
  *(_QWORD *)((char *)this + 148) = 0;
  *(_QWORD *)((char *)this + 156) = 0;
  *(_QWORD *)((char *)this + 132) = 0;
  *(_QWORD *)((char *)this + 140) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 34) = 8;
  v6 = operator new(0x20u);
  v7 = (void **)(v6 + 12);
  v8 = (void **)(v6 + 16);
  *((_DWORD *)this + 33) = v6;
  v9 = (void **)(v6 + 12);
  do
    *v9++ = (void *)operator new(0x200u);
  while ( v9 < v8 );
  v10 = (char *)*v7;
  *((_DWORD *)this + 35) = *v7;
  *((_DWORD *)this + 36) = v10;
  *((_DWORD *)this + 37) = v10 + 512;
  *((_DWORD *)this + 38) = v7;
  *((_DWORD *)this + 39) = v10;
  *((_DWORD *)this + 40) = v10;
  *((_DWORD *)this + 41) = v10 + 512;
  *((_DWORD *)this + 42) = v7;
  if ( v2 )
  {
    *((_DWORD *)this + 35) = v5;
    *((_DWORD *)this + 36) = v5;
    *((_DWORD *)this + 37) = v5 + 512;
    *((_DWORD *)this + 38) = v3;
    *((_DWORD *)this + 39) = v5;
    *((_DWORD *)this + 40) = v5;
    *((_DWORD *)this + 41) = v5 + 512;
    *((_DWORD *)this + 42) = v3;
    v11 = (void *)*((_DWORD *)this + 33);
    *((_DWORD *)this + 33) = v2;
    *((_DWORD *)this + 34) = 8;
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
  *(_QWORD *)((char *)this + 116) = 0;
  *(_QWORD *)((char *)this + 124) = 0;
  *(_QWORD *)((char *)this + 100) = 0;
  *(_QWORD *)((char *)this + 108) = 0;
  *(_QWORD *)((char *)this + 84) = 0;
  *(_QWORD *)((char *)this + 92) = 0;
  *(_QWORD *)((char *)this + 68) = 0;
  *(_QWORD *)((char *)this + 76) = 0;
  *(_QWORD *)((char *)this + 52) = 0;
  *(_QWORD *)((char *)this + 60) = 0;
  *(_QWORD *)((char *)this + 36) = 0;
  *(_QWORD *)((char *)this + 44) = 0;
  *(_QWORD *)((char *)this + 20) = 0;
  *(_QWORD *)((char *)this + 28) = 0;
  *(_QWORD *)((char *)this + 4) = 0;
  *(_QWORD *)((char *)this + 12) = 0;
}
