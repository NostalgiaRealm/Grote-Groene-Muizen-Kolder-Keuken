
/* ==== FUN_13c0_2506 @ 13c0:2506 ==== 
 * signature: undefined __stdcall16far FUN_13c0_2506(void)
 * body: 13c0:2506-13c0:253c
 */

void __stdcall16far
FUN_13c0_2506(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  cVar2 = FUN_1158_07a4();
  if (cVar2 != '\0') {
    puVar6 = param_3;
    uVar7 = param_4;
    uVar3 = FUN_1018_0644(param_3,param_4);
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar4 = (int)*param_3;
    puVar1 = (uint *)(iVar4 + 0x16);
    FUN_13c0_0698(uVar3 - *puVar1,(in_DX - *(int *)(iVar4 + 0x18)) - (uint)(uVar3 < *puVar1),puVar6,
                  uVar7);
  }
  return;
}


