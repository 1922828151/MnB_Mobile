/*
 * func-name: Java_org_fmod_FMODAudioDevice_fmodGetInfo
 * func-address: 0xae914
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Java_org_fmod_FMODAudioDevice_fmodGetInfo(int a1, int a2, int a3)
{
  if ( dword_13402C )
    return sub_AE858(dword_13402C, a3);
  else
    return -1;
}
