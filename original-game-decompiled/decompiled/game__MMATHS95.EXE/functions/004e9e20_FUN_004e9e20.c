
/* ==== FUN_004e9e20 @ 004e9e20 ==== 
 * signature: short __stdcall FUN_004e9e20(uint * param_1, byte * param_2, char param_3)
 * body: 004e9e20-004e9e93
 */

short FUN_004e9e20(uint *param_1,byte *param_2,char param_3)

{
  bool bVar1;
  short sVar2;
  uint *puVar3;
  byte local_108 [264];
  
  bVar1 = FUN_004ea410(param_1,local_108);
  puVar3 = FUN_004e9520(param_1);
  sVar2 = FUN_004e9310(param_1,param_2,param_3);
  if (sVar2 == 0) {
    if (bVar1) {
      FUN_004ea3b0(param_1,local_108);
    }
    if (puVar3 != (uint *)0x0) {
      FUN_004e9590(param_1,puVar3);
    }
  }
  FUN_0040eb00(puVar3);
  return sVar2;
}


