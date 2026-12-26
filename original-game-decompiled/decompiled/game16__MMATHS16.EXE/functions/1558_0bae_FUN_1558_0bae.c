
/* ==== FUN_1558_0bae @ 1558:0bae ==== 
 * signature: undefined __stdcall16far FUN_1558_0bae(void)
 * body: 1558:0bae-1558:0be0;1558:0be2-1558:0be6;1558:0be8-1558:0bf1
 */

undefined2 __stdcall16far FUN_1558_0bae(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 != 0) {
    iVar1 = *(int *)((int)lVar2 + 0x34);
    if (iVar1 == 1) {
      return 0x22f;
    }
    if (iVar1 == 2) {
      return 0x230;
    }
    if (iVar1 == 3) {
      return 0x231;
    }
  }
  return 0;
}


