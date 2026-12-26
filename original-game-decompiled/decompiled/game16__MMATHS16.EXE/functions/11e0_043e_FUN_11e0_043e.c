
/* ==== FUN_11e0_043e @ 11e0:043e ==== 
 * signature: undefined __stdcall16far FUN_11e0_043e(void)
 * body: 11e0:043e-11e0:0509
 */

void __stdcall16far FUN_11e0_043e(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_8;
  
  puVar2 = (undefined1 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (0 < param_2) {
    uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar4 = (int)DAT_1610_29f0;
    if (param_2 <= *(int *)(iVar4 + 0x26)) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x28) >> 0x10);
      iVar5 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x28) + param_2 * 4;
      iVar1 = *(int *)(iVar5 + -2);
      local_8 = *(int *)(iVar5 + 2);
      if (0x104 < local_8 - *(int *)(iVar5 + -2)) {
        local_8 = iVar1 + 0x104;
      }
      local_8 = local_8 - iVar1;
      FUN_1120_0d42(local_8,local_8 >> 0xf,(undefined1 *)CONCAT22(uVar3,puVar2 + 1),
                    CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x2c) >> 0x10),
                             (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x2c) + iVar1));
      puVar2[local_8 + 1] = 0;
      iVar4 = local_8;
      if (0xff < local_8) {
        iVar4 = 0xff;
      }
      *param_1 = (char)iVar4;
      if (local_8 < 1) {
        return;
      }
      iVar4 = 1;
      do {
        if (puVar2[iVar4] == '\r') {
          puVar2[iVar4] = 0;
          iVar4 = iVar4 + -1;
          if (0xff < iVar4) {
            iVar4 = 0xff;
          }
          *param_1 = (char)iVar4;
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= local_8);
      return;
    }
  }
  puVar2[1] = 0;
  *param_1 = 0;
  return;
}


