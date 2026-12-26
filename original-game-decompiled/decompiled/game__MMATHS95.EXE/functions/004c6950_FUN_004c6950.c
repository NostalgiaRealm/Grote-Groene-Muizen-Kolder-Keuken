
/* ==== FUN_004c6950 @ 004c6950 ==== 
 * signature: undefined4 __stdcall FUN_004c6950(int * param_1, short param_2)
 * body: 004c6950-004c699c
 */

undefined4 FUN_004c6950(int *param_1,short param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined2 local_2;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if (*param_1 != 0) {
    FUN_00429490(param_1);
    if ((param_2 < 1) || (*(short *)(*(int *)*param_1 + 8) < param_2)) {
      local_2 = 0xffff;
    }
    else {
      FUN_0042b080((int *)*param_1,param_2 + -1);
    }
    FUN_00429470(param_1);
    uVar1 = extraout_var;
  }
  return CONCAT22(uVar1,local_2);
}


