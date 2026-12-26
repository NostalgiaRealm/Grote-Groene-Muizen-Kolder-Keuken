
/* ==== FUN_13d0_072a @ 13d0:072a ==== 
 * signature: undefined __stdcall16far FUN_13d0_072a(void)
 * body: 13d0:072a-13d0:0754;13d0:0756-13d0:07a2;13d0:07a4-13d0:07b1
 */

void __stdcall16far FUN_13d0_072a(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 local_6;
  
  uVar1 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)*param_1 + 0x20));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      local_6 = 0x4d6f6f56;
    }
    else if ((int)uVar1 == 1) {
      local_6 = 0;
    }
  }
  if (*(int *)(param_1 + 2) != 10) {
    *(undefined4 *)((int)param_1 + 0x1a) = local_6;
    return;
  }
  *(undefined4 *)*(undefined2 *)((int)param_1 + 10) = local_6;
  *(undefined4 *)((int)*(undefined4 *)((int)param_1 + 10) + 4) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  return;
}


