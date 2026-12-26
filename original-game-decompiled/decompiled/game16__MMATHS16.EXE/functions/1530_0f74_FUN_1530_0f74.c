
/* ==== FUN_1530_0f74 @ 1530:0f74 ==== 
 * signature: undefined __stdcall16far FUN_1530_0f74(void)
 * body: 1530:0f74-1530:0f8c;1530:0f8e-1530:0fbd
 */

undefined2 __stdcall16far FUN_1530_0f74(undefined2 *param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(int *)0x886a == 0 && *(int *)0x8868 == 0) {
    return 0;
  }
  local_a = 6;
  local_6 = param_2;
  uVar1 = FUN_12e0_1706(&local_a,unaff_SS,*(undefined4 *)0x8868);
  *param_1 = (int)uVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)uVar1 >> 0x10);
  return (int)CONCAT31((uint3)(byte)((ulong)uVar1 >> 8),1);
}


