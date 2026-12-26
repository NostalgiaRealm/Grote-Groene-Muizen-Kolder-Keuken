
/* ==== FUN_00496e00 @ 00496e00 ==== 
 * signature: short __stdcall FUN_00496e00(int param_1, undefined4 param_2, int param_3, char param_4)
 * body: 00496e00-00496ee6
 */

short FUN_00496e00(int param_1,int param_2,int param_3,char param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  size_t sVar6;
  
  sVar4 = 0;
  iVar2 = **(int **)(param_3 + 0x10);
  if ((*(byte *)(param_3 + 0xc) & 0x20) != 0) {
    iVar3 = *(int *)(param_3 + 4);
    if (DAT_0050f480 != iVar3) {
      if (param_4 == '\0') {
        sVar6 = iVar3 - DAT_0050f480;
        if ((int)DAT_00519814 <= iVar3 - DAT_0050f480) {
          sVar6 = DAT_00519814;
        }
      }
      else {
        sVar6 = iVar3 - DAT_0050f480;
      }
      uVar5 = FUN_004132a0(*(uint *)(param_1 + 0xe),*(int *)(param_3 + 8) + DAT_0050f480 + 8);
      if ((short)uVar5 != 0) {
        return (short)uVar5;
      }
      sVar4 = FUN_004975a0(*(short **)(param_1 + 0xe),(char *)(DAT_0050f480 + iVar2),sVar6);
      if (sVar4 != 0) {
        return sVar4;
      }
      DAT_0050f480 = DAT_0050f480 + sVar6;
      if (param_4 == '\0') {
        return 0;
      }
    }
    uVar5 = FUN_00497980(*(int *)(param_1 + 0xe));
    sVar4 = (short)uVar5;
    FUN_00401390(*(uint **)(param_3 + 0x10));
    uVar1 = *(ushort *)(param_3 + 0xc);
    *(ushort *)(param_3 + 0xc) = uVar1 | 0x40;
    *(ushort *)(param_3 + 0xc) = uVar1 & 0xffdf | 0x40;
    DAT_0050f480 = 0;
    FUN_0042bd10(param_1,param_2);
  }
  return sVar4;
}


