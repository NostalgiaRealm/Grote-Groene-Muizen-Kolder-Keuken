
/* ==== FUN_00407b20 @ 00407b20 ==== 
 * signature: bool __stdcall FUN_00407b20(undefined4 param_1, short param_2)
 * body: 00407b20-00407b47
 */

bool FUN_00407b20(undefined4 param_1,short param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 != 0) {
    return *(char *)(iVar1 + 0xe) == param_2;
  }
  return false;
}


