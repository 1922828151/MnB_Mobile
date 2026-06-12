/*
 * func-name: _ZN15Face_gen_window11update_faceEv
 * func-address: 0x2710cc
 * export-type: decompile
 * callers: 0x26c880, 0x26fe58
 * callees: 0x512bc, 0x51bb0, 0x76c44, 0x1be470, 0x20ddf0, 0x20df1c, 0x3a1134
 */

int __fastcall Face_gen_window::update_face(Face_gen_window *this)
{
  int v2; // r5
  int *v3; // r7
  float *v4; // r4
  int v5; // t1
  int v6; // r0
  int v7; // r1
  unsigned int v8; // r4
  unsigned int v9; // r7
  int v10; // r5
  int v11; // r0
  int v12; // r6
  unsigned int v13; // r7
  unsigned int v14; // r5
  int v15; // r0
  int v16; // r6
  unsigned int v17; // r4
  unsigned int v18; // r7
  int v19; // r0
  int v20; // r6
  unsigned int v21; // r4
  unsigned int v22; // r7
  int v23; // r0
  int v24; // r6
  void (__fastcall *v25)(_BYTE *, int, char *); // r7
  _BYTE v27[8]; // [sp+10h] [bp-2C0h] BYREF
  char v28[145]; // [sp+18h] [bp-2B8h] BYREF
  char s[3]; // [sp+A9h] [bp-227h] BYREF
  char v30[512]; // [sp+ACh] [bp-224h] BYREF

  v2 = *(_DWORD *)(dword_27321E8 + 736 * *((_DWORD *)this + 190) + 316) - 1;
  if ( v2 >= 1 )
  {
    v3 = (int *)((char *)this + 784);
    v4 = flt_27321F8;
    do
    {
      v5 = *v3++;
      *(_DWORD *)v4++ = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 80))(v5);
      --v2;
    }
    while ( v2 );
  }
  *((_DWORD *)this + 312) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 301) + 80))(*((_DWORD *)this + 301));
  *((_DWORD *)this + 313) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 302) + 80))(*((_DWORD *)this + 302));
  v6 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 584) & 0xF;
  if ( dword_27321F4 <= v6 )
    v6 = dword_27321F4 - 1;
  dword_27321D8 = v6;
  v7 = *((_DWORD *)this + 308) - 1;
  dword_27321D4 = *((_DWORD *)this + 309) - 1;
  face_gen[0] = v7;
  dword_27321E4 = *((_DWORD *)this + 311);
  flt_27322F4 = *((float *)this + 312);
  flt_27322F8 = *((float *)this + 313);
  dword_27321DC = *((_DWORD *)this + 310) % *(_DWORD *)(dword_27321E8 + 736 * v6 + 644);
  dword_27321E0 = dword_27321DC;
  Face_generator::produce_numeric_key((Face_generator *)face_gen, (unsigned __int64 *)this + 157);
  v8 = *((_DWORD *)this + 314);
  v9 = *((_DWORD *)this + 315);
  v10 = 0;
  do
  {
    sprintf(s, "%x", v8 & 0xF);
    *((_BYTE *)this + v10 + 1463) = s[0];
    v8 = (v8 >> 4) | (v9 << 28);
    v11 = v10 + 15;
    --v10;
    v9 >>= 4;
  }
  while ( v11 > 0 );
  v12 = 0;
  *((_BYTE *)this + 1464) = 0;
  v13 = *((_DWORD *)this + 316);
  v14 = *((_DWORD *)this + 317);
  do
  {
    sprintf(s, "%x", v13 & 0xF);
    *((_BYTE *)this + v12 + 1503) = s[0];
    v13 = (v13 >> 4) | (v14 << 28);
    v15 = v12 + 15;
    --v12;
    v14 >>= 4;
  }
  while ( v15 > 0 );
  v16 = 0;
  *((_BYTE *)this + 1504) = 0;
  v17 = *((_DWORD *)this + 318);
  v18 = *((_DWORD *)this + 319);
  do
  {
    sprintf(s, "%x", v17 & 0xF);
    *((_BYTE *)this + v16 + 1543) = s[0];
    v17 = (v17 >> 4) | (v18 << 28);
    v19 = v16 + 15;
    --v16;
    v18 >>= 4;
  }
  while ( v19 > 0 );
  v20 = 0;
  *((_BYTE *)this + 1544) = 0;
  v21 = *((_DWORD *)this + 320);
  v22 = *((_DWORD *)this + 321);
  do
  {
    sprintf(s, "%x", v21 & 0xF);
    *((_BYTE *)this + v20 + 1583) = s[0];
    v21 = (v21 >> 4) | (v22 << 28);
    v23 = v20 + 15;
    --v20;
    v22 >>= 4;
  }
  while ( v23 > 0 );
  *((_BYTE *)this + 1584) = 0;
  if ( *((_DWORD *)this + 195) )
  {
    rgl_snprintf(
      v30,
      0x200u,
      "k=%s%s%s%s",
      (const char *)this + 1448,
      (const char *)this + 1488,
      (const char *)this + 1528,
      (const char *)this + 1568);
    v24 = *((_DWORD *)this + 195);
    v25 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v24 + 204);
    rglString::rglString((rglString *)v28, v30);
    v25(v27, v24, v28);
    rglString::~rglString((rglString *)v28);
  }
  return _stack_chk_guard;
}
