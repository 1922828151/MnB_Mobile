/*
 * func-name: Curl_getoff_all_pipelines
 * func-address: 0x344954
 * export-type: decompile
 * callers: 0x33cb10, 0x344da4
 * callees: 0x34492c
 */

int __fastcall Curl_getoff_all_pipelines(int a1, int a2)
{
  int **v4; // r1
  _BOOL4 v5; // r7
  _BOOL4 v6; // r6
  int *v7; // r2
  int v8; // r3
  int v10; // r3

  if ( *(_BYTE *)(a2 + 512) )
  {
    v4 = *(int ***)(a2 + 520);
    v10 = 0;
    if ( *v4 )
      v10 = **v4;
    v5 = a1 == v10;
  }
  else
  {
    v4 = *(int ***)(a2 + 520);
    v5 = 0;
  }
  v6 = 0;
  if ( *(_BYTE *)(a2 + 513) )
  {
    v7 = **(int ***)(a2 + 516);
    v8 = 0;
    if ( v7 )
      v8 = *v7;
    v6 = a1 == v8;
  }
  if ( Curl_removeHandleFromPipeline(a1, v4) && v5 )
    *(_BYTE *)(a2 + 512) = 0;
  if ( Curl_removeHandleFromPipeline(a1, *(_DWORD ***)(a2 + 516)) && v6 )
    *(_BYTE *)(a2 + 513) = 0;
  Curl_removeHandleFromPipeline(a1, *(_DWORD ***)(a2 + 524));
  return Curl_removeHandleFromPipeline(a1, *(_DWORD ***)(a2 + 528));
}
