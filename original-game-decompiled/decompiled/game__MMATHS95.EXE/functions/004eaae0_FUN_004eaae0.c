
/* ==== FUN_004eaae0 @ 004eaae0 ==== 
 * signature: undefined4 __stdcall FUN_004eaae0(undefined4 * param_1)
 * body: 004eaae0-004eab10
 */

undefined4 FUN_004eaae0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 != 0) {
    bVar1 = FUN_00407b20(*param_1,10);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      uVar3 = FUN_004a1530(*param_1);
      return uVar3;
    }
  }
  return 0;
}


