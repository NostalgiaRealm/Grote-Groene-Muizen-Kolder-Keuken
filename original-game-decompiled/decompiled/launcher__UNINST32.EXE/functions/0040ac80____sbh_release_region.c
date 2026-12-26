
/* ==== ___sbh_release_region @ 0040ac80 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 0040ac80-0040acdd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_0041077c == param_1) {
    PTR_LOOP_0041077c = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0040ff68) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00411310,0,param_1);
    return;
  }
  DAT_00410778 = 0;
  return;
}


