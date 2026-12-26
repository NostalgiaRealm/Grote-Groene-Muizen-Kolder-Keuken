
/* ==== FUN_004397a0 @ 004397a0 ==== 
 * signature: undefined __stdcall FUN_004397a0(ushort param_1, char param_2, short param_3)
 * body: 004397a0-00439859
 */

void FUN_004397a0(ushort param_1,char param_2,short param_3)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  short local_4;
  short sStack_2;
  
  uVar2 = FUN_00439420(param_1);
  if (((short)uVar2 < 0) && (param_3 == 0)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  cVar1 = FUN_004395c0(cVar1,param_2,param_3);
  if (DAT_005107e8 == 0) {
    if (-1 < (short)uVar2) {
      FUN_004398b0(0x56,uVar2);
      return;
    }
    if (cVar1 != '\0') {
      FUN_00448600('\x01',param_1,&local_4,&sStack_2,0);
      if (local_4 == 2) {
        _local_4 = CONCAT22(sStack_2,1);
      }
      FUN_004d56a0(local_4,sStack_2);
      FUN_004398b0(0x58,(short)_local_4);
      return;
    }
    uVar3 = FUN_00424250(param_1);
    FUN_004398b0(CONCAT31((int3)((uint)uVar3 >> 8),DAT_005107e6),(short)uVar3);
  }
  return;
}


