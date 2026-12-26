
/* ==== FUN_1188_0bfc @ 1188:0bfc ==== 
 * signature: undefined __stdcall16far FUN_1188_0bfc(void)
 * body: 1188:0bfc-1188:0c65
 */

void __stdcall16far FUN_1188_0bfc(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 1;
  iVar4 = (int)((ulong)*DAT_1610_0cc8 >> 0x10);
  iVar1 = (int)*DAT_1610_0cc8;
  if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
    iVar2 = 0x166;
    do {
      iVar1 = iVar1 + iVar2;
      if ((iVar4 != 0 || iVar1 != 0x152) && (*(long *)(iVar1 + -0x14e) != 0)) {
        FUN_1188_02b0(param_1,*(undefined4 *)(iVar1 + -0x1a));
      }
      iVar2 = iVar2 + 0x166;
      uVar3 = uVar3 + 1;
      iVar4 = (int)((ulong)*DAT_1610_0cc8 >> 0x10);
      iVar1 = (int)*DAT_1610_0cc8;
    } while (((int)uVar3 >> 0xf < *(int *)(iVar1 + 10)) ||
            (((int)uVar3 >> 0xf <= *(int *)(iVar1 + 10) && (uVar3 <= *(uint *)(iVar1 + 8)))));
  }
  return;
}


