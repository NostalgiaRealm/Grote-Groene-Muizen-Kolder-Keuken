
/* ==== FUN_13c0_1f2a @ 13c0:1f2a ==== 
 * signature: undefined __stdcall16far FUN_13c0_1f2a(void)
 * body: 13c0:1f2a-13c0:201f
 */

undefined2 __stdcall16far FUN_13c0_1f2a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar6 = FUN_1010_0122(*(undefined4 *)((int)*param_1 + 2));
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  iVar1 = *(int *)(iVar4 + 0x46);
  iVar4 = *(int *)(iVar4 + 0x44);
  cVar2 = FUN_1050_2096();
  if ((bool)cVar2 != (iVar1 == 0 && iVar4 == 0)) {
    FUN_1050_2096(5,*(undefined4 *)((int)uVar6 + 0x20));
    FUN_13c0_13fa();
  }
  cVar2 = FUN_13c0_0a64();
  cVar3 = FUN_13a8_1604(param_1,param_2);
  if (cVar3 != cVar2) {
    FUN_13c0_0a1e();
  }
  cVar2 = FUN_13c0_0ada();
  cVar3 = FUN_1050_2096();
  if ((cVar3 == '\0') != (bool)cVar2) {
    FUN_13c0_0a94();
  }
  cVar2 = *(char *)((int)*param_1 + 0x51);
  cVar3 = FUN_1050_2096();
  if (cVar3 != cVar2) {
    FUN_13c0_01b6();
  }
  return 1;
}


