
/* ==== FUN_004c6ee0 @ 004c6ee0 ==== 
 * signature: uint __stdcall FUN_004c6ee0(int * param_1, short param_2)
 * body: 004c6ee0-004c6f09
 */

uint FUN_004c6ee0(int *param_1,short param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = FUN_004c6e00(param_1);
  FUN_004c6e70(param_1,param_2,(int *)puVar1);
  uVar2 = FUN_004c6e30(param_1,(int *)puVar1);
  return uVar2 & 0xffff0000;
}


