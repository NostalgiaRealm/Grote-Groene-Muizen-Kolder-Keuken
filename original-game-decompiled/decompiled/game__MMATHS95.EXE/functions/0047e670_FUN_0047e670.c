
/* ==== FUN_0047e670 @ 0047e670 ==== 
 * signature: undefined __stdcall FUN_0047e670(int * param_1)
 * body: 0047e670-0047e756
 */

void FUN_0047e670(int *param_1)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  code *pcVar5;
  uint uVar6;
  short sVar7;
  byte *pbVar8;
  undefined2 local_12;
  undefined4 local_10;
  undefined *local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  FUN_00401700(&local_c);
  FUN_00401750(&DAT_00512f80);
  iVar2 = *param_1;
  pcVar5 = (code *)FUN_0047d6d0(iVar2);
  DAT_00518748 = 0;
  if (pcVar5 == (code *)0x0) {
    sVar7 = 0;
    pbVar8 = (byte *)(iVar2 + 0xe) + (ushort)(*(byte *)(iVar2 + 0xe) + 1);
    bVar1 = *pbVar8;
    uVar3 = 0;
    while (bVar1 != 0) {
      uVar4 = FUN_004559c0(pbVar8);
      if (uVar4 <= uVar3) {
        uVar4 = uVar3;
      }
      sVar7 = sVar7 + 1;
      pbVar8 = pbVar8 + (ushort)(*pbVar8 + 5);
      uVar3 = uVar4;
      bVar1 = *pbVar8;
    }
    *(ushort *)(iVar2 + 2) = uVar3 + 0x18;
    *(short *)(iVar2 + 4) = sVar7 * DAT_0051805c;
  }
  else {
    uVar6 = FUN_0047dd80((uint)param_1);
    DAT_00518748 = (undefined2)uVar6;
    local_10 = 0;
    local_8 = 0;
    local_6 = 0;
    local_4 = *(undefined2 *)(iVar2 + 4);
    local_2 = *(undefined2 *)(iVar2 + 2);
    local_12 = 0;
    (*pcVar5)(2,param_1,&local_8,0,&local_12);
  }
  FUN_00401750(local_c);
  return;
}


