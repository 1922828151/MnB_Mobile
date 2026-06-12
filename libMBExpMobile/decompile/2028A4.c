/*
 * func-name: _ZN8rglScene28remove_entity_without_deleteEP9rglEntity
 * func-address: 0x2028a4
 * export-type: decompile
 * callers: 0x30daa4
 * callees: none
 */

int __fastcall rglScene::remove_entity_without_delete(int this, rglEntity *a2)
{
  rglEntity **v2; // lr
  rglEntity **v3; // r12
  int v4; // r2
  int v5; // r3
  rglEntity *v6; // r4
  bool v7; // zf
  int v8; // r2
  int v9; // lr
  rglEntity **v10; // r12
  int v11; // r3
  int v12; // r2
  rglEntity *v13; // r2

  v2 = *(rglEntity ***)(this + 144);
  v3 = *(rglEntity ***)(this + 148);
  v4 = ((char *)v3 - (char *)v2) >> 4;
  if ( v4 >= 1 )
  {
    while ( *v2 != a2 )
    {
      v5 = (int)(v2 + 1);
      if ( v2[1] == a2 )
        goto LABEL_21;
      v5 = (int)(v2 + 2);
      v6 = v2[2];
      v7 = v6 == a2;
      if ( v6 != a2 )
      {
        v5 = (int)(v2 + 3);
        v7 = v2[3] == a2;
      }
      if ( v7 )
        goto LABEL_21;
      --v4;
      v2 += 4;
      if ( v4 <= 0 )
        goto LABEL_8;
    }
    v5 = (int)v2;
    goto LABEL_21;
  }
LABEL_8:
  if ( v3 - v2 == 1 )
  {
    v5 = (int)v2;
LABEL_16:
    if ( *(rglEntity **)v5 != a2 )
      return this;
    goto LABEL_21;
  }
  v8 = v3 - v2;
  if ( v8 != 2 )
  {
    if ( v8 != 3 )
      return this;
    if ( *v2 == a2 )
    {
      v5 = (int)v2;
      goto LABEL_21;
    }
    ++v2;
  }
  if ( *v2 != a2 )
  {
    v5 = (int)(v2 + 1);
    goto LABEL_16;
  }
  v5 = (int)v2;
LABEL_21:
  if ( (rglEntity **)v5 != v3 )
  {
    v9 = 4 - (_DWORD)v3;
    v10 = (rglEntity **)v5;
LABEL_23:
    v11 = -v5;
    while ( v9 != v11 )
    {
      v12 = -v11;
      v11 -= 4;
      v13 = *(rglEntity **)(v12 + 4);
      if ( v13 != a2 )
      {
        *v10++ = v13;
        v5 = -v11;
        goto LABEL_23;
      }
    }
    if ( v10 != *(rglEntity ***)(this + 148) )
      *(_DWORD *)(this + 148) = v10;
  }
  return this;
}
