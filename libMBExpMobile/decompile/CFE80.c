/*
 * func-name: _ZN14Network_buffer18setup_without_sizeEPhRKi
 * func-address: 0xcfe80
 * export-type: decompile
 * callers: 0xcf268
 * callees: 0x51b44, 0xcc8d0, 0x352714, 0x352e0c
 */

void __fastcall Network_buffer::setup_without_size(Network_buffer *this, unsigned __int8 *a2, signed int *a3)
{
  char *v5; // r6
  signed int v7; // r7
  int v8; // r0
  int v9; // r0
  int v10; // r1
  signed int v11; // r0
  int v12; // r4
  int v13; // r0
  int v14; // r1
  unsigned int v15; // r0
  void *v16; // r0

  *(_DWORD *)this = 0;
  v5 = (char *)this + 8;
  *((_DWORD *)this + 1) = 12000;
  *((_DWORD *)this + 377) = 0;
  *((_DWORD *)this + 378) = (char *)this + 8;
  *((_DWORD *)this + 379) = 0;
  *((_DWORD *)this + 380) = 0;
  *((_QWORD *)this + 191) = DXUtil_Timer(5);
  if ( a2 && *a3 >= 2 )
  {
    *((_DWORD *)this + 378) = a2;
    v7 = 0;
    v8 = 8 * *a3;
    *((_DWORD *)this + 379) = v8;
    *((_DWORD *)this + 380) = 0;
    if ( v8 >= 11 )
    {
      v9 = *(_DWORD *)a2;
      v10 = dword_7B900C;
      *((_DWORD *)this + 380) = 11;
      v7 = v9 & v10;
    }
    v11 = *a3;
    *((_DWORD *)this + 378) = v5;
    if ( v11 >= v7 )
    {
      v12 = 8 * v7;
      *((_DWORD *)this + 379) = 0;
      v13 = *((_DWORD *)this + 1);
      if ( v13 < 8 * v7 )
      {
        do
        {
          v14 = v13;
          v13 *= 2;
        }
        while ( v13 < v12 );
        *((_DWORD *)this + 1) = v13;
        v15 = -1;
        if ( v14 >> 2 >= 0 )
          v15 = v14 >> 2;
        v5 = (char *)operator new[](v15);
        v16 = (void *)*((_DWORD *)this + 377);
        if ( v16 )
        {
          operator delete(v16);
          *((_DWORD *)this + 377) = 0;
        }
        *((_DWORD *)this + 377) = v5;
        *((_DWORD *)this + 378) = v5;
      }
      *((_DWORD *)this + 379) = v12;
      qmemcpy(v5, a2, v7);
    }
    else
    {
      *(_QWORD *)((char *)this + 1516) = 0;
    }
  }
}
