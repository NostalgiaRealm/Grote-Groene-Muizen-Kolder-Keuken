
/* ==== FUN_004b3120 @ 004b3120 ==== 
 * signature: int __stdcall FUN_004b3120(short * param_1, short param_2, char * param_3)
 * body: 004b3120-004b31a0
 */

int FUN_004b3120(short *param_1,short param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar2 == 0) {
    if (param_3 == (char *)0x0) {
      FUN_004aca50(param_2,param_2);
    }
    else {
      uVar3 = FUN_004ac7c0(param_2);
      uVar5 = 0xffffffff;
      pcVar7 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      sVar4 = 0x7fff;
      if (~uVar5 - 1 < 0x7fff) {
        iVar6 = -1;
        pcVar7 = param_3;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        sVar4 = ~(ushort)iVar6 - 1;
      }
      FUN_004ac980((short)uVar3,param_3,sVar4);
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar2;
}


