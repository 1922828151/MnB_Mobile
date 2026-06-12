/*
 * func-name: Java_org_fmod_FMODAudioDevice_fmodProcess
 * func-address: 0xae9a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Java_org_fmod_FMODAudioDevice_fmodProcess(int a1, int a2, int a3)
{
  int v3; // r1

  v3 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 920))(a1, a3);
  if ( dword_13402C )
    return sub_AE938((_DWORD *)dword_13402C, v3);
  else
    return -1;
}
