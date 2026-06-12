/*
 * func-name: _ZN16rglStable_vectorI5AgentED2Ev
 * func-address: 0x265e80
 * export-type: decompile
 * callers: 0x265bb0
 * callees: 0x10c808, 0x352dec, 0x352e0c
 */

int __fastcall rglStable_vector<Agent>::~rglStable_vector(int a1)
{
  int *v2; // r5
  int v3; // r6
  int v4; // r0
  int v5; // r4
  void *v6; // r0

  v2 = *(int **)(a1 + 20);
  if ( (unsigned int)v2 < *(_DWORD *)(a1 + 24) )
  {
    do
    {
      v3 = *v2;
      if ( *v2 )
      {
        v4 = *(_DWORD *)(v3 - 4);
        if ( v4 )
        {
          v5 = 24240 * v4;
          do
          {
            Agent::~Agent((Agent *)(v3 - 24240 + v5));
            v5 -= 24240;
          }
          while ( v5 );
        }
        operator delete[]((void *)(v3 - 8));
      }
      *v2++ = 0;
    }
    while ( (unsigned int)v2 < *(_DWORD *)(a1 + 24) );
    v2 = *(int **)(a1 + 20);
  }
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( v2 )
    operator delete(v2);
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    operator delete(v6);
  return a1;
}
