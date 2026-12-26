
/* ==== FUN_00508480 @ 00508480 ==== 
 * signature: uint __stdcall FUN_00508480(int * param_1, ushort param_2)
 * body: 00508480-005084c3
 */

uint FUN_00508480(int *param_1,ushort param_2)

{
  uint uVar1;
  
  FUN_00508000((int)param_1);
  *(undefined4 *)
   ((short)(param_2 & *(short *)((int)param_1 + 0x77a) - 1U) * 0xaa + 0x77c + (int)param_1) = 1;
  uVar1 = FUN_00508020(param_1);
  return uVar1 & 0xffff0000;
}


