/*
 * func-name: _ZN7Mission19update_agent_countsEv
 * func-address: 0x10fee0
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x51de4
 */

float __fastcall Mission::update_agent_counts(Mission *this)
{
  char *v1; // r9
  char *v2; // r1
  int i; // r3
  char *v4; // r7
  char *v5; // r6
  char *v6; // r5
  _DWORD *v7; // r6
  char *v8; // r5
  int v9; // r2
  unsigned int j; // r1
  _DWORD *v11; // r5
  unsigned int v12; // r4
  char *v13; // r2
  char *v14; // r10
  float *v15; // r7
  int k; // r5
  char *v17; // r4
  _DWORD *v18; // r6
  float result; // r0
  _BYTE v20[224]; // [sp+0h] [bp-E0h] BYREF

  v1 = (char *)this + 47104;
  v2 = (char *)this + 47100;
  for ( i = 0; i != 192; i += 24 )
  {
    v4 = &v2[i];
    v5 = &v2[i - 12];
    *(_DWORD *)&v20[i] = *(_DWORD *)v5;
    v6 = &v2[i - 8];
    *(_DWORD *)v5 = 0;
    v7 = &v20[i];
    v7[1] = *(_DWORD *)v6;
    *(_DWORD *)v6 = 0;
    v8 = &v2[i - 4];
    v7[2] = *(_DWORD *)v8;
    *(_DWORD *)v8 = 0;
    v7[3] = *(_DWORD *)&v2[i];
    *(_DWORD *)&v2[i] = 0;
    v7[4] = *(_DWORD *)&v1[i];
    *(_DWORD *)&v1[i] = 0;
    v7[5] = *((_DWORD *)v4 + 2);
    *((_DWORD *)v4 + 2) = 0;
  }
  v9 = *((_DWORD *)this + 1);
  j = 0;
  if ( v9 >= 1 )
  {
    for ( j = 0; (int)j < v9; ++j )
    {
      if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)j < v9 )
  {
LABEL_8:
    v11 = (_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((j >> 2) & 0x3FFFFFFC)));
    if ( !v11[10] )
    {
      v12 = v11[272];
      if ( v12 <= 7 )
      {
        v13 = (char *)this + 24 * v12 + 4 * v11[12];
        ++*((_DWORD *)v13 + 11772);
        v9 = *((_DWORD *)this + 1);
      }
    }
    while ( (int)++j < v9 )
    {
      if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_8;
    }
  }
  v14 = (char *)this + 47100;
  v15 = (float *)((char *)this + 47280);
  for ( k = 0; k != 192; k += 24 )
  {
    v17 = &v14[k];
    if ( *(_DWORD *)&v20[k] != *(_DWORD *)&v14[k - 12] )
      *v15 = (float)qword_7B18C0 / 100000.0;
    v18 = &v20[k];
    if ( *(_DWORD *)&v20[k + 4] != *((_DWORD *)v17 - 2) )
      *v15 = (float)qword_7B18C0 / 100000.0;
    if ( v18[2] != *((_DWORD *)v17 - 1) )
      *v15 = (float)qword_7B18C0 / 100000.0;
    if ( v18[3] != *(_DWORD *)&v14[k] )
      *v15 = (float)qword_7B18C0 / 100000.0;
    if ( v18[4] != *(_DWORD *)&v1[k] )
      *v15 = (float)qword_7B18C0 / 100000.0;
    result = *((float *)v17 + 2);
    if ( v18[5] != LODWORD(result) )
    {
      result = (float)qword_7B18C0;
      *v15 = (float)qword_7B18C0 / 100000.0;
    }
  }
  return result;
}
