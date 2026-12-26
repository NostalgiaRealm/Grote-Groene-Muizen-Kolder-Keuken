
/* ==== FUN_1450_29b6 @ 1450:29b6 ==== 
 * signature: undefined __stdcall16far FUN_1450_29b6(void)
 * body: 1450:29b6-1450:2a0f
 */

long __stdcall16far FUN_1450_29b6(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_a;
  undefined2 local_4;
  
  local_a = 0;
  uVar1 = FUN_12d0_0d0a();
  lVar2 = FUN_15b8_12e6(&local_a,unaff_SS,0x3230,0x1608,0x3520,0x1608,uVar1,in_DX);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    lVar2 = FUN_1450_2a3e(param_2,local_a);
  }
  *param_1 = local_a;
  return lVar2;
}


