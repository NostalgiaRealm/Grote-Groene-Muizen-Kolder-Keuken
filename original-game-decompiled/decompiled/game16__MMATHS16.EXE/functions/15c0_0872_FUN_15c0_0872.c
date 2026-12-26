
/* ==== FUN_15c0_0872 @ 15c0:0872 ==== 
 * signature: undefined __cdecl16far FUN_15c0_0872(void)
 * body: 15c0:0872-15c0:08de
 */

char * __cdecl16far FUN_15c0_0872(undefined2 *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  cVar2 = FUN_15b8_0086(*param_1,((undefined2 *)param_1)[1],param_2,param_3);
  if (cVar2 != '\0') {
    return param_2;
  }
  uVar4 = 0xffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  iVar3 = FUN_1600_812c((undefined2 *)param_1,uVar6,param_2,param_3,~uVar4);
  if (param_3 != 0 || iVar3 != 0) {
    return (char *)(iVar3 + 10);
  }
  return (char *)0x0;
}


