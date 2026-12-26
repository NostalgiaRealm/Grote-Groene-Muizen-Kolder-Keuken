
/* ==== FUN_004c2a50 @ 004c2a50 ==== 
 * signature: undefined __stdcall FUN_004c2a50(undefined4 * param_1)
 * body: 004c2a50-004c2a88
 */

void FUN_004c2a50(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(DAT_005125f0 + 0x30);
  if (puVar2 != (uint *)0x0) {
    iVar1 = FUN_004c8b10();
    if (iVar1 != 0) {
      puVar2 = (uint *)0x0;
    }
  }
  DAT_005125be = FUN_004c1110(param_1,0x5657544c,0x400,puVar2,'\0');
  return;
}


