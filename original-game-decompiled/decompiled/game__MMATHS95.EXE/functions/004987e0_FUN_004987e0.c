
/* ==== FUN_004987e0 @ 004987e0 ==== 
 * signature: uint __stdcall FUN_004987e0(undefined4 param_1, int param_2)
 * body: 004987e0-00498892
 */

uint FUN_004987e0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  
  uVar1 = FUN_004010c0(param_1);
  if (uVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(uVar1 + 0x21) & 4) == 0) {
    return uVar1 & 0xffff0000;
  }
  sVar4 = 6;
  do {
    piVar2 = (int *)FUN_00402eb0(param_2,sVar4,'\n');
    if (((piVar2 != (int *)0x0) && (*(short *)(*piVar2 + 2) == (short)param_1)) &&
       (*(short *)(*piVar2 + 4) == param_1._2_2_)) {
      uVar3 = FUN_00499330(piVar2);
      if ((char)uVar3 != '\0') break;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x36);
  if (0x35 < sVar4) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_0049f3e0(*(uint *)(uVar1 + 0x20),'\x0f',2);
  if (uVar3 != 0) {
    if (uVar3 != 1) {
      return uVar3 & 0xffff0000;
    }
    uVar1 = FUN_004b0830(uVar1,piVar2);
    return uVar1;
  }
  uVar1 = FUN_004b1850(uVar1,piVar2);
  return uVar1;
}


