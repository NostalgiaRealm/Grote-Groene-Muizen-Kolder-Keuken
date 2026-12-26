
/* ==== FUN_1008_9dd0 @ 1008:9dd0 ==== 
 * signature: undefined __cdecl16far FUN_1008_9dd0(void)
 * body: 1008:9dd0-1008:9e07
 */

undefined2 __cdecl16far FUN_1008_9dd0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while ((iVar1 <= DAT_1018_10c0 && (*(int *)(iVar1 * 2 + 0x4e6) != param_1))) {
    iVar1 = iVar1 + 1;
  }
  if (DAT_1018_10c0 < iVar1) {
    return 0;
  }
  return *(undefined2 *)(iVar1 * 4 + 0x9b4);
}


