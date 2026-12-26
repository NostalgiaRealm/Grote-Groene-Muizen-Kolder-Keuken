
/* ==== FUN_004f0f90 @ 004f0f90 ==== 
 * signature: uint * __stdcall FUN_004f0f90(int param_1)
 * body: 004f0f90-004f1054
 */

uint * FUN_004f0f90(int param_1)

{
  short sVar1;
  int extraout_EAX;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  short local_212;
  byte abStack_210 [264];
  byte local_108 [264];
  
  puVar4 = FUN_0041b880(0x53545223,0x194);
  if (extraout_EAX != 0) {
    FUN_00451970(local_108,0x194,3);
    if (param_1 == 0x36) {
      sVar1 = FUN_004ac8a0(*(short *)(DAT_005125d4 + 0x16f4) + 1,local_108);
      puVar4 = (uint *)(int)sVar1;
    }
    else if (param_1 == 0x37) {
      uVar2 = FUN_004ac930(*(short *)(DAT_005125d4 + 0x16f4),&local_212);
      if ((char)uVar2 != '\0') {
        FUN_00438580(local_212,abStack_210);
        FUN_00438340(abStack_210,'\0');
        iVar3 = FUN_00428f20(abStack_210,local_108);
        if ((char)iVar3 != '\0') {
          puVar4 = (uint *)0x1;
        }
      }
    }
  }
  return puVar4;
}


