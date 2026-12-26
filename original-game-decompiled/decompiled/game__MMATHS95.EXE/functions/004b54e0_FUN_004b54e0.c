
/* ==== FUN_004b54e0 @ 004b54e0 ==== 
 * signature: undefined4 __stdcall FUN_004b54e0(int param_1, int param_2, undefined4 * param_3)
 * body: 004b54e0-004b552f
 */

undefined4 FUN_004b54e0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_004b53f0(param_2,&local_4);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x30 + param_2 * 0x18;
    }
    else {
      iVar1 = param_1 + 0x660 + param_2 * 0x18;
    }
    *(undefined4 *)(iVar1 + 6) = *param_3;
  }
  return local_4;
}


