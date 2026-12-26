
/* ==== FUN_0048f6a0 @ 0048f6a0 ==== 
 * signature: undefined1 __stdcall FUN_0048f6a0(uint * param_1)
 * body: 0048f6a0-0048f764
 */

undefined1 FUN_0048f6a0(uint *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  
  cVar2 = (char)DAT_005193c8;
  uVar4 = 1;
  DAT_005193c8 = 0;
  *DAT_005193e0 = *DAT_005193e0 & 0xff7f;
  iVar3 = DAT_00512fec;
  if (-1 < *(short *)(DAT_00512fec + 6)) {
    if (DAT_005193cc != 0) {
      *(uint *)(DAT_00512fec + 2) = *param_1;
      *(uint *)(iVar3 + 6) = param_1[1];
      *(uint *)(iVar3 + 10) = param_1[2];
      *(short *)(iVar3 + 0xe) = (short)param_1[3];
      FUN_00401710();
      return 1;
    }
    uVar1 = *(uint *)(DAT_00512fec + 2);
    if ((((uVar1 & 0xffff0000) == 0) && (uVar1 != 0x7fff)) && ((uVar1 & 0x8000) == 0)) {
      if (cVar2 != '\0') {
        FUN_0048f510();
      }
      FUN_004802e0(DAT_00512fec,*(uint *)(DAT_00512fec + 2),1);
    }
    iVar3 = FUN_00480170(DAT_00512fec,*param_1,(ushort)param_1[1],(undefined4 *)((int)param_1 + 6));
    uVar4 = (undefined1)iVar3;
  }
  FUN_00401710();
  return uVar4;
}


