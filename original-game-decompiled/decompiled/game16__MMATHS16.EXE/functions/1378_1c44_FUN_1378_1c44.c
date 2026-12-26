
/* ==== FUN_1378_1c44 @ 1378:1c44 ==== 
 * signature: undefined __stdcall16far FUN_1378_1c44(void)
 * body: 1378:1c44-1378:1ce7
 */

uint __stdcall16far FUN_1378_1c44(undefined2 param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  if (DAT_1610_13f8 == 0) {
    iVar1 = 0;
  }
  else {
    unaff_CS = 0x12e8;
    iVar1 = FUN_12e8_02b2(param_1,*(undefined1 *)(param_3 + param_2));
  }
  if (iVar1 != 0) {
    iVar1 = ISBADREADPTR(unaff_CS,2,param_3 + param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_3 + param_2);
      uVar2 = 0;
      if (((iVar1 != -0x7ebf) && (iVar1 != -0x7ebe)) && (iVar1 != -0x7eb8)) {
        return 1;
      }
      goto LAB_1378_1ce0;
    }
  }
  iVar1 = (int)*(char *)(param_3 + param_2);
  uVar2 = 0;
  if (iVar1 != 0x27) {
    if (((iVar1 + -0x27 < 6) || (SBORROW2(iVar1 + -0x27,6))) ||
       (uVar2 = iVar1 - 0x2e, uVar2 != 0 && 0 < iVar1 + -0x2d)) {
      uVar2 = CONCAT11(*(char *)(param_3 + param_2) >> 7,
                       *(undefined1 *)(*(char *)(param_3 + param_2) + 0x1529)) & 0xff07;
      return CONCAT11((char)(uVar2 >> 8),(char)uVar2 == '\0');
    }
  }
LAB_1378_1ce0:
  return uVar2 & 0xff00;
}


