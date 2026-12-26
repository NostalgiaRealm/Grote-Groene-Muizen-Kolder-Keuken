
/* ==== FUN_1600_2bb2 @ 1600:2bb2 ==== 
 * signature: undefined __stdcall16far FUN_1600_2bb2(void)
 * body: 1600:2bb2-1600:2c36
 */

void __stdcall16far
FUN_1600_2bb2(uint param_1,uint param_2,char param_3,char param_4,uint *param_5,undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  
  param_4 = param_4 - (param_3 + -1);
  uVar2 = 1;
  iVar5 = 0;
  for (; param_3 != '\0'; param_3 = param_3 + -1) {
    bVar6 = CARRY2(uVar2,uVar2);
    uVar2 = uVar2 * 2;
    iVar5 = iVar5 * 2 + (uint)bVar6;
  }
  uVar3 = uVar2 - 1;
  uVar2 = iVar5 - (uint)(uVar2 == 0);
  for (cVar4 = param_4; cVar4 != '\0'; cVar4 = cVar4 + -1) {
    bVar6 = CARRY2(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar2 = uVar2 * 2 + (uint)bVar6;
  }
  for (; param_4 != '\0'; param_4 = param_4 + -1) {
    bVar6 = CARRY2(param_1,param_1);
    param_1 = param_1 * 2;
    param_2 = param_2 * 2 + (uint)bVar6;
  }
  uVar1 = param_5[1];
  *param_5 = ~uVar3 & *param_5 | uVar3 & param_1;
  param_5[1] = ~uVar2 & uVar1 | uVar2 & param_2;
  return;
}


