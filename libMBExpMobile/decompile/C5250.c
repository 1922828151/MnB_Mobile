/*
 * func-name: _ZN17rglIO_text_streamrsERx
 * func-address: 0xc5250
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20dff4, 0x20f3c4, 0x20f4b8, 0x2131cc
 */

int __fastcall rglIO_text_stream::operator>>(int a1, unsigned int *a2)
{
  int v2; // r4
  rglString *v4; // r6
  const char *v5; // r0
  unsigned int v6; // r0
  int v7; // r12
  int v8; // r2
  int v9; // r10
  unsigned int v10; // r6
  __int64 v11; // r4
  int v12; // r1
  int v13; // r7
  int v14; // r1
  bool v15; // cf
  int v16; // r8
  int v18; // [sp+4h] [bp-2034h]
  int v19; // [sp+Ch] [bp-202Ch] BYREF
  char v20; // [sp+10h] [bp-2028h] BYREF

  v2 = a1;
  v4 = (rglString *)(a1 + 164);
  if ( !rglString::has_more_tokens((rglString *)(a1 + 164)) )
  {
    v5 = (const char *)rglString::char_p((rglString *)(v2 + 4));
    rgl_error("Unexpected End of File while reading file: %s", v5);
  }
  rglString::next_token(v4, &v20, &v19);
  v6 = 0;
  v7 = (unsigned __int8)v20;
  *a2 = 0;
  a2[1] = 0;
  v8 = v19;
  v9 = v7 == 45;
  v10 = 0;
  if ( v19 > v9 )
  {
    v18 = v2;
    v6 = 0;
    v11 = 1;
    v10 = 0;
    do
    {
      v12 = *((unsigned __int8 *)&v19 + v8-- + 3);
      v13 = v12 - 48;
      v14 = (v12 - 48) * v11;
      v15 = __CFADD__(v14, v6);
      v6 += v14;
      v16 = (unsigned __int64)(v13 * v11) >> 32;
      v11 *= 10;
      v10 += v15 + v16;
    }
    while ( v8 > v9 );
    *a2 = v6;
    a2[1] = v10;
    v2 = v18;
  }
  if ( v7 == 45 )
    *(_QWORD *)a2 = -__SPAIR64__(v10, v6);
  return v2;
}
