
/* ==== FUN_1558_08f6 @ 1558:08f6 ==== 
 * signature: undefined __stdcall16far FUN_1558_08f6(void)
 * body: 1558:08f6-1558:095c
 */

void __stdcall16far FUN_1558_08f6(char param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_2);
  if (lVar1 != 0) {
    if (*(char *)((int)lVar1 + 0xe) == '\x06') {
      FUN_13d8_07e2(param_1 == '\0',4,lVar1);
      FUN_1550_0000();
      return;
    }
    FUN_1558_0780(param_1,0x40005,param_2,param_3);
  }
  return;
}


