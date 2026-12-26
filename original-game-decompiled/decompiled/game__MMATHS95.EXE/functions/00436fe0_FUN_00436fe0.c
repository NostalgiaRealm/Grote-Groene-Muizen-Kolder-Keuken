
/* ==== FUN_00436fe0 @ 00436fe0 ==== 
 * signature: undefined __stdcall FUN_00436fe0(uint * param_1)
 * body: 00436fe0-00437053
 */

void FUN_00436fe0(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    puVar2 = (uint *)FUN_00415cc0((int *)param_1);
    if (puVar2 != (uint *)0x0) {
      if (*(uint **)(*puVar2 + 4) != (uint *)0x0) {
        FUN_0040b0f0(*(uint **)(*puVar2 + 4));
      }
      if (*(uint **)(*puVar2 + 8) != (uint *)0x0) {
        FUN_0040b0f0(*(uint **)(*puVar2 + 8));
      }
      puVar1 = *(uint **)(*puVar2 + 0x10);
      if (puVar1 != (uint *)0x0) {
        if (*(uint **)(*puVar1 + 4) != (uint *)0x0) {
          FUN_0040b0f0(*(uint **)(*puVar1 + 4));
        }
        FUN_0040b0f0(puVar1);
      }
      FUN_0040b0f0(puVar2);
    }
    if (*(uint **)(*param_1 + 0x3e) != (uint *)0x0) {
      FUN_0040b0f0(*(uint **)(*param_1 + 0x3e));
    }
    FUN_0040b0f0(param_1);
  }
  return;
}


