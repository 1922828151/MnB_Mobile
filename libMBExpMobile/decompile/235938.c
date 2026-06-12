/*
 * func-name: _ZN9TiXmlBase9PutStringERK11TiXmlStringPS0_
 * func-address: 0x235938
 * export-type: decompile
 * callers: 0x2358dc, 0x2390d4, 0x23922c, 0x23981c, 0x239934, 0x239ed0
 * callees: 0x512bc, 0x517fc, 0x51c7c, 0x51cd0, 0x23502c
 */

int __fastcall TiXmlBase::PutString(int **this, size_t **a2, TiXmlString *a3)
{
  int *v5; // r0
  int v6; // r1
  int v7; // r6
  int v8; // r2
  size_t **v9; // r0
  char *v10; // r1
  unsigned int v11; // r3
  unsigned int v12; // r10
  int v13; // r7
  char *v14; // r1
  char v16; // [sp+7h] [bp-49h] BYREF
  char s[32]; // [sp+8h] [bp-48h] BYREF

  v5 = *this;
  v6 = *v5;
  if ( *v5 >= 1 )
  {
    v7 = 0;
    do
    {
      if ( v6 <= (unsigned int)v7 )
      {
        _assert2();
        v5 = *this;
      }
      v11 = *((unsigned __int8 *)v5 + v7 + 8);
      if ( v11 > 0x3B )
      {
        if ( v11 == 60 )
        {
          v10 = off_3D9394;
          v8 = dword_3D9398;
        }
        else
        {
          if ( v11 != 62 )
            goto LABEL_3;
          v10 = off_3D93A0;
          v8 = dword_3D93A4;
        }
      }
      else
      {
        switch ( v11 )
        {
          case '"':
            v10 = off_3D93AC;
            v8 = dword_3D93B0;
            break;
          case '&':
            v12 = v7 + 1;
            if ( v7 >= *v5 - 2 )
              goto LABEL_5;
            if ( *v5 <= v12 )
            {
              _assert2();
              v5 = *this;
            }
            if ( *((_BYTE *)v5 + v12 + 8) != 35 )
              goto LABEL_5;
            if ( *v5 <= (unsigned int)(v7 + 2) )
            {
              _assert2();
              v5 = *this;
            }
            v13 = v7;
            if ( *((_BYTE *)v5 + v7 + 10) == 120 )
            {
              while ( v13 < *v5 - 1 )
              {
                TiXmlString::append(a2, (const char *)v5 + v13 + 8, 1u);
                v5 = *this;
                v7 = v13 + 1;
                if ( **this <= (unsigned int)(v13 + 1) )
                {
                  _assert2();
                  v5 = *this;
                }
                v14 = (char *)v5 + v13++;
                if ( v14[9] == 59 )
                  goto LABEL_34;
              }
              v7 = v13;
            }
            else
            {
LABEL_5:
              TiXmlString::append(a2, TiXmlBase::entity, unk_3D938C);
              ++v7;
            }
            goto LABEL_34;
          case '\'':
            v10 = off_3D93B8;
            v8 = dword_3D93BC;
            break;
          default:
LABEL_3:
            if ( v11 > 0x1F )
            {
              v16 = *((_BYTE *)v5 + v7 + 8);
              v9 = a2;
              v10 = &v16;
              v8 = 1;
            }
            else
            {
              snprintf(s, 0x20u, "&#x%02X;", v11);
              v8 = strlen(s);
              v9 = a2;
              v10 = s;
            }
            goto LABEL_33;
        }
      }
      v9 = a2;
LABEL_33:
      TiXmlString::append(v9, v10, v8);
      ++v7;
LABEL_34:
      v5 = *this;
      v6 = **this;
    }
    while ( v7 < v6 );
  }
  return _stack_chk_guard;
}
