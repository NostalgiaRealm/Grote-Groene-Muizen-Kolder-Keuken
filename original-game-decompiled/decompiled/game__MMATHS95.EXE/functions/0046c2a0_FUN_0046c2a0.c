
/* ==== FUN_0046c2a0 @ 0046c2a0 ==== 
 * signature: undefined __stdcall FUN_0046c2a0(int * param_1)
 * body: 0046c2a0-0046c2eb
 */

void FUN_0046c2a0(int *param_1)

{
  short sVar1;
  uint *puVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = *(short *)(*param_1 + 8);
  if (0 < sVar1) {
    do {
      puVar2 = *(uint **)(*param_1 + 0x60 + sVar3 * 0xc);
      if (puVar2 != (uint *)0x0) {
        if ((*(byte *)(*puVar2 + 0x26) & 1) != 0) {
          FUN_0040eb00(*(uint **)(*puVar2 + 0x1a));
        }
        FUN_0040eb00(puVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  return;
}


