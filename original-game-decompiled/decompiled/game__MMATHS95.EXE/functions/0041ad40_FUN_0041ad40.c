
/* ==== FUN_0041ad40 @ 0041ad40 ==== 
 * signature: uint __stdcall FUN_0041ad40(undefined4 * param_1)
 * body: 0041ad40-0041ad73
 */

uint FUN_0041ad40(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_004011d0(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_004010c0(*param_1);
    uVar1 = FUN_0040ec10((short)*(char *)(iVar2 + 0xe));
    uVar3 = CONCAT22(extraout_var,uVar1);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


