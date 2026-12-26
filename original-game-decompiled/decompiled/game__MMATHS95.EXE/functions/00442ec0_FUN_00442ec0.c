
/* ==== FUN_00442ec0 @ 00442ec0 ==== 
 * signature: undefined __stdcall FUN_00442ec0(int param_1, short param_2)
 * body: 00442ec0-00442f65
 */

void FUN_00442ec0(int param_1,short param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short local_8;
  short sStack_6;
  short sStack_2;
  
  if (((*(char *)(DAT_005125d4 + 0x16ec) != '\0') && (0 < param_2)) && (param_2 < 0x36)) {
    pcVar1 = (char *)(param_1 + 0x5e8 + param_2 * 0x18);
    uVar2 = *(undefined4 *)(pcVar1 + 2);
    iVar5 = FUN_004c8240(pcVar1);
    if ((6 < iVar5) && (iVar5 < 0xb)) {
      iVar6 = FUN_004011d0(*(undefined4 *)(pcVar1 + 2));
      uVar3 = *(undefined4 *)(iVar6 + 0x26);
      uVar4 = *(undefined4 *)(iVar6 + 0x2a);
      sStack_2 = (short)((uint)uVar4 >> 0x10);
      sStack_6 = (short)((uint)uVar3 >> 0x10);
      *(short *)(pcVar1 + 0x12) = sStack_2 - sStack_6;
      local_8 = (short)uVar3;
      *(short *)(pcVar1 + 0x10) = (short)uVar4 - local_8;
      FUN_004cfd00(uVar2,iVar5,(undefined4 *)(param_1 + param_2 * 8 + 0xac8));
    }
  }
  return;
}


