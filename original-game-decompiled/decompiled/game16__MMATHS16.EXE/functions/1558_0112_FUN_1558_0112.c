
/* ==== FUN_1558_0112 @ 1558:0112 ==== 
 * signature: undefined __stdcall16far FUN_1558_0112(void)
 * body: 1558:0112-1558:0138;1558:013a-1558:0149
 */

undefined2 __stdcall16far FUN_1558_0112(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 10);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      return 2;
    }
    if (iVar1 == 2) {
      return 1;
    }
  }
  return 0;
}


