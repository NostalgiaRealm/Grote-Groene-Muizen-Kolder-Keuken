
/* ==== FUN_0047ddf0 @ 0047ddf0 ==== 
 * signature: short __stdcall FUN_0047ddf0(int param_1, short param_2, byte param_3)
 * body: 0047ddf0-0047dedd
 */

short FUN_0047ddf0(int param_1,short param_2,byte param_3)

{
  int iVar1;
  byte *pbVar2;
  short *psVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar5 = 0;
  if (DAT_0051876c != 0) {
    do {
      psVar3 = (short *)((uint)uVar5 * 8 + DAT_00518768);
      if ((*psVar3 == param_2) && (*(int *)(psVar3 + 1) == param_1)) {
        pbVar2 = (byte *)(DAT_00518768 + 6 + (uint)uVar5 * 8);
        *pbVar2 = *pbVar2 | param_3;
        return uVar5 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_0051876c);
  }
  DAT_0051876c = DAT_0051876c + 1;
  if (DAT_00518764 == (int *)0x0) {
    DAT_00518764 = FUN_0040ac10(8);
    if (DAT_00518764 == (int *)0x0) {
      DAT_0051876c = DAT_0051876c - 1;
      return -1;
    }
  }
  else {
    uVar4 = FUN_0041ee20(DAT_00518764,(uint)DAT_0051876c << 3);
    if ((char)uVar4 == '\0') {
      DAT_0051876c = DAT_0051876c - 1;
      return -1;
    }
  }
  DAT_00518768 = *DAT_00518764;
  iVar1 = (uint)uVar5 * 8;
  *(short *)(iVar1 + DAT_00518768) = param_2;
  *(int *)(iVar1 + 2 + DAT_00518768) = param_1;
  *(byte *)(iVar1 + 6 + DAT_00518768) = param_3;
  return uVar5 + 1;
}


