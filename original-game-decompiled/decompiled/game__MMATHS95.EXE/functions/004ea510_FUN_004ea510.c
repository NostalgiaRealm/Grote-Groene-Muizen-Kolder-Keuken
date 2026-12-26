
/* ==== FUN_004ea510 @ 004ea510 ==== 
 * signature: undefined __stdcall FUN_004ea510(uint * param_1, uint * param_2)
 * body: 004ea510-004ea5cd
 */

void FUN_004ea510(uint *param_1,uint *param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  
  cVar4 = '\0';
  FUN_00410d10(param_2);
  puVar2 = (uint *)FUN_004f4930(param_2);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  piVar3 = (int *)FUN_004011d0(*param_1);
  if ((piVar3 == (int *)0x0) || (cVar1 = *(char *)((int)piVar3 + 0xe), cVar1 == '\0')) {
    cVar1 = FUN_004e8fe0(param_1);
    if (cVar1 == '\0') {
      return;
    }
    piVar3 = (int *)FUN_004011d0(*param_1);
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  else {
    FUN_00426ad0(*param_1,0xd);
    cVar4 = (-(cVar1 == '\x05') & 4U) + 1;
  }
  if (cVar4 == '\x05') {
    FUN_004a30e0(5,*param_1,0xe,puVar2,(uint *)0x0,0);
  }
  else {
    FUN_004a30e0(cVar4,*param_1,0xe,0,(uint *)0x0,0);
    FUN_004a1e30(piVar3,0,'\0');
    FUN_004c5eb0(*param_1,puVar2,1,0,DAT_0051a610,2,(ushort *)0x0);
  }
  FUN_00438540(*param_1);
  return;
}


