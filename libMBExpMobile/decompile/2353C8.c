/*
 * func-name: _ZplRK11TiXmlStringPKc
 * func-address: 0x2353c8
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x51b44, 0x51c7c, 0x352714, 0x352dec
 */

int __fastcall operator+(int **a1, size_t **a2, char *s)
{
  int *v4; // r7
  unsigned int v5; // r6
  size_t v6; // r4
  size_t *v7; // r5
  size_t v8; // r6
  unsigned int v9; // r0
  const void *v10; // r5
  size_t v11; // r11
  size_t v12; // t1
  unsigned int v13; // r9
  int v14; // r8
  int *v15; // r4
  char *v16; // r0
  bool v17; // zf
  int *v18; // r5
  char *v19; // r0
  size_t v20; // r6
  unsigned int v21; // r0
  size_t v22; // r8
  int v23; // r7
  int *v24; // r4
  bool v25; // zf
  int *v26; // r0
  int result; // r0
  size_t v29; // [sp+4h] [bp-2Ch]

  v4 = &TiXmlString::nullrep_;
  *a1 = &TiXmlString::nullrep_;
  v29 = strlen(s);
  v5 = **a2 + v29;
  if ( dword_3D933C < v5 )
  {
    v4 = &TiXmlString::nullrep_;
    v6 = TiXmlString::nullrep_;
    if ( v5 )
    {
      v4 = (int *)operator new[]((v5 + 15) & 0xFFFFFFFC);
      *v4 = v6;
      *((_BYTE *)v4 + v6 + 8) = 0;
      v4[1] = v5;
    }
    qmemcpy(v4 + 2, &unk_3D9340, v6);
    *a1 = v4;
  }
  v7 = *a2;
  v8 = *v4;
  v9 = v4[1];
  v12 = *v7;
  v10 = v7 + 2;
  v11 = v12;
  v13 = *v4 + v12;
  if ( v13 <= v9 )
  {
    v15 = v4;
  }
  else
  {
    v14 = v13 + v9;
    if ( v9 >= v13 + v9 )
    {
      v15 = v4;
    }
    else
    {
      if ( v14 )
      {
        v15 = (int *)operator new[]((v14 + 15) & 0xFFFFFFFC);
        v16 = (char *)v15 + v8;
        *v15 = v8;
        v8 = *v4;
        v16[8] = 0;
        v15[1] = v14;
      }
      else
      {
        v15 = &TiXmlString::nullrep_;
      }
      qmemcpy(v15 + 2, v4 + 2, v8);
      *a1 = v15;
      v17 = v4 == &TiXmlString::nullrep_;
      if ( v4 != &TiXmlString::nullrep_ )
        v17 = v4 == 0;
      if ( !v17 )
        operator delete[](v4);
    }
  }
  memmove((char *)v15 + *v15 + 8, v10, v11);
  v18 = *a1;
  v19 = (char *)*a1 + v13;
  *v18 = v13;
  v19[8] = 0;
  v20 = *v18;
  v21 = v18[1];
  v22 = *v18 + v29;
  if ( v22 <= v21 )
  {
    v24 = v18;
  }
  else
  {
    v23 = v22 + v21;
    if ( v21 >= v22 + v21 )
    {
      v24 = v18;
    }
    else
    {
      if ( v23 )
      {
        v24 = (int *)operator new[]((v23 + 15) & 0xFFFFFFFC);
        *v24 = v20;
        *((_BYTE *)v24 + v20 + 8) = 0;
        v24[1] = v23;
        v20 = *v18;
      }
      else
      {
        v24 = &TiXmlString::nullrep_;
      }
      qmemcpy(v24 + 2, v18 + 2, v20);
      *a1 = v24;
      v25 = v18 == &TiXmlString::nullrep_;
      if ( v18 != &TiXmlString::nullrep_ )
        v25 = v18 == 0;
      if ( !v25 )
        operator delete[](v18);
    }
  }
  memmove((char *)v24 + *v24 + 8, s, v29);
  v26 = *a1;
  *v26 = v22;
  result = (int)v26 + v22;
  *(_BYTE *)(result + 8) = 0;
  return result;
}
