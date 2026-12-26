
/* ==== FUN_004bda50 @ 004bda50 ==== 
 * signature: int __stdcall FUN_004bda50(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004bda50-004bdacd
 */

int FUN_004bda50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004d1b80(&local_10);
  local_14 = param_2;
  local_8 = param_3;
  local_1c = 0;
  local_4 = param_4;
  local_18 = 0;
  iVar1 = FUN_004b7910((short *)(*(int *)(param_1 + 4) + 0x18),&local_1c);
  if (param_5 != (int *)0x0) {
    *param_5 = local_10;
    param_5[1] = local_c;
    return iVar1;
  }
  FUN_004d1b50(&local_10);
  return iVar1;
}


