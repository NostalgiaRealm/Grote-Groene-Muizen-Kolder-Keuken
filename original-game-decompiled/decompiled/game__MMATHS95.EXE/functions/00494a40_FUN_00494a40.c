
/* ==== FUN_00494a40 @ 00494a40 ==== 
 * signature: undefined __stdcall FUN_00494a40(undefined * param_1, short param_2, char param_3)
 * body: 00494a40-00494ae8
 */

void FUN_00494a40(undefined *param_1,short param_2,char param_3)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short local_2;
  
  if (param_2 == 7) {
    psVar1 = (short *)**(undefined4 **)(param_1 + 0x82);
    local_2 = psVar1[1];
    sVar4 = *psVar1;
    sVar6 = psVar1[3] - local_2;
    sVar5 = psVar1[2] - *psVar1;
    cVar3 = '\0';
  }
  else if (param_2 == 8) {
    iVar2 = **(int **)(param_1 + 0x82);
    local_2 = *(short *)(iVar2 + 10);
    sVar4 = *(short *)(iVar2 + 8);
    sVar6 = *(short *)(iVar2 + 0xe) - local_2;
    sVar5 = *(short *)(iVar2 + 0xc) - *(short *)(iVar2 + 8);
    cVar3 = '\x01';
  }
  else {
    sVar4 = local_2;
    sVar6 = local_2;
    sVar5 = local_2;
    cVar3 = (char)local_2;
  }
  FUN_00456ad0(param_1,1,1,1,local_2,sVar4,sVar6,sVar5,cVar3,'\x01');
  if (param_3 != '\0') {
    FUN_00457270((int)param_1);
  }
  return;
}


