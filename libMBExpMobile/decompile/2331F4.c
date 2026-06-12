/*
 * func-name: _ZN14Mission_object4readER12rglIO_Streami
 * func-address: 0x2331f4
 * export-type: decompile
 * callers: 0x232c68
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e020, 0x20e0d8, 0x20e318, 0x20e70c
 */

int __fastcall Mission_object::read(Mission_object *this, rglIO_Stream *a2, int a3)
{
  int *v5; // r4
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  __int64 v14; // d23
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d18
  __int64 v18; // d19
  __int64 v19; // d16
  __int64 v20; // d17
  int v21; // r0
  int v22; // r1
  int v23; // r0
  int v24; // r4
  int *v25; // r10
  int v26; // r7
  bool v27; // cc
  int v28; // r0
  int v29; // r4
  int v30; // r5
  int v31; // r0
  int v32; // r7
  int v33; // r5
  _BOOL4 v34; // r0
  int v35; // r1
  int v36; // r1
  int *v37; // r1
  int v38; // r5
  int v39; // r7
  int v40; // r0
  int v41; // r0
  int v44[37]; // [sp+8h] [bp-C0h] BYREF
  char v45[4]; // [sp+9Ch] [bp-2Ch] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 428);
  v5 = (int *)((char *)this + 432);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 432);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v45);
  v6 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 24);
  v7 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v6 + 84))(v6, (char *)this + 28);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 84))(v7, (char *)this + 32);
  v8 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 40);
  v9 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v8 + 84))(v8, (char *)this + 44);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v9 + 84))(v9, (char *)this + 48);
  v10 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 56);
  v11 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v10 + 84))(v10, (char *)this + 60);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 84))(v11, (char *)this + 64);
  v12 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 72);
  v13 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v12 + 84))(v12, (char *)this + 76);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v13 + 84))(v13, (char *)this + 80);
  v14 = *((_QWORD *)this + 10);
  v15 = *((_QWORD *)this + 7);
  v16 = *((_QWORD *)this + 8);
  v17 = *((_QWORD *)this + 5);
  v18 = *((_QWORD *)this + 6);
  v19 = *((_QWORD *)this + 3);
  v20 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 25) = *((_QWORD *)this + 9);
  *((_QWORD *)this + 26) = v14;
  *((_QWORD *)this + 23) = v15;
  *((_QWORD *)this + 24) = v16;
  *((_QWORD *)this + 21) = v17;
  *((_QWORD *)this + 22) = v18;
  *((_QWORD *)this + 19) = v19;
  *((_QWORD *)this + 20) = v20;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 436);
  *((_DWORD *)this + 152) = 1120403456;
  v21 = *((_DWORD *)this + 107);
  switch ( v21 )
  {
    case 4:
      v26 = *v5;
      v27 = *v5 <= 0;
      v28 = num_flora_kinds;
      if ( *v5 >= 0 )
        v27 = num_flora_kinds <= v26;
      if ( !v27 )
      {
        if ( rglString::same_as((rglString *)(flora_kinds + 168 * v26), (Mission_object *)((char *)this + 436)) )
        {
LABEL_38:
          *v5 = v26;
          break;
        }
        v28 = num_flora_kinds;
      }
      v26 = 0;
      if ( v28 > 0 )
      {
        v29 = 0;
        v30 = 0;
        while ( !rglString::same_as((rglString *)(flora_kinds + v29), (Mission_object *)((char *)this + 436)) )
        {
          ++v30;
          v29 += 168;
          if ( v30 >= num_flora_kinds )
            goto LABEL_37;
        }
        v26 = v30;
LABEL_37:
        v5 = (int *)((char *)this + 432);
      }
      goto LABEL_38;
    case 2:
      v22 = *v5;
      v23 = num_item_kinds;
      if ( *v5 >= 0 && v22 < num_item_kinds )
      {
        if ( rglString::same_as((rglString *)(item_kinds + 3120 * v22 + 288), (Mission_object *)((char *)this + 436)) )
        {
          v24 = *v5;
          v25 = (int *)((char *)this + 432);
LABEL_48:
          *v25 = v24;
          break;
        }
        v23 = num_item_kinds;
      }
      v25 = (int *)((char *)this + 432);
      v24 = 0;
      if ( v23 > 0 )
      {
        v38 = 288;
        v39 = 0;
        while ( !rglString::same_as((rglString *)(item_kinds + v38), (Mission_object *)((char *)this + 436)) )
        {
          ++v39;
          v38 += 3120;
          if ( v39 >= num_item_kinds )
            goto LABEL_48;
        }
        v24 = v39;
      }
      goto LABEL_48;
    case 0:
      if ( *((int *)this + 112) < 4
        || *(_BYTE *)rglString::operator[]((int)this + 436, 0) != 115
        || *(_BYTE *)rglString::operator[]((int)this + 436, 1u) != 112
        || *(_BYTE *)rglString::operator[]((int)this + 436, 2u) != 114
        || *(_BYTE *)rglString::operator[]((int)this + 436, 3u) != 95 )
      {
        rglString::rglString((rglString *)v44, "spr_");
        rglString::append((rglString *)v44, (Mission_object *)((char *)this + 436));
        rglString::operator=((int *)this + 109, v44);
        rglString::~rglString((rglString *)v44);
      }
      v31 = num_mob_kinds;
      if ( num_mob_kinds < 1 )
        goto LABEL_31;
      v32 = 1;
      v33 = 0;
      do
      {
        v34 = rglString::same_as((rglString *)(mob_kinds + v33), (Mission_object *)((char *)this + 436));
        v35 = v32 - 1;
        if ( !v34 )
          v35 = -1;
        v31 = num_mob_kinds;
        if ( v32 >= num_mob_kinds )
          break;
        v33 += 240;
        ++v32;
      }
      while ( v35 == -1 );
      v5 = (int *)((char *)this + 432);
      if ( v35 == -1 )
      {
LABEL_31:
        v36 = *v5;
        if ( *v5 < 0 || v36 >= v31 )
        {
          *v5 = 0;
          v37 = (int *)mob_kinds;
        }
        else
        {
          v37 = (int *)(mob_kinds + 240 * v36);
        }
        rglString::operator=((int *)this + 109, v37);
      }
      else
      {
        *((_DWORD *)this + 108) = v35;
      }
      *((float *)this + 152) = (float)*(int *)(mob_kinds + 240 * *((_DWORD *)this + 108) + 152);
      break;
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 580);
  if ( a3 >= 2 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 584);
    if ( a3 >= 3 )
    {
      v40 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 344);
      v41 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v40 + 84))(v40, (char *)this + 348);
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v41 + 84))(v41, (char *)this + 352);
    }
  }
  return _stack_chk_guard;
}
