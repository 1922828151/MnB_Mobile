/*
 * func-name: _ZplRK11TiXmlStringS1_
 * func-address: 0x235138
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x51b44, 0x352714, 0x352dec
 */

char *__fastcall operator+(int **a1, size_t **a2, size_t **a3)
{
  int *v4; // r6
  unsigned int v5; // r7
  size_t v6; // r4
  size_t *v7; // r7
  size_t v8; // r5
  unsigned int v9; // r0
  const void *v10; // r7
  size_t v11; // r10
  size_t v12; // t1
  unsigned int v13; // r8
  int v14; // r11
  int *v15; // r4
  char *v16; // r0
  bool v17; // zf
  int *v18; // r7
  char *v19; // r0
  size_t v20; // r6
  unsigned int v21; // r0
  size_t v22; // r8
  const void *v23; // r11
  size_t v24; // r10
  int v25; // r5
  int *v26; // r4
  bool v27; // zf
  int *v28; // r0
  char *result; // r0

  v4 = &TiXmlString::nullrep_;
  *a1 = &TiXmlString::nullrep_;
  v5 = **a3 + **a2;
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
  v23 = *a3 + 2;
  v22 = **a3;
  v24 = *v18 + v22;
  if ( v24 <= v21 )
  {
    v26 = v18;
  }
  else
  {
    v25 = v24 + v21;
    if ( v21 >= v24 + v21 )
    {
      v26 = v18;
    }
    else
    {
      if ( v25 )
      {
        v26 = (int *)operator new[]((v25 + 15) & 0xFFFFFFFC);
        *v26 = v20;
        *((_BYTE *)v26 + v20 + 8) = 0;
        v26[1] = v25;
        v20 = *v18;
      }
      else
      {
        v26 = &TiXmlString::nullrep_;
      }
      qmemcpy(v26 + 2, v18 + 2, v20);
      *a1 = v26;
      v27 = v18 == &TiXmlString::nullrep_;
      if ( v18 != &TiXmlString::nullrep_ )
        v27 = v18 == 0;
      if ( !v27 )
        operator delete[](v18);
    }
  }
  memmove((char *)v26 + *v26 + 8, v23, v22);
  v28 = *a1;
  *v28 = v24;
  result = (char *)v28 + v24;
  result[8] = 0;
  return result;
}
