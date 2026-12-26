
/* ==== FUN_004cefd0 @ 004cefd0 ==== 
 * signature: uint * __stdcall FUN_004cefd0(undefined4 param_1, short * param_2, char param_3, char param_4, char param_5)
 * body: 004cefd0-004cf235
 */

uint * FUN_004cefd0(undefined4 param_1,short *param_2,char param_3,char param_4,char param_5)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  uint *puVar6;
  uint local_24;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_a [2];
  
  puVar6 = (uint *)0x0;
  iVar3 = FUN_004010c0(param_1);
  if ((*(short *)(iVar3 + 0x1c) < 0) && (param_4 == '\0')) {
    puVar6 = (uint *)FUN_004237c0(param_1,1,param_5);
    if ((*(byte *)(iVar3 + 0xf) & 2) == 0) {
      puVar6 = (uint *)0x0;
    }
  }
  else {
    cVar5 = '\0';
    if (*(short *)(iVar3 + 0x1c) < 1) {
      param_3 = '\0';
      puVar4 = (uint *)FUN_004237c0(param_1,0,param_5);
      if (puVar4 != (uint *)0x0) {
        FUN_004c8710((undefined4 *)param_2,&local_14);
        if (DAT_005125be == 0) {
          puVar6 = (uint *)FUN_0040f800();
          local_24 = *puVar4;
          uVar1 = *(undefined4 *)(iVar3 + 0x1e);
          uStack_1e = (undefined2)uVar1;
          local_1c = (undefined2)((uint)uVar1 >> 0x10);
          uStack_1a = (undefined2)*(undefined4 *)(iVar3 + 0x22);
          local_18 = (undefined2)((uint)*(undefined4 *)(iVar3 + 0x22) >> 0x10);
          local_20 = 0;
          FUN_00441ce0(uVar1,&local_24,&local_24);
          FUN_004253c0(&local_14);
          FUN_00408a90(&local_24,&local_10,(undefined4 *)&uStack_1e,local_a,0,(uint *)0x0);
          sVar2 = FUN_0048c440((int *)puVar6,&local_10);
          if (sVar2 != 0) {
            FUN_004100a0(puVar6);
            puVar6 = (uint *)0x0;
          }
          FUN_004c8890(&local_14);
        }
        else {
          DAT_005125be = 0;
        }
      }
    }
    else {
      puVar4 = (uint *)FUN_004237c0(param_1,0,param_5);
      if (puVar4 != (uint *)0x0) {
        param_3 = cVar5;
        if (param_4 == '\0') {
          puVar6 = (uint *)FUN_0040f800();
          local_20 = (undefined2)*(undefined4 *)(iVar3 + 0x1c);
          uStack_1e = (undefined2)((uint)*(undefined4 *)(iVar3 + 0x1c) >> 0x10);
          local_1c = (undefined2)*(undefined4 *)(iVar3 + 0x20);
          uStack_1a = (undefined2)((uint)*(undefined4 *)(iVar3 + 0x20) >> 0x10);
          local_18 = *(undefined2 *)(iVar3 + 0x24);
          local_24 = *puVar4;
          sVar2 = FUN_0048c440((int *)puVar6,&local_24);
          if (sVar2 != 0) {
            FUN_004100a0(puVar6);
            puVar6 = (uint *)0x0;
          }
        }
        else {
          FUN_004c8710((undefined4 *)param_2,&local_14);
          if (DAT_005125be == 0) {
            puVar6 = (uint *)FUN_0040f800();
            local_20 = (undefined2)*(undefined4 *)(iVar3 + 0x1c);
            uStack_1e = (undefined2)((uint)*(undefined4 *)(iVar3 + 0x1c) >> 0x10);
            local_1c = (undefined2)*(undefined4 *)(iVar3 + 0x20);
            uStack_1a = (undefined2)((uint)*(undefined4 *)(iVar3 + 0x20) >> 0x10);
            local_18 = *(undefined2 *)(iVar3 + 0x24);
            local_24 = *puVar4;
            FUN_004253c0(&local_14);
            FUN_00408a90(&local_24,&local_10,(undefined4 *)&uStack_1e,local_a,0,(uint *)0x0);
            sVar2 = FUN_0048c440((int *)puVar6,&local_10);
            if (sVar2 != 0) {
              FUN_004100a0(puVar6);
              puVar6 = (uint *)0x0;
            }
            FUN_004c8890(&local_14);
          }
          else {
            DAT_005125be = 0;
          }
        }
      }
    }
  }
  puVar4 = puVar6;
  if (puVar6 != (uint *)0x0) {
    if (param_3 != '\0') {
      puVar4 = (uint *)FUN_0040f800();
      FUN_0040e0c0(puVar6,(int *)puVar4);
    }
    FUN_004260a0((int *)puVar4,param_2[1] - *(short *)(*puVar4 + 4),
                 *param_2 - *(short *)(*puVar4 + 2));
  }
  return puVar4;
}


