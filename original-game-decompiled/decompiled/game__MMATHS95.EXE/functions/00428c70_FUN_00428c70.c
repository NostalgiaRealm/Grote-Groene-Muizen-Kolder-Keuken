
/* ==== FUN_00428c70 @ 00428c70 ==== 
 * signature: undefined __stdcall FUN_00428c70(short param_1)
 * body: 00428c70-00428d48
 */

void FUN_00428c70(short param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sStack_16;
  int local_14 [5];
  
  if ((int *)DAT_005125f0[4] != (int *)0x0) {
    FUN_00428bc0((int *)DAT_005125f0[4],param_1,'\x01' - (DAT_00511fdc == 0));
    return;
  }
  uVar1 = FUN_004a77e0(local_14,100,DAT_00512598);
  if ((char)uVar1 != '\0') {
    sVar5 = 1;
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        iVar2 = FUN_00428b80(sVar5,param_1);
        if ((char)iVar2 != '\0') {
          uVar3 = FUN_0042a500(sVar5);
          sStack_16 = (short)((uint)uVar3 >> 0x10);
          while ((sStack_16 != 0 && (uVar4 = FUN_004a78e0(local_14,uVar3), (char)uVar4 != '\0'))) {
            uVar3 = FUN_004292f0(uVar3);
            sStack_16 = (short)((uint)uVar3 >> 0x10);
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
    FUN_004a7b70(local_14);
    FUN_004a77b0(local_14);
  }
  return;
}


