/*
 * func-name: _ZN5Troop4readER12rglIO_StreamRKi
 * func-address: 0x3169d8
 * export-type: decompile
 * callers: 0x30ace8
 * callees: 0x20e1a0, 0x20fe30
 */

int __fastcall Troop::read(Troop *this, rglIO_Stream *a2, const int *a3)
{
  int i; // r6
  int v7; // r0
  int v8; // r0
  int *v9; // r3
  float v10; // s0
  int v11; // r2
  int v13; // [sp+0h] [bp-20h] BYREF
  int v14; // [sp+4h] [bp-1Ch] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 436);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 4);
  rglString::replace_underscores_with_spaces((int)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 148);
  rglString::replace_underscores_with_spaces((int)this + 148);
  if ( *a3 < 2 )
    rglString::operator=((_DWORD *)this + 73, "0");
  else
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 292);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 584);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 1492);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 592);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 612);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 616);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 620);
  for ( i = 0; i != 512; i += 8 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + i + 720);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + i + 724);
  }
  *((_DWORD *)this + 986) = -1;
  *((_DWORD *)this + 987) = 0;
  *((_DWORD *)this + 988) = -1;
  *((_DWORD *)this + 989) = 0;
  *((_DWORD *)this + 990) = -1;
  *((_DWORD *)this + 991) = 0;
  *((_DWORD *)this + 992) = -1;
  *((_DWORD *)this + 993) = 0;
  *((_DWORD *)this + 994) = -1;
  *((_DWORD *)this + 995) = 0;
  *((_DWORD *)this + 996) = -1;
  *((_DWORD *)this + 997) = 0;
  *((_DWORD *)this + 998) = -1;
  *((_DWORD *)this + 999) = 0;
  *((_DWORD *)this + 1000) = -1;
  *((_DWORD *)this + 1001) = 0;
  *((_DWORD *)this + 1002) = -1;
  *((_DWORD *)this + 1003) = 0;
  *((_DWORD *)this + 1004) = -1;
  *((_DWORD *)this + 1005) = 0;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 624);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 628);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 632);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 636);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v14);
  v7 = v14;
  if ( v14 < 1 )
  {
    v7 = 1;
    v14 = 1;
  }
  *((_DWORD *)this + 178) = v7;
  v9 = &dword_3B2B80[v7];
  v8 = *v9;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v10 = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * (float)(v9[1] - v8);
  if ( v10 <= 0.0 )
    v10 = v10 + -1.0;
  *((_DWORD *)this + 173) = (int)v10 + v8;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 166) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 167) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 168) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 169) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 170) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 171) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v13);
  *((float *)this + 172) = (float)v13;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 640);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 644);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 648);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 652);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 656);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 660);
  v11 = *((_WORD *)this + 329) & 0xF;
  if ( v11 > dword_2784EF4 )
    v11 = dword_2784EF4;
  *((float *)this + 174) = (float)(*((_DWORD *)this + 156) + 2 * v11 + 35);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1504);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1512);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1520);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1528);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1536);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1544);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1552);
  return (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 1560);
}
