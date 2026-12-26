
/* ==== FUN_1120_08b2 @ 1120:08b2 ==== 
 * signature: undefined __stdcall16far FUN_1120_08b2(void)
 * body: 1120:08b2-1120:090a
 */

undefined4 * __stdcall16far FUN_1120_08b2(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar1 = (param_3 + 1) * 4;
  uVar2 = uVar1 + param_1;
  uVar3 = uVar2 + (uint)param_4;
  puVar4 = (undefined4 *)
           FUN_1068_082c(3,uVar3 + 2,
                         param_2 + (uint)CARRY2(uVar1,param_1) + param_4._2_2_ +
                         (uint)CARRY2(uVar2,(uint)param_4) + (uint)(0xfffd < uVar3));
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)*puVar4 = param_4;
    *(int *)((int)*puVar4 + (uint)param_4) = param_3;
  }
  return puVar4;
}


