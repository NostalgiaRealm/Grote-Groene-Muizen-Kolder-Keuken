
/* ==== FUN_1558_0d72 @ 1558:0d72 ==== 
 * signature: undefined __stdcall16far FUN_1558_0d72(void)
 * body: 1558:0d72-1558:0d92;1558:0d94-1558:0d9f
 */

undefined1 __stdcall16far FUN_1558_0d72(undefined4 *param_1)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_1);
  if (lVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)((int)lVar1 + 0x26);
}


