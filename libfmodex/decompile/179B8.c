/*
 * func-name: sub_179B8
 * func-address: 0x179b8
 * export-type: decompile
 * callers: 0x2a76c
 * callees: 0x178b0, 0xadb74, 0xadb98
 */

int sub_179B8()
{
  int v0; // r0
  int *v1; // r4
  int *v2; // r0
  int v3; // t1

  v0 = *(_DWORD *)((char *)&word_28 + (_DWORD)_data_start);
  if ( v0 )
  {
    sub_ADB98(v0);
    v1 = (int *)&unk_FE0A0;
    do
    {
      v3 = *v1++;
      v2 = (int *)v3;
      if ( v3 )
      {
        sub_178B0(v2);
        *(v1 - 1) = 0;
      }
    }
    while ( v1 != &dword_FE0B4 );
    sub_ADB74(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  }
  return 0;
}
