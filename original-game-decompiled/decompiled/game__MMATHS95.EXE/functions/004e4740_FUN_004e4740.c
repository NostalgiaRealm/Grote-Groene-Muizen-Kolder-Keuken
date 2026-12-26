
/* ==== FUN_004e4740 @ 004e4740 ==== 
 * signature: undefined __stdcall FUN_004e4740(char param_1)
 * body: 004e4740-004e4809
 */

void FUN_004e4740(char param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int local_8;
  int local_4;
  
  uVar3 = FUN_00435150(2,4,&local_4);
  if ((char)uVar3 != '\0') {
    if (DAT_0051087c < 3) {
      uVar3 = thunk_FUN_004ae0f0();
      local_8 = (short)uVar3 * 0xf;
    }
    else {
      uVar3 = FUN_00435150(3,4,&local_8);
      if ((char)uVar3 == '\0') {
        return;
      }
    }
    if (local_8 < 1) {
      local_8 = 1;
    }
    sVar1 = 0xff;
    if (param_1 != '\0') {
      sVar1 = FUN_004ee290(local_4);
      if (sVar1 < 1) {
        sVar1 = 1;
      }
    }
    sVar2 = (short)(local_8 / (int)sVar1);
    if (sVar2 < 1) {
      sVar2 = 1;
    }
    sVar1 = (short)(((int)sVar1 * (int)sVar2) / local_8);
    if (sVar1 < 1) {
      sVar1 = 1;
    }
    if (param_1 != '\0') {
      sVar1 = -sVar1;
    }
    FUN_004ee160(local_4,(int)sVar2,sVar1);
    FUN_004106f0((int *)0x0);
  }
  return;
}


