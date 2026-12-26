
/* ==== FUN_1260_01e2 @ 1260:01e2 ==== 
 * signature: undefined __stdcall16far FUN_1260_01e2(void)
 * body: 1260:01e2-1260:021e;1260:0220-1260:0240;1260:0242-1260:025a
 */

long __stdcall16far FUN_1260_01e2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_1260_01ae(param_2);
  if (iVar1 == -1) {
    lVar2 = FUN_1598_02b6(param_1);
  }
  else if (iVar1 == 0) {
    lVar2 = FUN_1260_0000(param_1);
  }
  else if (iVar1 == -0xc) {
    FUN_1598_07d2(param_1);
    lVar2 = 0;
  }
  else if (iVar1 == -0xd) {
    iVar1 = FUN_1598_09e4(param_1);
    lVar2 = (long)iVar1;
  }
  else {
    lVar2 = 0;
    if (iVar1 == -0xe) {
      FUN_1598_0bb6(param_1);
      lVar2 = 0;
    }
  }
  return lVar2;
}


