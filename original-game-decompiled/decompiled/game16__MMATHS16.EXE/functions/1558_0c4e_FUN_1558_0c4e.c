
/* ==== FUN_1558_0c4e @ 1558:0c4e ==== 
 * signature: undefined __stdcall16far FUN_1558_0c4e(void)
 * body: 1558:0c4e-1558:0c7e;1558:0c80-1558:0c84;1558:0c86-1558:0c8a;1558:0c8c-1558:0c90;1558:0c92-1558:0c9b
 */

undefined2 __stdcall16far FUN_1558_0c4e(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 != 0) {
    iVar1 = *(int *)((int)lVar2 + 0x18);
    if (iVar1 == 1) {
      return 0x187;
    }
    if (iVar1 == 2) {
      return 0x233;
    }
    if (iVar1 == 3) {
      return 0x232;
    }
    if (iVar1 == 4) {
      return 0x1f;
    }
  }
  return 0;
}


