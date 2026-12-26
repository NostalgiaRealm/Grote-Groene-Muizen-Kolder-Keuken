
/* ==== FUN_00448250 @ 00448250 ==== 
 * signature: undefined4 __stdcall FUN_00448250(int param_1)
 * body: 00448250-004482bf
 */

undefined4 FUN_00448250(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = 0;
  if (*(short *)(DAT_005124ac + 4) != 0) {
    while ((((iVar1 = uVar5 * 0xfe + 6 + DAT_005124ac, *(int *)(iVar1 + 4) != 0 ||
             (*(short *)(iVar1 + 2) == 2)) || (cVar2 = FUN_00434700(iVar1), cVar2 != '\0')) ||
           (*(int *)(iVar1 + 0x18) != param_1))) {
      uVar4 = (short)uVar5 + 1;
      uVar5 = (uint)uVar4;
      if (*(ushort *)(DAT_005124ac + 4) <= uVar4) {
        return 0;
      }
    }
    uVar3 = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
  }
  return uVar3;
}


