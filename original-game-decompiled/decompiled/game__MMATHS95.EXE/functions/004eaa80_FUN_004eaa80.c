
/* ==== FUN_004eaa80 @ 004eaa80 ==== 
 * signature: undefined __stdcall FUN_004eaa80(undefined4 * param_1, char param_2)
 * body: 004eaa80-004eaace
 */

void FUN_004eaa80(undefined4 *param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_004011d0(*param_1);
  if (((iVar2 != 0) && (bVar1 = FUN_00407b20(*param_1,10), CONCAT31(extraout_var,bVar1) != 0)) &&
     (uVar3 = FUN_0049f3e0(*(uint *)(iVar2 + 0x20),'\x0f',2), uVar3 == 0)) {
    return;
  }
  FUN_004ea700(param_1,5,param_2);
  FUN_004421c0(*param_1,9);
  return;
}


