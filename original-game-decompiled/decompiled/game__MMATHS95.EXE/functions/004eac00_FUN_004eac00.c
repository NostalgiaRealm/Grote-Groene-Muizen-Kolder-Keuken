
/* ==== FUN_004eac00 @ 004eac00 ==== 
 * signature: undefined __stdcall FUN_004eac00(undefined4 * param_1, int param_2)
 * body: 004eac00-004eac52
 */

void FUN_004eac00(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    if (param_2 == 0x22f) {
      uVar2 = 1;
    }
    else if (param_2 == 0x230) {
      uVar2 = 2;
    }
    else {
      if (param_2 != 0x231) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined2 *)(iVar1 + 0x34) = uVar2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


