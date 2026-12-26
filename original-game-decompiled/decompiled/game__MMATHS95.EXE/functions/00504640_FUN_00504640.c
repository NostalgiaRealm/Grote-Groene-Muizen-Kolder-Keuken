
/* ==== FUN_00504640 @ 00504640 ==== 
 * signature: undefined __cdecl FUN_00504640(uint * param_1)
 * body: 00504640-00504665
 */

void __cdecl FUN_00504640(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_0050559c(param_1);
  puVar2 = (uint *)FUN_00503a72(iVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_005055f0(puVar2,param_1);
  }
  return;
}


