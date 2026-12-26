
/* ==== FUN_15a0_0f40 @ 15a0:0f40 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0f40(void)
 * body: 15a0:0f40-15a0:0f83
 */

void __stdcall16far FUN_15a0_0f40(long param_1)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_15a0_0c10();
  if (0 < param_1) {
    uVar3 = FUN_15a0_0e92(uVar1,in_DX);
    iVar2 = (int)((ulong)uVar3 >> 0x10);
    if ((param_1._2_2_ <= iVar2) && ((param_1._2_2_ < iVar2 || ((uint)param_1 <= (uint)uVar3)))) {
      FUN_15a0_0ca4((uint)param_1 - 1,uVar1,in_DX);
      return;
    }
  }
  return;
}


