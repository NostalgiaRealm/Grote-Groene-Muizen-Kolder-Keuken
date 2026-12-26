
/* ==== FUN_004df320 @ 004df320 ==== 
 * signature: undefined4 __stdcall FUN_004df320(undefined4 param_1, ushort param_2, int * param_3)
 * body: 004df320-004df387
 */

undefined4 FUN_004df320(undefined4 param_1,ushort param_2,int *param_3)

{
  ushort *puVar1;
  int local_10;
  int local_c;
  int local_8;
  uint *local_4;
  
  local_10 = *param_3;
  local_c = param_3[1];
  FUN_00410bf0(&local_10);
  puVar1 = FUN_0040ff10(DAT_0051088c,param_2,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    local_8 = *(int *)puVar1;
    local_4 = *(uint **)(puVar1 + 2);
    *(int *)puVar1 = local_10;
    *(int *)(puVar1 + 2) = local_c;
    FUN_0040eb40(local_8,local_4);
  }
  return 0;
}


