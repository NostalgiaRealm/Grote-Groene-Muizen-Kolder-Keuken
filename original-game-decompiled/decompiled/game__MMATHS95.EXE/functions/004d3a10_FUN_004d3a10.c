
/* ==== FUN_004d3a10 @ 004d3a10 ==== 
 * signature: undefined __stdcall FUN_004d3a10(undefined * param_1, ushort param_2, char param_3)
 * body: 004d3a10-004d3abf
 */

void FUN_004d3a10(undefined *param_1,ushort param_2,char param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined3 uVar5;
  short local_a;
  byte local_8 [8];
  
  uVar3 = FUN_00436ba0(local_8,&local_a);
  uVar5 = (undefined3)((uint)unaff_EBX >> 8);
  if ((((char)uVar3 == '\0') || (local_a != 0x3c)) ||
     (cVar1 = (*(code *)param_1)(local_8), cVar1 != '\0')) {
    uVar3 = CONCAT31(uVar5,0x5f);
    FUN_00439890((undefined4 *)local_8);
  }
  else {
    if (param_3 == '\0') {
      FUN_004461e0(param_1);
    }
    else {
      FUN_00446230(FUN_004d3980);
    }
    if (DAT_005107e8 != 0) {
      return;
    }
    uVar3 = CONCAT31(uVar5,0x61);
  }
  if (param_3 != '\0') {
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 + '\x01');
    uVar4 = FUN_004d5710();
    if ((char)uVar4 == '\0') {
      FUN_004d55b0(0x12);
      return;
    }
    FUN_00446230(param_1);
    if (DAT_005107e8 != 0) {
      return;
    }
  }
  sVar2 = FUN_00424250(param_2);
  FUN_004398b0(uVar3,sVar2);
  return;
}


