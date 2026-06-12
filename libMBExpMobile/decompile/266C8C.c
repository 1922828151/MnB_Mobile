/*
 * func-name: _ZN12Presentation4readER12rglIO_Stream
 * func-address: 0x266c8c
 * export-type: decompile
 * callers: 0x24d208
 * callees: 0x512bc, 0x517fc, 0xce0cc, 0x20dff4
 */

int __fastcall Presentation::read(Presentation *this, rglIO_Stream *a2)
{
  char *v4; // r0
  int v5; // r7
  int v6; // r0
  int v7; // r2
  int v8; // r2
  int v9; // r3
  char s[512]; // [sp+4h] [bp-21Ch] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Presentation *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 160);
  v4 = rglString::char_p(this);
  snprintf(s, 0x200u, "Presentation %s", v4);
  v5 = 0;
  Simple_trigger_list::read((Presentation *)((char *)this + 148), a2, s, 0);
  if ( *((int *)this + 37) >= 1 )
  {
    v6 = 160;
    do
    {
      ++v5;
      v7 = *((_DWORD *)this + 38);
      *(_DWORD *)(v7 + v6) = 2;
      v8 = v7 + v6;
      v6 += 176;
      v9 = HIDWORD(qword_7B18C0);
      *(_DWORD *)(v8 + 8) = qword_7B18C0;
      *(_DWORD *)(v8 + 12) = v9;
    }
    while ( v5 < *((_DWORD *)this + 37) );
  }
  return _stack_chk_guard;
}
