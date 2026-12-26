
/* ==== FUN_004d2e90 @ 004d2e90 ==== 
 * signature: undefined __stdcall FUN_004d2e90(undefined2 param_1, short param_2)
 * body: 004d2e90-004d2f96
 */

void FUN_004d2e90(undefined2 param_1,short param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined4 local_10 [4];
  
  FUN_00446230(FUN_00445f80);
  if (DAT_005107e8 == 0) {
    FUN_004398b0(100,0);
    FUN_004398b0(0x43,1);
    uVar1 = FUN_00424250(0x180);
    FUN_004398b0(CONCAT31((int3)((uint)uVar1 >> 8),DAT_005107e6),(short)uVar1);
    FUN_004398b0(0x41,1);
    FUN_004d2d50(local_10);
    FUN_004398b0(100,0);
    FUN_004398b0(100,2);
    FUN_00436be0();
    FUN_004d57a0(0x55,&DAT_0051085a);
    FUN_004398b0(100,2);
    FUN_004398b0(100,1);
    FUN_004398b0(0x43,2);
    uVar1 = FUN_00424250(0x176);
    FUN_004398b0(CONCAT31((int3)((uint)uVar1 >> 8),DAT_005107e6),(short)uVar1);
    FUN_004398b0(CONCAT31((int3)(CONCAT22(extraout_var,param_1) >> 8),(char)param_1 + 'M'),param_2);
    FUN_004d2df0();
    if (DAT_005107e8 == 0) {
      FUN_00436610();
      FUN_004d57d0(DAT_0051085e);
      FUN_004398b0(0x41,1);
      FUN_00436be0();
      FUN_004d2e40(local_10);
      FUN_004398b0(0x65,3);
    }
  }
  return;
}


