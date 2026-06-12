/*
 * func-name: _ZN5Troop10load_stateER12rglIO_Stream
 * func-address: 0x3159d4
 * export-type: decompile
 * callers: 0x315598
 * callees: 0x1be0e8
 */

int __fastcall Troop::load_state(Troop *this, rglIO_Stream *a2)
{
  int v4; // r1
  int v5; // r0
  unsigned int v6; // r2
  int v7; // r5
  signed int v8; // r7
  char *v9; // r7
  int i; // r6
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r5
  int v15; // r0
  unsigned int v17; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v17);
  v4 = *((_DWORD *)this + 1006);
  v5 = v17;
  v6 = (*((_DWORD *)this + 1007) - v4) >> 3;
  if ( v6 >= v17 )
  {
    if ( v6 > v17 )
      *((_DWORD *)this + 1007) = v4 + 8 * v17;
  }
  else
  {
    std::vector<long long>::_M_default_append((int)this + 4024, v17 - v6);
    v5 = v17;
  }
  if ( v5 >= 1 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *((_DWORD *)this + 1006) + v7);
      v7 += 8;
      ++v8;
    }
    while ( v8 < (int)v17 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 624);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 628);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 632);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 636);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 664);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 668);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 672);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 676);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 680);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 684);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 688);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 640);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 644);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 648);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 652);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 656);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 660);
  v9 = (char *)this + 1568;
  for ( i = 1632; i != 3936; i += 144 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + i);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v9);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3936);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 3940);
    v9 += 4;
  }
  v11 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 584);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 64))(v11, (char *)this + 1492);
  v12 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 700);
  v13 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v12 + 64))(v12, (char *)this + 704);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v13 + 64))(v13, (char *)this + 708);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 712);
  v14 = 0;
  if ( !dword_451424 || (*((_DWORD *)this + 146) & 0x10) != 0 )
  {
    v15 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 1488);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v15 + 64))(v15, (char *)this + 692);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 696);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 612);
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + v14 + 720);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + v14 + 724);
      v14 += 8;
    }
    while ( v14 != 768 );
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3944);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3948);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3952);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3956);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3960);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3964);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3968);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3972);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3976);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3980);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3984);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3988);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3992);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3996);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4000);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4004);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4008);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4012);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4016);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4020);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1504);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1512);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1520);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1528);
    (*(void (__fastcall **)(rglIO_Stream *, Troop *))(*(_DWORD *)a2 + 80))(a2, this);
    if ( *(_BYTE *)this )
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 4);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 148);
    }
  }
  return (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 716);
}
