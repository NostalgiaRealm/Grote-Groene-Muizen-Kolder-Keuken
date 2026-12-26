
/* ==== FUN_004ac540 @ 004ac540 ==== 
 * signature: undefined4 __stdcall FUN_004ac540(undefined4 param_1, int * param_2, char param_3)
 * body: 004ac540-004ac5f9
 */

uint FUN_004ac540(undefined4 param_1,int *param_2,char param_3)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  byte local_108;
  char local_107 [263];
  
  piVar3 = (int *)FUN_004010c0(param_1);
  FUN_00468430(param_2,&local_108,'\0');
  if (local_108 == 0xff) {
    uVar5 = 0xffffffff;
    pcVar6 = local_107;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)local_108;
  }
  FUN_004a1ec0(piVar3,1,&local_108,uVar5 + 2);
  if (param_3 != '\0') {
    uVar4 = FUN_004a1e10(piVar3,param_1,param_2);
    if ((char)uVar4 == '\0') {
      return CONCAT22((short)((uint)uVar4 >> 0x10),0xffff);
    }
    uVar2 = *(ushort *)(piVar3 + 3);
    *(ushort *)(piVar3 + 3) = uVar2 & 0xfffb;
    *(ushort *)(piVar3 + 3) = uVar2 & 0xfffb | 0x400;
    FUN_00407db0(param_1,1);
  }
  uVar5 = FUN_00438540(param_1);
  return uVar5 & 0xffff0000;
}


