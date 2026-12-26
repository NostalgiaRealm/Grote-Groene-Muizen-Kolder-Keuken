
/* ==== FUN_004af950 @ 004af950 ==== 
 * signature: undefined4 __stdcall FUN_004af950(int * param_1)
 * body: 004af950-004af9b9
 */

undefined4 FUN_004af950(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(short *)(DAT_005124ac + 0x92c) == 0) {
    uVar3 = 1;
    uVar1 = FUN_004af8f0(param_1);
    uVar2 = FUN_00410fa0(uVar1,uVar3);
    *(undefined4 *)(DAT_005124ac + 0x932) = uVar2;
    if (*(uint **)(DAT_005124ac + 0x932) == (uint *)0x0) {
      return 0;
    }
    uVar1 = FUN_00401360(*(uint **)(DAT_005124ac + 0x932));
    *(uint *)(DAT_005124ac + 0x92e) = uVar1;
  }
  *(short *)(DAT_005124ac + 0x92c) = *(short *)(DAT_005124ac + 0x92c) + 1;
  return 1;
}


