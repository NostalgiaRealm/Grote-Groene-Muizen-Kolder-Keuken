
/* ==== FUN_1030_0370 @ 1030:0370 ==== 
 * signature: undefined __stdcall16far FUN_1030_0370(void)
 * body: 1030:0370-1030:039c;1030:039e-1030:03a4
 */

uint __stdcall16far FUN_1030_0370(int param_1,undefined2 param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *(uint *)(param_1 + 10) | *(uint *)(param_1 + 8);
  uVar2 = (ulong)uVar1;
  if ((uVar1 != 0) &&
     (uVar2 = *(ulong *)(param_1 + 4), (long)uVar2 < **(long **)*(undefined4 *)(param_1 + 8))) {
    return (uint)uVar2 & 0xff00;
  }
  return (uint)CONCAT31((int3)(uVar2 >> 8),1);
}


