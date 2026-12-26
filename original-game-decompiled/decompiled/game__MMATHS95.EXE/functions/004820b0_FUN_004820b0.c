
/* ==== FUN_004820b0 @ 004820b0 ==== 
 * signature: undefined __stdcall FUN_004820b0(void)
 * body: 004820b0-00482102
 */

void FUN_004820b0(void)

{
  undefined2 uVar1;
  undefined4 local_4;
  
  uVar1 = FUN_0044f2a0();
  DAT_005141b8 = CONCAT22(DAT_005141b8._2_2_,uVar1);
  uVar1 = FUN_0044f2a0();
  DAT_005141b8 = CONCAT22(uVar1,(undefined2)DAT_005141b8);
  DAT_005141b4 = DAT_005141b8;
  local_4 = DAT_005141b8;
  FUN_00415490((short *)&local_4,(short *)&DAT_005141c8,(short *)&DAT_00514168);
  FUN_004156d0(local_4._2_2_,(short)local_4);
  FUN_004817e0();
  return;
}


