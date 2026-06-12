/*
 * func-name: _ZN14Face_generator4readER12rglIO_Stream
 * func-address: 0x24c8a8
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x102db8, 0x267758, 0x2691a4, 0x269534
 */

unsigned int __fastcall Face_generator::read(Face_generator *this, rglIO_Stream *a2)
{
  Face_instance *v4; // r5
  _DWORD *v5; // r9
  Face_instance *v6; // r6
  Face_instance *v7; // r7
  int *v8; // r7
  Face_instance *v9; // r6
  int v10; // r1
  unsigned int v11; // r0
  unsigned int v12; // r2
  Face_instance *v13; // r10
  Face_instance *v14; // r5
  int v15; // r5
  int v16; // r6

  v5 = (_DWORD *)((char *)this + 24);
  v4 = (Face_instance *)*((_DWORD *)this + 6);
  v6 = (Face_instance *)*((_DWORD *)this + 7);
  if ( v6 != v4 )
  {
    v7 = (Face_instance *)*((_DWORD *)this + 6);
    do
    {
      Face_instance::~Face_instance(v7);
      v7 = (Face_instance *)((char *)v7 + 736);
    }
    while ( v6 != v7 );
  }
  *((_DWORD *)this + 7) = v4;
  v8 = (int *)((char *)this + 36);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 36);
  v9 = (Face_instance *)*((_DWORD *)this + 7);
  v10 = *((_DWORD *)this + 6);
  v11 = *((_DWORD *)this + 9);
  v12 = -373475417 * (((int)v9 - v10) >> 5);
  if ( v12 >= v11 )
  {
    if ( v12 > v11 )
    {
      v13 = (Face_instance *)(v10 + 736 * v11);
      if ( v9 != v13 )
      {
        v14 = (Face_instance *)(v10 + 736 * v11);
        do
        {
          Face_instance::~Face_instance(v14);
          v14 = (Face_instance *)((char *)v14 + 736);
        }
        while ( v9 != v14 );
      }
      *((_DWORD *)this + 7) = v13;
    }
  }
  else
  {
    std::vector<Face_instance>::_M_default_append(v5, v11 - v12);
  }
  if ( *v8 >= 1 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      Face_instance::read((Face_instance *)(*v5 + v15), a2);
      v15 += 736;
      ++v16;
    }
    while ( v16 < *v8 );
  }
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 74) = 1056964608;
  *((_DWORD *)this + 73) = 1050253722;
  *((_QWORD *)this + 5) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 6) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 7) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 8) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 9) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 10) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 11) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 12) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 13) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 14) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 15) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 16) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 17) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 18) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 19) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 20) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 21) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 22) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 23) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 24) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 25) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 26) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 27) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 28) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 29) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 30) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 31) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 32) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 33) = 0x3F0000003F000000LL;
  *((_QWORD *)this + 34) = 0x3F0000003F000000LL;
  *((_DWORD *)this + 70) = 1056964608;
  *((_DWORD *)this + 71) = 1056964608;
  *((_DWORD *)this + 72) = 1056964608;
  return Face_instance::enforce_constraints(*((Face_instance **)this + 6), -1, (float *)this + 10);
}
