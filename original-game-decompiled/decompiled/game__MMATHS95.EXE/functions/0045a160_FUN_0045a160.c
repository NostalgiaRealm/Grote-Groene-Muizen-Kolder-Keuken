
/* ==== FUN_0045a160 @ 0045a160 ==== 
 * signature: undefined __stdcall FUN_0045a160(int * param_1, short param_2)
 * body: 0045a160-0045a1b6
 */

void FUN_0045a160(int *param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = *(short *)(*param_1 + 8);
  if (0 < sVar1) {
    do {
      puVar2 = *(uint **)(*param_1 + 0x60 + sVar3 * 0xc);
      if ((puVar2 != (uint *)0x0) && (*(short *)(*puVar2 + 0x16) == param_2)) {
        *(short *)(*puVar2 + 0x16) = -1;
        *(uint *)(*puVar2 + 0x26) = *(uint *)(*puVar2 + 0x26) | 0x80;
        FUN_0040ee90(puVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  return;
}


