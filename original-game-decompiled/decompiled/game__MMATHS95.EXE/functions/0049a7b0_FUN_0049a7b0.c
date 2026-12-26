
/* ==== FUN_0049a7b0 @ 0049a7b0 ==== 
 * signature: undefined4 __stdcall FUN_0049a7b0(int param_1, short param_2)
 * body: 0049a7b0-0049a837
 */

undefined4 FUN_0049a7b0(int param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = FUN_004010c0(*(undefined4 *)(DAT_005125d4 + 0x16e8));
  if ((iVar2 != 0) && (uVar1 = FUN_0040ec10((short)*(char *)(iVar2 + 0xe)), (char)uVar1 != '\0')) {
    sVar3 = 0;
    if (0 < param_2) {
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        FUN_004cfa10(0,(short)*(char *)(iVar2 + param_1),*(undefined4 *)(DAT_005125d4 + 0x16e8));
      } while (sVar3 < param_2);
    }
    DAT_005126d4 = 1;
    FUN_004421c0(*(undefined4 *)(DAT_005125d4 + 0x16e8),4);
    return 1;
  }
  return 0;
}


