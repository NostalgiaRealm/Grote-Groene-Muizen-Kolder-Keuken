
/* ==== FUN_0049a100 @ 0049a100 ==== 
 * signature: undefined __stdcall FUN_0049a100(int * param_1)
 * body: 0049a100-0049a1df
 */

void FUN_0049a100(int *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = param_1[3];
  if (iVar5 == 0) {
    if ((short)param_1[6] == 0xc) {
      FUN_00401d90((undefined2 *)param_1[2],0,0,0,0);
      return;
    }
  }
  else if (*(char *)(iVar5 + 0xe) == '\x05') {
    piVar2 = *(int **)(iVar5 + 0x14);
    sVar1 = (short)param_1[6];
    if (-1 < sVar1) {
      if (sVar1 < 2) {
        if (DAT_00512ab0 != '\0') {
          FUN_00408070();
        }
        if (piVar2 != (int *)0x0) {
          iVar5 = FUN_00402540((int)piVar2);
          cVar4 = FUN_004253d0(iVar5 * 2);
          if (cVar4 != '\0') {
            FUN_004191f0();
            FUN_00453e60(piVar2,(short *)param_1[2]);
            return;
          }
        }
      }
      else {
        if (sVar1 != 0xc) {
          return;
        }
        iVar5 = *param_1;
        if ((piVar2 != (int *)0x0) && ((*(byte *)(iVar5 + 1) & 0x80) == 0)) {
          iVar3 = *piVar2;
          *(short *)(iVar5 + 0x12) = *(short *)(iVar3 + 8) - *(short *)(iVar3 + 4);
          *(short *)(iVar5 + 0x10) = *(short *)(iVar3 + 6) - *(short *)(iVar3 + 2);
        }
        FUN_00401d90((undefined2 *)param_1[2],*(short *)(iVar5 + 0xe),*(short *)(iVar5 + 0xc),
                     *(short *)(iVar5 + 0x12) + *(short *)(iVar5 + 0xe),
                     *(short *)(iVar5 + 0x10) + *(short *)(iVar5 + 0xc));
      }
    }
  }
  return;
}


