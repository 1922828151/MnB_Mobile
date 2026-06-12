/*
 * func-name: _ZN5Agent18add_agent_relationERKiS1_
 * func-address: 0x1aaa60
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xc4134
 */

int __fastcall Agent::add_agent_relation(Agent *this, int *a2, int *a3)
{
  char *v4; // r0
  _DWORD *v5; // r3
  _DWORD *v6; // t1
  _DWORD *v8; // r2
  unsigned int v9; // r5
  char v10; // r12
  int v11; // r0
  _DWORD *v12; // r0
  int v13; // r1
  int result; // r0

  v6 = (_DWORD *)*((_DWORD *)this + 88);
  v4 = (char *)this + 352;
  v5 = v6;
  v8 = (_DWORD *)*((_DWORD *)v4 + 1);
  if ( v8 == v6 )
    goto LABEL_7;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( v5[v9] == *a2 )
    {
      v10 = 1;
      *(_DWORD *)(*((_DWORD *)this + 91) + 4 * v9) = *a3;
      v5 = (_DWORD *)*((_DWORD *)this + 88);
      v8 = (_DWORD *)*((_DWORD *)this + 89);
    }
    ++v9;
  }
  while ( v9 < v8 - v5 );
  if ( (v10 & 1) == 0 )
  {
LABEL_7:
    if ( v8 == *((_DWORD **)this + 90) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)v4, a2);
    }
    else
    {
      v11 = 0;
      if ( v8 )
      {
        *v8 = *a2;
        v11 = *((_DWORD *)this + 89);
      }
      *((_DWORD *)this + 89) = v11 + 4;
    }
    v12 = (_DWORD *)*((_DWORD *)this + 92);
    if ( v12 == *((_DWORD **)this + 93) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 364, a3);
    }
    else
    {
      v13 = 0;
      if ( v12 )
      {
        *v12 = *a3;
        v13 = *((_DWORD *)this + 92);
      }
      *((_DWORD *)this + 92) = v13 + 4;
    }
  }
  result = 1;
  *((_BYTE *)this + 348) = 1;
  return result;
}
