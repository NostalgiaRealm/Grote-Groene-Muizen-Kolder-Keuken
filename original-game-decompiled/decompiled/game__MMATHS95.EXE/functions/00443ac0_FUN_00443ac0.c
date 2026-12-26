
/* ==== FUN_00443ac0 @ 00443ac0 ==== 
 * signature: undefined __stdcall FUN_00443ac0(int param_1, short param_2)
 * body: 00443ac0-00443ae6
 */

void FUN_00443ac0(int param_1,short param_2)

{
  ushort uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8) & 0xf03f;
    *(ushort *)(param_1 + 8) = uVar1;
    *(ushort *)(param_1 + 8) = param_2 << 6 | uVar1;
  }
  return;
}


