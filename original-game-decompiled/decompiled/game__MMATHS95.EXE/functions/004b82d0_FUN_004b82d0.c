
/* ==== FUN_004b82d0 @ 004b82d0 ==== 
 * signature: undefined4 __stdcall FUN_004b82d0(short * param_1, int param_2)
 * body: 004b82d0-004b83c4
 */

undefined4 FUN_004b82d0(short *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  sVar1 = *param_1;
  uVar4 = 0;
  *(undefined1 *)(param_2 + 0x37) = 0;
  if (*(short *)(DAT_005125f0 + 0x3b6) != sVar1) {
    iVar2 = FUN_004221d0(DAT_00512d10,sVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5e) != 0)) {
      if ((*(uint **)(iVar2 + 0x6a) != (uint *)0x0) && (sVar1 != 1)) {
        uVar3 = FUN_00499680(param_2,*(uint **)(iVar2 + 0x6a));
        if ((char)uVar3 == '\0') {
          return 0x80040002;
        }
        *(undefined1 *)(param_2 + 0x37) = 2;
        return 0;
      }
      *(undefined1 *)(param_2 + 0x37) = 1;
      *(int *)(param_2 + 0x2a) = DAT_005125f0;
      *(int *)(param_2 + 0x2e) = DAT_00512ac6;
      *(undefined4 **)(param_2 + 0x32) = DAT_005125b4;
      DAT_005125f0 = iVar2;
      DAT_00512ac6 = *(int *)(iVar2 + 0x76);
      if (DAT_00512ac6 != 0) {
        DAT_00512ab2 = *(undefined4 *)(DAT_00512ac6 + 0x10);
        DAT_00512ab6 = *(undefined4 *)(DAT_00512ac6 + 0x14);
      }
      DAT_005125b4 = *(undefined4 **)(iVar2 + 0x66);
      if (DAT_005125b4 != (undefined4 *)0x0) {
        DAT_005125d4 = *DAT_005125b4;
        return 0;
      }
      DAT_005125d4 = 0;
      return 0;
    }
    uVar4 = 0x80040bca;
  }
  return uVar4;
}


