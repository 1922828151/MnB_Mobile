/*
 * func-name: _ZN9rglString16get_no_extensionERKS_c
 * func-address: 0x211980
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0x51dfc, 0x210340
 */

void __fastcall rglString::get_no_extension(rglString *this, const rglString *a2, int a3)
{
  int v5; // r0
  int v6; // r3
  int v7; // r7
  int v8; // r1
  _BYTE *v9; // r0
  int v10; // r5
  int v11; // r0
  size_t v12; // r7
  int v13; // [sp+0h] [bp-20h] BYREF
  int v14; // [sp+4h] [bp-1Ch] BYREF

  v5 = *((_DWORD *)a2 + 3);
  if ( v5 < 1 )
    goto LABEL_7;
  v6 = *((_DWORD *)a2 + 1);
  v7 = 0;
  v8 = *((_DWORD *)a2 + 3);
  do
  {
    if ( *(unsigned __int8 *)(v6 + v7) == a3 )
      v8 = v7;
    ++v7;
  }
  while ( v5 != v7 );
  if ( v8 == v5 )
  {
LABEL_7:
    v9 = (char *)this + 16;
    *((_DWORD *)this + 1) = (char *)this + 16;
    *((_DWORD *)this + 2) = 128;
    *((_DWORD *)this + 3) = 0;
    *((_BYTE *)this + 16) = 0;
    *(_DWORD *)this = 0;
    v10 = *((_DWORD *)a2 + 3);
    if ( v10 )
    {
      if ( (unsigned int)(v10 + 1) >= 0x81 )
      {
        v11 = v10 + 1;
        if ( (unsigned int)(v10 + 1) < 0x100 )
          v11 = 256;
        v12 = (-v11 & 7) + v11;
        v9 = malloc(v12);
        *((_DWORD *)this + 1) = v9;
        *((_DWORD *)this + 2) = v12;
        *((_DWORD *)this + 3) = 0;
        *v9 = 0;
      }
      qmemcpy(v9, *((const void **)a2 + 1), v10 + 1);
      *((_DWORD *)this + 3) = v10;
    }
  }
  else
  {
    v14 = 0;
    v13 = v8;
    rglString::get_substring(this, (const int *)a2, &v14, &v13);
  }
}
