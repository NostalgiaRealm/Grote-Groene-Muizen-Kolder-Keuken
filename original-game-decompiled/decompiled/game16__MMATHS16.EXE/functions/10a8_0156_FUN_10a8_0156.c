
/* ==== FUN_10a8_0156 @ 10a8:0156 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0156(void)
 * body: 10a8:0156-10a8:019b
 */

undefined2 __stdcall16far FUN_10a8_0156(undefined4 param_1,long param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  long local_6;
  
  uVar1 = 0;
  FUN_10a8_0116(&local_a,unaff_SS,&local_6,unaff_SS,param_1,param_3);
  if (param_2 < local_6) {
    uVar1 = 0xffff;
  }
  else if ((local_8 <= param_2._2_2_) && ((local_8 < param_2._2_2_ || (local_a < (uint)param_2)))) {
    uVar1 = 1;
  }
  return uVar1;
}


