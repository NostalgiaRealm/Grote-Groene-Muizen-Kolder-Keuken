
/* ==== FUN_004c8320 @ 004c8320 ==== 
 * signature: undefined __stdcall FUN_004c8320(int param_1)
 * body: 004c8320-004c838c
 */

void FUN_004c8320(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_005102c2 == '\0') {
    if ((*(byte *)(param_1 + 0x16f8) & 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004c82f0(param_1);
    }
    if (iVar1 != 0) {
      uVar2 = FUN_00401340();
      if (DAT_0050fd7c + 0x3c < uVar2) {
        if (DAT_0050fd78 == '\0') {
          sVar3 = 0x11b;
        }
        else {
          sVar3 = 0x11a;
        }
        FUN_00405260(sVar3);
        DAT_0050fd78 = DAT_0050fd78 == '\0';
        DAT_0050fd7c = FUN_00401340();
      }
    }
  }
  return;
}


