
/* ==== FUN_004ea660 @ 004ea660 ==== 
 * signature: undefined4 __stdcall FUN_004ea660(undefined4 * param_1)
 * body: 004ea660-004ea68a
 */

undefined4 FUN_004ea660(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 != 0) {
    bVar1 = FUN_00407b20(*param_1,0xe);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return CONCAT31(extraout_var,1);
    }
  }
  return 0;
}


