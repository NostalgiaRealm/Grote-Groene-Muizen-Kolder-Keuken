
/* ==== FUN_1118_0c1c @ 1118:0c1c ==== 
 * signature: undefined __cdecl16far FUN_1118_0c1c(void)
 * body: 1118:0c1c-1118:0c67
 */

undefined2 __cdecl16far
FUN_1118_0c1c(undefined2 param_1,undefined2 param_2,char *param_3,int *param_4,undefined2 param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  uVar3 = 0xffff;
  pcVar4 = (char *)param_3;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  iVar2 = FUN_1500_6ff6(~uVar3 - 1,0,(char *)param_3,uVar5);
  *param_4 = iVar2;
  param_4[1] = iVar2 >> 0xf;
  if ((*param_4 == -1) && (iVar2 < 0)) {
    return 1;
  }
  return 0;
}


