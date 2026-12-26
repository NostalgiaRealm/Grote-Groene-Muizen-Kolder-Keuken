
/* ==== FUN_004eacc0 @ 004eacc0 ==== 
 * signature: undefined __stdcall FUN_004eacc0(undefined4 * param_1, int param_2)
 * body: 004eacc0-004ead2a
 */

void FUN_004eacc0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 local_2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    if (param_2 < 0x188) {
      if (param_2 == 0x187) {
        local_2 = 1;
      }
      else if (param_2 == 0x1f) {
        local_2 = 4;
      }
    }
    else if (param_2 == 0x232) {
      local_2 = 3;
    }
    else if (param_2 == 0x233) {
      local_2 = 2;
    }
    *(undefined2 *)(iVar1 + 0x18) = local_2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


