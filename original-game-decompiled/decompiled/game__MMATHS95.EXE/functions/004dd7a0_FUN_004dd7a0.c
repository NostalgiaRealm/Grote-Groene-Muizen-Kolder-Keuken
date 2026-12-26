
/* ==== FUN_004dd7a0 @ 004dd7a0 ==== 
 * signature: undefined __stdcall FUN_004dd7a0(int * param_1, undefined1 param_2, ushort param_3, int * param_4)
 * body: 004dd7a0-004dd7d1
 */

void FUN_004dd7a0(int *param_1,undefined1 param_2,ushort param_3,int *param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(*param_1 + 0x22);
  if (puVar1 == (uint *)0x0) {
    puVar1 = FUN_004ddea0(param_1);
    *(uint **)(*param_1 + 0x22) = puVar1;
  }
  FUN_004dd6e0(puVar1,CONCAT31((int3)((uint)param_4 >> 8),param_2),param_3,param_4);
  return;
}


