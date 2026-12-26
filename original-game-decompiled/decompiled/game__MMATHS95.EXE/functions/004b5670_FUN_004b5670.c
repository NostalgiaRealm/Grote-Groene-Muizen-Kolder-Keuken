
/* ==== FUN_004b5670 @ 004b5670 ==== 
 * signature: undefined4 __stdcall FUN_004b5670(int param_1, int param_2, undefined4 * param_3)
 * body: 004b5670-004b56d0
 */

undefined4 FUN_004b5670(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_8 [2];
  
  local_8[0] = 0;
  iVar1 = FUN_004b53f0(param_2,local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x30 + param_2 * 0x18;
    }
    else {
      iVar1 = param_1 + 0x660 + param_2 * 0x18;
    }
    *(uint *)(iVar1 + 0xc) = CONCAT22((short)param_3[1],(short)*param_3);
  }
  return local_8[0];
}


