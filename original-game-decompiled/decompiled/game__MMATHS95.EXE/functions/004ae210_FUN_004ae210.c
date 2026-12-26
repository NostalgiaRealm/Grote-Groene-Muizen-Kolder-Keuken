
/* ==== FUN_004ae210 @ 004ae210 ==== 
 * signature: undefined __stdcall FUN_004ae210(undefined4 * param_1)
 * body: 004ae210-004ae265
 */

void FUN_004ae210(undefined4 *param_1)

{
  uint *puVar1;
  
  if (*(char *)((int)param_1 + 0x16fb) == '\0') {
    puVar1 = (uint *)FUN_00410fa0(0x14,1);
    param_1[3] = puVar1;
    if (puVar1 != (uint *)0x0) {
      FUN_00401360(puVar1);
      FUN_004c9fa0((undefined4 *)param_1[3]);
      FUN_00401390((uint *)param_1[3]);
      *(undefined1 *)((int)param_1 + 0x16fb) = 1;
      param_1[4] = *param_1;
    }
  }
  return;
}


