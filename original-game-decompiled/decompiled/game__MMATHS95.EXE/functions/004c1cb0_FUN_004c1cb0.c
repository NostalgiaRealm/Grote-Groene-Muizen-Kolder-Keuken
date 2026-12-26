
/* ==== FUN_004c1cb0 @ 004c1cb0 ==== 
 * signature: undefined __stdcall FUN_004c1cb0(char param_1, undefined4 param_2, int param_3)
 * body: 004c1cb0-004c1df3
 */

void FUN_004c1cb0(char param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  short local_6;
  short sStack_4;
  short sStack_2;
  
  DAT_00511fe0 = param_2;
  sStack_4 = (short)*(undefined4 *)(param_3 + 2);
  sStack_2 = (short)((uint)*(undefined4 *)(param_3 + 2) >> 0x10);
  sStack_2 = sStack_2 + -1;
  uVar4 = FUN_004c6f70(CONCAT22(sStack_2,sStack_4));
  sStack_4 = (short)uVar4;
  sStack_2 = (short)((uint)uVar4 >> 0x10);
  do {
    if ((sStack_2 == 0) ||
       ((*(short *)(param_3 + 6) <= sStack_4 &&
        ((*(short *)(param_3 + 6) != sStack_4 || (*(short *)(param_3 + 8) < sStack_2)))))) {
      return;
    }
    if (((*(char *)(param_3 + 0x12) == '\0') ||
        ((*(char *)(*(int *)*DAT_005125f0 + 0x10 + sStack_4 * 0x18) == '\0' ||
         (*(char *)(param_3 + 0x13) != '\0')))) &&
       (piVar5 = (int *)FUN_004010c0(CONCAT22(sStack_2,sStack_4)),
       *(char *)((int)piVar5 + 0xe) != '\0')) {
      iVar1 = piVar5[1];
      if ((param_1 == '\0') || ((*(byte *)(piVar5 + 3) & 4) != 0)) {
        if (((*(byte *)(piVar5 + 3) & 4) == 0) && (cVar2 = FUN_00414b80(piVar5), cVar2 == '\0')) {
          piVar5[1] = iVar1;
          bVar3 = FUN_00407fb0(CONCAT22(sStack_2,sStack_4),&local_6);
          piVar5[1] = iVar1;
          if (!bVar3) {
            if (DAT_005125be != -0x2b) {
              return;
            }
            DAT_005125be = 0;
            goto LAB_004c1dd0;
          }
        }
        else {
          local_6 = -1;
        }
        FUN_00426ad0(CONCAT22(sStack_2,sStack_4),6);
        if (DAT_005125be != 0) {
          return;
        }
        if (local_6 != -1) {
          FUN_00407db0(CONCAT22(sStack_2,sStack_4),local_6);
        }
      }
    }
LAB_004c1dd0:
    uVar4 = FUN_004c6f70(CONCAT22(sStack_2,sStack_4));
    sStack_4 = (short)uVar4;
    sStack_2 = (short)((uint)uVar4 >> 0x10);
  } while( true );
}


