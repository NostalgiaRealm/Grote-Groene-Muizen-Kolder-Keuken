
/* ==== FUN_004d4240 @ 004d4240 ==== 
 * signature: undefined __stdcall FUN_004d4240(ushort param_1, short param_2)
 * body: 004d4240-004d4278
 */

void FUN_004d4240(ushort param_1,short param_2)

{
  ushort *puVar1;
  
  puVar1 = FUN_0040ff10(DAT_005107f4,param_1,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    if (*(int *)puVar1 == 4) {
      FUN_004d55b0(0x1f);
      return;
    }
    puVar1[0] = 4;
    puVar1[1] = 0;
    *(int *)(puVar1 + 2) = (int)param_2;
  }
  return;
}


