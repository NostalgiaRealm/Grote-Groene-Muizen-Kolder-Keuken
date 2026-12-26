
/* ==== FUN_0044e470 @ 0044e470 ==== 
 * signature: uint __stdcall FUN_0044e470(int param_1)
 * body: 0044e470-0044e498
 */

uint FUN_0044e470(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00500031();
  uVar2 = FUN_00500031();
  uVar1 = (uVar1 & 0xffff) << 0xf | uVar2 & 0xffff;
  if (0 < param_1) {
    uVar1 = (int)uVar1 % param_1;
  }
  return uVar1;
}


