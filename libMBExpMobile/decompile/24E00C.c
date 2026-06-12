/*
 * func-name: _ZN16Mission_template4readER12rglIO_Stream
 * func-address: 0x24e00c
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x517fc, 0x20dff4, 0x20fe30, 0x266508, 0x26668c, 0x352714
 */

int __fastcall Mission_template::read(Mission_template *this, rglIO_Stream *a2)
{
  signed int v4; // r5
  __int64 v5; // r0
  int v6; // r0
  int v7; // r5
  int v8; // r7
  char *v9; // r0
  int v10; // r0
  int v11; // r1
  int v12; // r3
  int v13; // r3
  int v14; // r5
  int v15; // r5
  char s[512]; // [sp+4h] [bp-224h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Mission_template *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 288);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 444);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 292);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 440);
  v4 = *((_DWORD *)this + 110);
  v5 = 132LL * (unsigned int)v4;
  if ( !is_mul_ok(0x84u, v4) )
    HIDWORD(v5) = 1;
  if ( HIDWORD(v5) )
    LODWORD(v5) = -1;
  v6 = operator new[](v5);
  *((_DWORD *)this + 109) = v6;
  if ( v4 >= 1 )
  {
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      Mission_template_entry::read((Mission_template_entry *)(v6 + v7), a2);
      if ( ++v8 >= *((_DWORD *)this + 110) )
        break;
      v7 += 132;
      v6 = *((_DWORD *)this + 109);
    }
  }
  v9 = rglString::char_p(this);
  snprintf(s, 0x200u, "Mission Template %s", v9);
  Trigger_list::read((Mission_template *)((char *)this + 460), a2, s);
  if ( *((int *)this + 115) >= 1 )
  {
    v10 = 0;
    v11 = 328;
    do
    {
      ++v10;
      v12 = *((_DWORD *)this + 116);
      *(_DWORD *)(v12 + v11) = 2;
      v13 = v12 + v11;
      v11 += 376;
      v14 = HIDWORD(qword_7B18C0);
      *(_DWORD *)(v13 + 8) = qword_7B18C0;
      *(_DWORD *)(v13 + 12) = v14;
      *(_DWORD *)(v13 + 16) = 2;
      v15 = HIDWORD(qword_7B18C0);
      *(_DWORD *)(v13 + 24) = qword_7B18C0;
      *(_DWORD *)(v13 + 28) = v15;
      *(_DWORD *)(v13 + 32) = 2;
      *(_QWORD *)(v13 + 40) = qword_7B18C0;
    }
    while ( v10 < *((_DWORD *)this + 115) );
  }
  rglString::replace_underscores_with_spaces((int)this + 292);
  return _stack_chk_guard;
}
