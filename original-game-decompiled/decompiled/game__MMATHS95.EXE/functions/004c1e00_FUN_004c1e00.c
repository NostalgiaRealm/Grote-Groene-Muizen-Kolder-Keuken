
/* ==== FUN_004c1e00 @ 004c1e00 ==== 
 * signature: undefined __stdcall FUN_004c1e00(undefined4 param_1, int * param_2)
 * body: 004c1e00-004c1ed1
 */

void FUN_004c1e00(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  short sVar6;
  undefined2 local_8;
  short sStack_6;
  undefined4 local_4;
  
  DAT_00511fe0 = param_1;
  sVar6 = 0;
  _local_8 = CONCAT22(*(short *)(*param_2 + 8),local_8);
  if (0 < *(short *)(*param_2 + 8)) {
    do {
      local_4 = *(undefined4 *)(*param_2 + 0x14 + sVar6 * 4);
      piVar5 = (int *)FUN_004010c0(local_4);
      if (*(char *)((int)piVar5 + 0xe) != '\0') {
        iVar2 = piVar5[1];
        bVar1 = *(byte *)(piVar5 + 3);
        if (((bVar1 & 4) == 0) && (cVar3 = FUN_00414b80(piVar5), cVar3 == '\0')) {
          piVar5[1] = iVar2;
          bVar4 = FUN_00407fb0(local_4,&local_8);
          piVar5[1] = iVar2;
          if (!bVar4) {
            if (DAT_005125be != -0x2b) {
              return;
            }
            DAT_005125be = 0;
            goto LAB_004c1ebb;
          }
        }
        FUN_00426ad0(local_4,6);
        if (DAT_005125be != 0) {
          return;
        }
        if ((bVar1 & 4) == 0) {
          FUN_00407db0(local_4,(short)_local_8);
        }
      }
LAB_004c1ebb:
      sVar6 = sVar6 + 1;
    } while (sVar6 < sStack_6);
  }
  return;
}


