
/* ==== FUN_004b2330 @ 004b2330 ==== 
 * signature: undefined __stdcall FUN_004b2330(int * param_1, short * param_2, int param_3)
 * body: 004b2330-004b2480
 */

void FUN_004b2330(int *param_1,short *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  
  if (*(int *)(*param_1 + 0x56) != DAT_00512ac6) {
    *(int *)(*param_1 + 0x56) = DAT_00512ac6;
  }
  cVar2 = FUN_0040a300((char *)param_2,(char *)(*param_1 + 0x26));
  cVar3 = FUN_0040a300(*(char **)(param_3 + 8),(char *)(*param_1 + 0x2e));
  if (cVar2 == '\0' || cVar3 == '\0') {
    FUN_004b25e0(param_1,param_2,param_2,*(short **)(param_3 + 8));
    uVar5 = FUN_004016d0((ushort *)(*param_1 + 0x26));
    if ((char)uVar5 == '\0') {
      iVar6 = FUN_0040b7c0();
      if (iVar6 == DAT_00512ac6) {
        FUN_004572e0((short *)(*param_1 + 0x26));
      }
    }
    uVar1 = *(undefined4 *)(param_2 + 2);
    iVar6 = *param_1;
    *(undefined4 *)(iVar6 + 0x26) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar6 + 0x2a) = uVar1;
    iVar6 = *param_1;
    uVar1 = (*(undefined4 **)(param_3 + 8))[1];
    *(undefined4 *)(iVar6 + 0x2e) = **(undefined4 **)(param_3 + 8);
    *(undefined4 *)(iVar6 + 0x32) = uVar1;
  }
  FUN_004b1ee0(param_1);
  uVar4 = FUN_00411670(0);
  iVar6 = FUN_004f4bd3();
  if (iVar6 == 0) {
    FUN_004f4da7();
    iVar6 = *(int *)(*param_1 + 0x3a);
    if (iVar6 == 0) {
      FUN_004b1e60(*(undefined4 *)(*param_1 + 0x36),param_1);
    }
    else {
      FUN_004c9530(iVar6);
      FUN_004f5104();
    }
    FUN_004f4da7();
  }
  else if (*(int *)(*param_1 + 0x3a) == 0) {
    FUN_004b1e60(*(undefined4 *)(*param_1 + 0x36),param_1);
  }
  else {
    FUN_004f5104();
  }
  FUN_00411670(uVar4);
  return;
}


