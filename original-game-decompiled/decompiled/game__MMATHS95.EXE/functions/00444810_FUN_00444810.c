
/* ==== FUN_00444810 @ 00444810 ==== 
 * signature: undefined __stdcall FUN_00444810(int * param_1, uint * param_2, short param_3)
 * body: 00444810-00444a2c
 */

void FUN_00444810(int *param_1,uint *param_2,short param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint local_18;
  undefined4 local_14;
  uint local_10 [2];
  ushort local_8 [4];
  
  iVar1 = *param_1;
  piVar6 = (int *)FUN_00425350(*(undefined4 *)(iVar1 + 2));
  cVar3 = '\x01';
  uVar7 = FUN_00401000(*(undefined2 *)(iVar1 + 2),*(short *)(iVar1 + 4) + 1);
  cVar3 = FUN_0040b7d0(uVar7,cVar3);
  if (cVar3 == '\0') {
LAB_00444a12:
    FUN_004267e0((uint *)param_1[2],param_2,piVar6,0);
    return;
  }
  uVar7 = FUN_00401000(*(undefined2 *)(iVar1 + 2),*(short *)(iVar1 + 4) + 1);
  bVar4 = FUN_0041ebe0(uVar7);
  if (!bVar4) goto LAB_00444a12;
  iVar2 = param_1[3];
  uVar7 = FUN_00401000(*(undefined2 *)(iVar1 + 2),*(short *)(iVar1 + 4) + 1);
  puVar8 = (undefined4 *)FUN_00425350(uVar7);
  bVar4 = -1 < *(short *)(iVar2 + 0x1c);
  if (bVar4) {
    FUN_004253c0(piVar6);
  }
  else {
    *(undefined4 *)**(undefined4 **)(iVar2 + 0x18) = **(undefined4 **)(iVar2 + 0x14);
  }
  FUN_004253c0(puVar8);
  FUN_00447e50(*(undefined4 *)(iVar1 + 2),'\0',local_8);
  local_14 = *(undefined4 *)((int)piVar6 + 0xe);
  local_18 = *(uint *)((int)piVar6 + 10);
  FUN_00447e50(*(undefined4 *)(iVar1 + 2),'\x01',(ushort *)local_10);
  cVar3 = FUN_0040a300((char *)&local_18,(char *)local_10);
  if (cVar3 != '\0') {
    cVar3 = FUN_0040a300((char *)&local_18,(char *)local_8);
    bVar5 = true;
    if (cVar3 != '\0') goto LAB_0044490e;
  }
  bVar5 = false;
LAB_0044490e:
  if (param_3 == 1) {
    if (bVar4) {
      puVar9 = (uint *)(piVar6 + 1);
    }
    else {
      puVar9 = (uint *)**(undefined4 **)(iVar2 + 0x18);
    }
    if ((((*(byte *)(iVar1 + 1) & 0x80) == 0) && (bVar5)) && (DAT_005125b9 != '\0')) {
      FUN_0043f7a0(puVar9,puVar8 + 1,param_2,&local_18,(uint *)((int)puVar8 + 10),(uint *)param_1[2]
                  );
    }
    else {
      FUN_0041ba90((short *)local_10,(short *)local_8,(short *)param_1[2]);
      FUN_0041ba90((short *)&local_18,(short *)local_8,(short *)param_1[2]);
      FUN_00408a90(puVar9,param_2,(undefined4 *)((int)piVar6 + 10),&local_18,2,(uint *)0x0);
      FUN_00408a90(puVar8 + 1,param_2,(undefined4 *)((int)puVar8 + 10),local_10,3,(uint *)0x0);
      FUN_00408a90(puVar9,param_2,(undefined4 *)((int)piVar6 + 10),&local_18,2,(uint *)0x0);
    }
  }
  cVar3 = '\0';
  uVar7 = FUN_00401000(*(undefined2 *)(iVar1 + 2),*(short *)(iVar1 + 4) + 1);
  FUN_00423ac0(uVar7,cVar3);
  if (!bVar4) {
    return;
  }
  FUN_00423ac0(*(undefined4 *)(iVar1 + 2),'\0');
  return;
}


