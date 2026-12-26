
/* ==== FUN_004050a0 @ 004050a0 ==== 
 * signature: int __stdcall FUN_004050a0(short param_1)
 * body: 004050a0-004050df
 */

int FUN_004050a0(short param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00405490(param_1);
  if ((iVar1 == 0) || (*(short *)(DAT_005125f0 + 0x3a2) != 3)) {
    if (*(short *)(DAT_005125d4 + 0x16f4) != param_1) {
      return 0;
    }
    uVar2 = FUN_004052b0();
    iVar1 = (int)(short)uVar2;
  }
  return iVar1;
}


