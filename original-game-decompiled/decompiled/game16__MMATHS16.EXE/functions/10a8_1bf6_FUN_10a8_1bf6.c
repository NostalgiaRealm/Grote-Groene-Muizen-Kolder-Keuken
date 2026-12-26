
/* ==== FUN_10a8_1bf6 @ 10a8:1bf6 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1bf6(void)
 * body: 10a8:1bf6-10a8:1c3c;10a8:1c3e-10a8:1c62
 */

void __stdcall16far FUN_10a8_1bf6(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  long lVar2;
  undefined2 uVar3;
  
  cVar1 = FUN_10a8_1c64(param_2,param_3);
  if (cVar1 == '\0') {
    uVar3 = 0x25;
  }
  else {
    lVar2 = FUN_10a8_1cac(param_2,param_3);
    if (lVar2 != 0) {
      *param_1 = 1;
      *(int *)((undefined4 *)param_1 + 1) = (int)lVar2;
      *(undefined2 *)((int)(undefined4 *)param_1 + 6) = (int)((ulong)lVar2 >> 0x10);
      return;
    }
    uVar3 = 3;
  }
  FUN_1500_64f4(uVar3);
  *param_1 = 2;
  ((undefined4 *)param_1)[1] = 0;
  return;
}


