
/* ==== FUN_004cfbe0 @ 004cfbe0 ==== 
 * signature: undefined __stdcall FUN_004cfbe0(undefined4 param_1)
 * body: 004cfbe0-004cfc8f
 */

void FUN_004cfbe0(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(short *)(DAT_005125d4 + 0x16e8) != (short)param_1) ||
     (*(short *)(DAT_005125d4 + 0x16ea) != param_1._2_2_)) {
    *(undefined4 *)(DAT_005125d4 + 0x16da) = 0;
    *(undefined4 *)(DAT_005125d4 + 0x16e8) = param_1;
    if (*(short *)(DAT_005125d4 + 0x16ea) != 0) {
      iVar2 = FUN_004011d0(*(undefined4 *)(DAT_005125d4 + 0x16e8));
      if (iVar2 != 0) {
        uVar1 = FUN_0040ec10((short)*(char *)(iVar2 + 0xe));
        if ((char)uVar1 != '\0') {
          *(undefined4 *)(DAT_005125d4 + 0x16da) = *(undefined4 *)(iVar2 + 0x10);
          return;
        }
      }
      uVar3 = FUN_00401030(0);
      *(undefined4 *)(DAT_005125d4 + 0x16e8) = uVar3;
      *(undefined4 *)(DAT_005125d4 + 0x16da) = 0;
    }
  }
  return;
}


