/*
 * func-name: _ZN19rglStrategic_entity20add_static_body_partEP12rglBody_part15rglMatrix_frameb
 * func-address: 0x20437c
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x1017cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStrategic_entity::add_static_body_part(int a1, rglBody_part *a2)
{
  char *v4; // r0
  int v5; // r1
  _BYTE *v6; // r9
  char *v7; // r7
  signed int v8; // r4
  __int64 v9; // r0
  unsigned int v10; // r6
  rglBody_part **v11; // r5

  v4 = *(char **)(a1 + 272);
  if ( v4 == *(char **)(a1 + 276) )
  {
    v6 = *(_BYTE **)(a1 + 268);
    v7 = 0;
    v8 = v4 - v6;
    v9 = 0x100000001LL;
    if ( v8 >> 2 )
      HIDWORD(v9) = v8 >> 2;
    v10 = HIDWORD(v9) + (v8 >> 2);
    if ( !(v10 >> 30) )
      LODWORD(v9) = v10 >> 30;
    HIDWORD(v9) = v10 < v8 >> 2;
    if ( v9 )
      v10 = 0x3FFFFFFF;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
        sub_3890B0();
      v7 = (char *)operator new(4 * v10);
    }
    v11 = (rglBody_part **)&v7[4 * (v8 >> 2)];
    if ( v11 )
      *v11 = a2;
    if ( v8 >> 2 )
      memmove(v7, v6, v8);
    if ( v6 )
      operator delete(v6);
    *(_DWORD *)(a1 + 268) = v7;
    *(_DWORD *)(a1 + 272) = v11 + 1;
    *(_DWORD *)(a1 + 276) = &v7[4 * v10];
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v5 = *(_DWORD *)(a1 + 272);
    }
    *(_DWORD *)(a1 + 272) = v5 + 4;
  }
  (*(void (__fastcall **)(rglBody_part *, int))(*(_DWORD *)a2 + 40))(a2, a1 + 8);
  return rglScene::add_body(*(rglScene **)(a1 + 4), a2);
}
