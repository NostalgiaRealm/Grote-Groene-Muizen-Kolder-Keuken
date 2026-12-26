
/* ==== FUN_004f17e0 @ 004f17e0 ==== 
 * signature: short __stdcall FUN_004f17e0(undefined4 * param_1)
 * body: 004f17e0-004f1865
 */

short FUN_004f17e0(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  FUN_00451740(-4);
  sVar2 = *(short *)((int)param_1 + 6);
  do {
    FUN_004691e0(&local_2c,*(short *)(param_1 + 1) + 5,sVar2 + 5);
    uVar1 = FUN_004cf2e0(DAT_005125d4,*param_1,local_2c,local_28,local_24);
    if (uVar1 == 0) {
      return 0;
    }
  } while ((*(char *)(DAT_005125d4 + 0x5e8 + (short)uVar1 * 0x18) == '\0') &&
          (sVar2 = sVar2 + -1, *(short *)(param_1 + 1) <= sVar2));
  return uVar1 - 5;
}


