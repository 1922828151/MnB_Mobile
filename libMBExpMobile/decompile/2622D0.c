/*
 * func-name: _ZNK5Troop10save_stateER12rglIO_Stream
 * func-address: 0x2622d0
 * export-type: decompile
 * callers: 0x260a80
 * callees: none
 */

int __fastcall Troop::save_state(Troop *this, rglIO_Stream *a2)
{
  void (__fastcall *v4)(rglIO_Stream *, int *); // r2
  int v5; // r0
  int v6; // r6
  unsigned int v7; // r7
  char *v8; // r7
  int i; // r6
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r6
  int v14; // r0
  int v16; // [sp+4h] [bp-24h] BYREF

  v4 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 28);
  v16 = (*((_DWORD *)this + 1007) - *((_DWORD *)this + 1006)) >> 3;
  v4(a2, &v16);
  v5 = *((_DWORD *)this + 1006);
  if ( *((_DWORD *)this + 1007) != v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v5 + v6);
      v5 = *((_DWORD *)this + 1006);
      v6 += 8;
      ++v7;
    }
    while ( v7 < (*((_DWORD *)this + 1007) - v5) >> 3 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 624);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 628);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 632);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 636);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 664);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 668);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 672);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 676);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 680);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 684);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 688);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 640);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 644);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 648);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 652);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 656);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 660);
  v8 = (char *)this + 1568;
  for ( i = 1632; i != 3936; i += 144 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + i);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, v8);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3936);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 3940);
    v8 += 4;
  }
  v10 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 36))(a2, (char *)this + 584);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v10 + 24))(v10, (char *)this + 1492);
  v11 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 700);
  v12 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v11 + 24))(v11, (char *)this + 704);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v12 + 24))(v12, (char *)this + 708);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 712);
  v13 = 0;
  if ( !dword_451424 || (*((_DWORD *)this + 146) & 0x10) != 0 )
  {
    v14 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 1488);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 24))(v14, (char *)this + 692);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 696);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 612);
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + v13 + 720);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + v13 + 724);
      v13 += 8;
    }
    while ( v13 != 768 );
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3944);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3948);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3952);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3956);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3960);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3964);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3968);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3972);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3976);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3980);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3984);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3988);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3992);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3996);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4000);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4004);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4008);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4012);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4016);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4020);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 36))(a2, (char *)this + 1504);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 36))(a2, (char *)this + 1512);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 36))(a2, (char *)this + 1520);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 36))(a2, (char *)this + 1528);
    (*(void (__fastcall **)(rglIO_Stream *, Troop *))(*(_DWORD *)a2 + 40))(a2, this);
    if ( *(_BYTE *)this )
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 4);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 148);
    }
  }
  return (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 716);
}
