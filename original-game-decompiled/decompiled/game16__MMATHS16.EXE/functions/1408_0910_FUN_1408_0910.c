
/* ==== FUN_1408_0910 @ 1408:0910 ==== 
 * signature: undefined __stdcall16far FUN_1408_0910(void)
 * body: 1408:0910-1408:094a;1408:094c-1408:09b3
 */

void __stdcall16far FUN_1408_0910(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if ((*(byte *)(iVar1 + 0xd) & 8) == 0) {
    FUN_1080_09a6();
    FUN_1080_09a6();
  }
  else {
    DAT_1610_2d6a = 0;
  }
  *(long *)(param_1 + 0xd) = (long)DAT_1610_2d6a;
  if ((DAT_1610_2d6a == 0) && (*(char *)(iVar1 + 0xe) != '\0')) {
    if ((*(byte *)(iVar1 + 0xd) & 8) != 0) {
      if (*(long *)(param_1 + 5) == 1) {
        *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 0x10;
      }
      FUN_1010_0256(*(undefined4 *)(param_1 + 2),iVar1,iVar2);
      return;
    }
    (param_1 + 0xd)[0] = -1;
    (param_1 + 0xd)[1] = -1;
  }
  return;
}


