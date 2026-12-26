
/* ==== FUN_1488_0c82 @ 1488:0c82 ==== 
 * signature: undefined __stdcall16far FUN_1488_0c82(void)
 * body: 1488:0c82-1488:0d0e;1488:0d10-1488:0d24;1488:0d26-1488:0d34;1488:0d36-1488:0d3d
 */

uint __stdcall16far FUN_1488_0c82(void)

{
  undefined2 in_AX;
  undefined1 uVar3;
  int *piVar1;
  uint uVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined1 local_22e [278];
  undefined1 local_118 [276];
  undefined2 local_4;
  
  uVar3 = (undefined1)((uint)in_AX >> 8);
  iVar5 = 1;
  local_4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar4 + 8)) {
    iVar6 = 0x18;
    do {
      piVar1 = (int *)(iVar4 + iVar6);
      if ((piVar1[1] != 0 || *piVar1 != 0) || (uVar2 = 0, (char)piVar1[8] != '\0')) {
        uVar2 = FUN_1488_0b78(local_22e,unaff_SS,local_118,unaff_SS,iVar5);
        if (uVar2 != 0) {
          if (DAT_1610_2dc0 == 0) {
            DAT_1610_2dc0 = -0x2b68;
          }
LAB_1488_0d1d:
          return uVar2 & 0xff00;
        }
        uVar2 = FUN_1488_0b28(local_22e,unaff_SS,local_118,unaff_SS,iVar5);
        if ((char)uVar2 == '\0') {
          if (DAT_1610_2dc0 == 0) {
            DAT_1610_2dc0 = -0x2b67;
          }
          goto LAB_1488_0d1d;
        }
      }
      uVar3 = (undefined1)(uVar2 >> 8);
      iVar6 = iVar6 + 0x18;
      iVar5 = iVar5 + 1;
      local_4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar5 <= *(int *)(iVar4 + 8));
  }
  return CONCAT11(uVar3,1);
}


