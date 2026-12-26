
/* ==== FUN_1048_0d68 @ 1048:0d68 ==== 
 * signature: undefined __stdcall16far FUN_1048_0d68(void)
 * body: 1048:0d68-1048:0d8a;1048:0d8c-1048:0daa;1048:0dac-1048:0ddc;1048:0dde-1048:0e00
 */

void __stdcall16far FUN_1048_0d68(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  if (DAT_1610_2ae8 == (code *)0x0) {
    iVar1 = *(int *)((int)DAT_1610_29f0 + 0x3a4);
    if (iVar1 == 0xff) {
      uVar3 = 0x946c;
    }
    else {
      uVar3 = 0x9474;
    }
    if ((iVar1 == 0) || (DAT_1610_2d9a <= iVar1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_1018_039a();
    }
    FUN_1048_0d2c(uVar3,0x1608,param_1);
    if (bVar2) {
      FUN_1018_039a();
      return;
    }
  }
  else {
    if (DAT_1610_2ae4 != 0) {
      FUN_1598_139c(param_1);
      return;
    }
    (*DAT_1610_2ae8)();
  }
  return;
}


