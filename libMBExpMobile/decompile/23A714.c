/*
 * func-name: _ZNK11TiXmlHandle5ChildEi
 * func-address: 0x23a714
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall TiXmlHandle::Child(int *this, int *a2, int a3)
{
  int v3; // r1
  int v4; // r12
  int v5; // r3
  int v6; // r1

  v3 = *a2;
  if ( !v3 )
    goto LABEL_13;
  v4 = *(_DWORD *)(v3 + 24);
  v5 = v4;
  if ( v4 )
  {
    v5 = 1;
    if ( a3 >= 1 )
    {
      v6 = 1;
      do
      {
        v4 = *(_DWORD *)(v4 + 40);
        v5 = v4;
        if ( !v4 )
          break;
        v5 = 1;
      }
      while ( v6++ < a3 );
    }
  }
  if ( v5 == 1 )
    *this = v4;
  else
LABEL_13:
    *this = 0;
  return this;
}
