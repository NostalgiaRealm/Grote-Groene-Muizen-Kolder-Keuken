
/* ==== FUN_004796ec @ 004796ec ==== 
 * signature: undefined __stdcall FUN_004796ec(byte * param_1, byte * param_2)
 * body: 004796ec-00479751
 */

void FUN_004796ec(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  
  iVar2 = DAT_005137d8;
  iVar1 = DAT_005137ac;
  if (DAT_005137b0 != 0) {
    uVar4 = (uint)DAT_005137b0;
    bVar5 = ~DAT_005137ce;
    while( true ) {
      if ((*(char *)(iVar2 + (uint)*param_2) != '\0') &&
         (bVar3 = ~*(byte *)(iVar1 + (uint)*param_2), bVar3 != bVar5)) {
        *param_1 = bVar3;
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


