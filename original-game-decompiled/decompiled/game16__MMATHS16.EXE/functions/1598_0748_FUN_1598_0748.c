
/* ==== FUN_1598_0748 @ 1598:0748 ==== 
 * signature: undefined __stdcall16far FUN_1598_0748(void)
 * body: 1598:0748-1598:077c;1598:077e-1598:07d0
 */

void __stdcall16far FUN_1598_0748(int *param_1,undefined2 param_2)

{
  int iVar1;
  long lVar2;
  
  param_1[1] = 0;
  iVar1 = param_1[2];
  lVar2 = FUN_1260_01ae(0xfffffffc);
  if (lVar2 != -1) {
    param_1[1] = 0x25;
    return;
  }
  if (iVar1 != -1000) {
    if ((iVar1 < 1) ||
       (*(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 + 0xe)
        < iVar1)) {
      param_1[1] = 0x19;
    }
    else if (*param_1 != 1) {
      param_1[1] = 0x46;
      return;
    }
  }
  return;
}


