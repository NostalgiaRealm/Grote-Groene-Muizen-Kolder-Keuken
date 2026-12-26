
/* ==== FUN_00446230 @ 00446230 ==== 
 * signature: undefined __stdcall FUN_00446230(undefined * param_1)
 * body: 00446230-004462a8
 */

void FUN_00446230(undefined *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_4;
  
  FUN_004461e0(param_1);
  if ((DAT_005107e8 == 0) && (uVar1 = FUN_00445f90(param_1,&local_4), (char)uVar1 != '\0')) {
    uVar1 = FUN_00448990();
    FUN_00448940(&local_4);
    while (FUN_004461e0(param_1), DAT_005107e8 == 0) {
      uVar2 = FUN_00445f90(param_1,&local_4);
      if ((char)uVar2 == '\0') {
        FUN_004489a0((short)uVar1,(short *)0x0);
        return;
      }
      FUN_004489a0((short)uVar1,(short *)&local_4);
    }
  }
  return;
}


