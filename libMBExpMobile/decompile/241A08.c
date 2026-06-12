/*
 * func-name: _ZN11TurkceEkler12sonu_yumusatER9rglString
 * func-address: 0x241a08
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20df1c, 0x20e020, 0x20e318, 0x20e70c, 0x210340
 */

int __fastcall TurkceEkler::sonu_yumusat(TurkceEkler *this, rglString *a2)
{
  int v3; // r5
  int v4; // r0
  _BYTE *v5; // r0
  char v6; // r1
  int v7; // r6
  int v8; // r6
  int v10; // [sp+4h] [bp-ACh] BYREF
  _BYTE v11[144]; // [sp+8h] [bp-A8h] BYREF
  int v12; // [sp+98h] [bp-18h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 3);
  v12 = v4;
  if ( v4 >= 2 )
  {
    v10 = v4 - 2;
    rglString::get_substring((rglString *)v11, (const int *)this, &v10, &v12);
    if ( rglString::same_as((rglString *)v11, (const rglString *)&TurkceEkler::c_) )
    {
      *(_BYTE *)rglString::operator[]((int)this, v12 - 2) = 99;
      v5 = (_BYTE *)rglString::operator[]((int)this, v12 - 1);
      v6 = 0;
    }
    else
    {
      v7 = *(unsigned __int8 *)rglString::operator[]((int)this, v12 - 1);
      v5 = (_BYTE *)rglString::operator[]((int)this, v12 - 1);
      if ( v7 == 112 )
      {
        v6 = 98;
      }
      else
      {
        v8 = (unsigned __int8)*v5;
        v5 = (_BYTE *)rglString::operator[]((int)this, v12 - 1);
        if ( v8 != 116 )
        {
          if ( *v5 != 107 )
          {
            rglString::~rglString((rglString *)v11);
            return v3;
          }
          *(_BYTE *)rglString::operator[]((int)this, v12 - 1) = 0;
          rglString::append(this, (const rglString *)&TurkceEkler::g_);
          goto LABEL_9;
        }
        v6 = 100;
      }
    }
    *v5 = v6;
LABEL_9:
    rglString::~rglString((rglString *)v11);
    return 1;
  }
  return v3;
}
