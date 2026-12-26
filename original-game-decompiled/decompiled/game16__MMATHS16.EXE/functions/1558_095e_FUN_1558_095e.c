
/* ==== FUN_1558_095e @ 1558:095e ==== 
 * signature: undefined __stdcall16far FUN_1558_095e(void)
 * body: 1558:095e-1558:09a2;1558:09a4-1558:09b8
 */

bool __stdcall16far FUN_1558_095e(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_1);
  if (lVar3 == 0) {
    return false;
  }
  if (*(char *)((int)lVar3 + 0xe) == '\x06') {
    cVar1 = FUN_1080_08cc();
    return cVar1 == '\0';
  }
  uVar2 = FUN_1558_080e(0x40005,param_1,param_2);
  return (bool)uVar2;
}


