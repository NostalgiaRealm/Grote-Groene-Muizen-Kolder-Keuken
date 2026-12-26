
/* ==== FUN_0045a100 @ 0045a100 ==== 
 * signature: undefined __stdcall FUN_0045a100(int * param_1, short param_2)
 * body: 0045a100-0045a158
 */

void FUN_0045a100(int *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(*param_1 + 0x1c + param_2 * 0xc);
  FUN_00459f40(*(ushort *)(*puVar2 + 0x10),(int *)puVar2);
  FUN_004431b0(*(uint **)(*puVar2 + 0xc));
  FUN_004262b0(*(uint **)(*puVar2 + 8));
  FUN_0040eb00(puVar2);
  iVar1 = *param_1 + 0x14 + param_2 * 0xc;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}


