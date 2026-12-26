
/* ==== FUN_00446030 @ 00446030 ==== 
 * signature: undefined __stdcall FUN_00446030(undefined * param_1, ushort param_2)
 * body: 00446030-0044611c
 */

void FUN_00446030(undefined *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (local_4 == 2)) {
    iVar2 = FUN_00446000(param_2);
    if ((char)iVar2 == '\0') {
      FUN_004397a0(param_2,'\x01',0);
      return;
    }
  }
  else {
    uVar3 = FUN_00448850(param_2);
    if ((((char)uVar3 == '\0') || (uVar4 = FUN_004d4280(&local_8), (char)uVar4 != '\0')) ||
       (cVar1 = (*(code *)param_1)(&local_8), cVar1 != '\0')) {
      FUN_00439890(&local_8);
      FUN_00448810(param_2);
      return;
    }
  }
  sVar5 = 1;
  FUN_00439890(&local_8);
  if ((code *)param_1 == FUN_004d3980) {
    FUN_00446230(FUN_004d3980);
  }
  else {
    FUN_004461e0(param_1);
  }
  iVar2 = FUN_00446000(param_2);
  if (((char)iVar2 != '\0') && (uVar4 = FUN_004d42d0(param_1), (char)uVar4 != '\0')) {
    sVar5 = 2;
  }
  FUN_004398b0(0x43,sVar5);
  uVar4 = FUN_00424250(param_2);
  FUN_004398b0(CONCAT31((int3)((uint)uVar4 >> 8),DAT_005107e6),(short)uVar4);
  return;
}


