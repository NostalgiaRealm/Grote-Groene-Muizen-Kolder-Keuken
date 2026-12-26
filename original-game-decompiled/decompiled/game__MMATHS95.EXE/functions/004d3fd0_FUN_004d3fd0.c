
/* ==== FUN_004d3fd0 @ 004d3fd0 ==== 
 * signature: undefined __stdcall FUN_004d3fd0(short param_1)
 * body: 004d3fd0-004d4105
 */

void FUN_004d3fd0(short param_1)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short local_a;
  byte local_8 [8];
  
  sVar2 = param_1 + -0x1c;
  sVar4 = sVar2;
  if (0 < sVar2) {
    do {
      FUN_004462b0(0);
      FUN_004462b0(0);
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
  }
  while( true ) {
    FUN_00446230(FUN_004d39b0);
    if (DAT_005107e8 != 0) {
      return;
    }
    FUN_00436ba0(local_8,&local_a);
    if (local_a == 0x2e) {
      FUN_00446230(FUN_004d39b0);
      if (DAT_005107e8 != 0) {
        return;
      }
      FUN_00436ba0(local_8,&local_a);
    }
    else {
      FUN_004462b0(0);
    }
    if (local_a != 0x3c) {
      FUN_004d55b0(0x12);
      return;
    }
    uVar1 = FUN_00436ba0(local_8,&local_a);
    if (((char)uVar1 == '\0') || (sVar4 = local_a + -0x1c, 3 < sVar4)) break;
    if (sVar4 <= sVar2) {
      if (-1 < sVar4) {
        FUN_004d55b0(0x23);
        return;
      }
      break;
    }
    sVar3 = sVar2 + 1;
    sVar2 = sVar4;
    if (sVar3 < sVar4) {
      sVar4 = sVar4 - sVar3;
      do {
        FUN_004462b0(0);
        FUN_004462b0(0);
        sVar4 = sVar4 + -1;
      } while (sVar4 != 0);
    }
  }
  FUN_00439890((undefined4 *)local_8);
  if (2 < sVar2) {
    return;
  }
  sVar2 = 3 - sVar2;
  do {
    FUN_004462b0(0);
    FUN_004462b0(0);
    sVar2 = sVar2 + -1;
  } while (sVar2 != 0);
  return;
}


