
/* ==== FUN_0046e590 @ 0046e590 ==== 
 * signature: undefined __stdcall FUN_0046e590(byte * param_1, byte * param_2, int * param_3)
 * body: 0046e590-0046e62e
 */

void FUN_0046e590(byte *param_1,byte *param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  
  cVar2 = FUN_00469240();
  if (cVar2 != '\0') {
    if (DAT_00510960 == (uint *)0x0) {
      DAT_00510960 = (uint *)FUN_00459ec0();
    }
    puVar3 = (uint *)FUN_00418c60(param_1);
    if (puVar3 != (uint *)0x0) {
      puVar4 = (uint *)FUN_00410fa0(0x10,1);
      if (puVar4 == (uint *)0x0) {
        FUN_0040eb00(puVar3);
        return;
      }
      piVar5 = FUN_00457590(param_1,param_2,puVar4);
      if (piVar5 == (int *)0x0) {
        FUN_0040eb00(puVar4);
        return;
      }
      puVar1 = (undefined4 *)*puVar4;
      *puVar1 = &PTR_FUN_0051b740;
      puVar1[1] = 1;
      puVar1[2] = piVar5;
      puVar1[3] = puVar3;
      *param_3 = 6;
      param_3[1] = (int)puVar4;
      FUN_0046bb10(DAT_00510960,param_3);
    }
  }
  return;
}


