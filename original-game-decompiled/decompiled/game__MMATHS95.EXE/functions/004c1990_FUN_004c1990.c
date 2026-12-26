
/* ==== FUN_004c1990 @ 004c1990 ==== 
 * signature: undefined __stdcall FUN_004c1990(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 004c1990-004c1ab0
 */

void FUN_004c1990(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  short local_1c;
  short local_1a;
  undefined4 uStack_18;
  
  iVar5 = FUN_004010c0(param_3);
  if (*(char *)(iVar5 + 0xe) != '\0') {
    uVar1 = *(ushort *)(iVar5 + 0xc);
    iVar2 = *(int *)(iVar5 + 4);
    uVar4 = FUN_0040ec10((short)*(char *)(iVar5 + 0xe));
    cVar8 = '\x01' - ((uVar1 & 0x800) == 0);
    if (((char)uVar4 != '\0') && ((*(byte *)(iVar5 + 0xc) & 4) == 0)) {
      cVar8 = '\0';
    }
    if (cVar8 != '\0') {
      *(int *)(iVar5 + 4) = iVar2;
      bVar3 = FUN_00407fb0(param_3,&local_1a);
      *(int *)(iVar5 + 4) = iVar2;
      if (bVar3) {
        FUN_00426ad0(param_3,6);
        FUN_00407db0(param_3,local_1a);
        return;
      }
      if (DAT_005125be == -0x2b) {
        DAT_005125be = 0;
        return;
      }
    }
    FUN_00421df0(iVar5,10,&uStack_18,(uint)(param_4 != 0));
    local_1c = 0;
    iVar7 = CONCAT22(uStack_18._2_2_,(undefined2)uStack_18);
    while (iVar7 != 0) {
      *(int *)(iVar5 + 4) = iVar2;
      iVar6 = FUN_004133b0(param_1,iVar7,iVar2);
      iVar7 = FUN_004133b0(param_2,iVar7,iVar2);
      if (iVar6 != -1) {
        DAT_005125be = FUN_004966a0((int)param_1,iVar6,(int)param_2,iVar7);
      }
      local_1c = local_1c + 1;
      iVar7 = (&uStack_18)[local_1c];
    }
  }
  return;
}


