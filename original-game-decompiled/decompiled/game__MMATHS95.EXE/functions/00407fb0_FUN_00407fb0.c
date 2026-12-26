
/* ==== FUN_00407fb0 @ 00407fb0 ==== 
 * signature: bool __stdcall FUN_00407fb0(undefined4 param_1, undefined2 * param_2)
 * body: 00407fb0-00407ff4
 */

bool FUN_00407fb0(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0xd) & 1) == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
    iVar1 = FUN_00407c40(param_1,8,0,0);
    return iVar1 == 0;
  }
  return false;
}


