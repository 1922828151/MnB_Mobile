/*
 * func-name: _ZN16Language_Manager12set_languageE9rglStringb
 * func-address: 0x256518
 * export-type: decompile
 * callers: 0x2561d4
 * callees: 0x5101c, 0x512bc, 0x519e8, 0xb32fc, 0x20de90, 0x20df1c, 0x20e020, 0x20e0d8, 0x20e270, 0x20e318, 0x264468
 */

int __fastcall Language_Manager::set_language(int a1, const rglString *a2, int a3)
{
  int v6; // r7
  FILE *v7; // r6
  unsigned __int8 *v8; // r0
  unsigned __int8 *v9; // r0
  unsigned __int8 *v10; // r0
  _BYTE v12[144]; // [sp+0h] [bp-148h] BYREF
  int v13[37]; // [sp+90h] [bp-B8h] BYREF

  if ( *((_DWORD *)a2 + 3) - *(_DWORD *)a2 >= 4 )
  {
    rglString::rglString((rglString *)v12, a2);
    Language_Manager::get_language_two_char_code(v13);
    rglString::operator=((int *)a2, v13);
    rglString::~rglString((rglString *)v13);
    rglString::~rglString((rglString *)v12);
  }
  v6 = 0;
  if ( !rglString::same_as(a2, (const rglString *)(a1 + 128700)) )
  {
    rglString::operator=((int *)(a1 + 128700), (int *)a2);
    v6 = 1;
    aZn12rglbodyPar_6[a1 + 26] = rglString::operator==(a1 + 128700, "ru");
    if ( a3 == 1 )
    {
      v7 = (FILE *)Basic_game::open_personal_common_file((Basic_game *)&basic_game, "language.txt", "w");
      v8 = (unsigned __int8 *)rglString::operator[](a1 + 128700, 0);
      fputc(*v8, v7);
      v6 = 1;
      v9 = (unsigned __int8 *)rglString::operator[](a1 + 128700, 1u);
      fputc(*v9, v7);
      if ( *(_DWORD *)(a1 + 128712) == 3 )
      {
        v10 = (unsigned __int8 *)rglString::operator[](a1 + 128700, 2u);
        fputc(*v10, v7);
      }
      fclose(v7);
    }
  }
  return v6;
}
