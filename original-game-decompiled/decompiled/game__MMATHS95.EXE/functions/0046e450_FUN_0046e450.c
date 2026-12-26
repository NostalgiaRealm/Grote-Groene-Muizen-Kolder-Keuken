
/* ==== FUN_0046e450 @ 0046e450 ==== 
 * signature: undefined __stdcall FUN_0046e450(int param_1)
 * body: 0046e450-0046e49e
 */

void FUN_0046e450(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if (((-1 < DAT_0051094c) &&
      (piVar1 = (int *)(*DAT_0051088c + 0x18 + DAT_0051094c * 0xc), *piVar1 == 6)) &&
     (piVar1[1] == param_1)) {
    iVar2 = *piVar1;
    puVar3 = (uint *)piVar1[1];
    *piVar1 = 4;
    piVar1[1] = 0;
    FUN_0040eb40(iVar2,puVar3);
  }
  return;
}


