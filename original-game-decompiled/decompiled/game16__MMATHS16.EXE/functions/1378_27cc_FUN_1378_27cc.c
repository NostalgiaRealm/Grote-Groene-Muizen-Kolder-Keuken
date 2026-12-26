
/* ==== FUN_1378_27cc @ 1378:27cc ==== 
 * signature: undefined __stdcall16far FUN_1378_27cc(void)
 * body: 1378:27cc-1378:2891
 */

int __stdcall16far
FUN_1378_27cc(int *param_1,int *param_2,long param_3,long param_4,undefined4 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 in_DX;
  int *piVar6;
  int local_c;
  undefined2 uStack_8;
  
  uVar2 = FUN_1010_0140(param_5);
  iVar3 = (int)(CONCAT22(in_DX,uVar2) / 2);
  local_c = 0;
  piVar6 = (int *)(int *)*param_5;
  if (iVar3 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      iVar4 = iVar5;
      iVar5 = iVar4;
      if ((param_4 < *piVar6) || (*piVar6 == -1)) break;
      iVar5 = iVar4 + 1;
      piVar6 = piVar6 + 1;
      local_c = iVar4;
    } while (iVar5 < iVar3);
  }
  uStack_8 = (undefined2)((ulong)*param_5 >> 0x10);
  for (; (iVar4 = iVar5, iVar5 < iVar3 && (*piVar6 == -1)); piVar6 = piVar6 + 1) {
    iVar5 = iVar5 + 1;
  }
  for (; (iVar1 = iVar4, iVar1 < iVar3 && (*piVar6 < param_3)); piVar6 = piVar6 + 1) {
    iVar4 = iVar1 + 1;
    iVar5 = iVar1;
  }
  *param_2 = local_c;
  *param_1 = iVar5;
  return iVar3 + -1;
}


