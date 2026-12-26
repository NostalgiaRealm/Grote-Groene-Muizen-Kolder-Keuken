
/* ==== FUN_00468430 @ 00468430 ==== 
 * signature: undefined4 __stdcall FUN_00468430(int * param_1, byte * param_2, char param_3)
 * body: 00468430-004684bd
 */

uint FUN_00468430(int *param_1,byte *param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  uVar2 = FUN_0042af00(param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  iVar3 = FUN_00414960();
  uVar4 = 0;
  if (iVar3 != 0) {
    bVar1 = *param_2;
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1);
    if (bVar1 == 0xff) {
      uVar2 = 0xffffffff;
      uVar4 = 0;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar5 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)bVar1;
    }
    for (; 0 < (int)uVar2; uVar2 = uVar2 - 1) {
      if (param_2[uVar2] == 0x2e) {
        param_2[uVar2] = 0;
        iVar3 = uVar2 - 1;
        if (0xfe < iVar3) {
          iVar3 = 0xff;
        }
        *param_2 = (byte)iVar3;
        break;
      }
    }
  }
  if (param_3 != '\0') {
    uVar4 = FUN_004c7f50(param_2);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


