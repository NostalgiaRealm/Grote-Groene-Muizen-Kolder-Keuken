
/* ==== FUN_1030_03a6 @ 1030:03a6 ==== 
 * signature: undefined __stdcall16far FUN_1030_03a6(void)
 * body: 1030:03a6-1030:04b4;1030:04b6-1030:04e2;1030:04e4-1030:053e
 */

void __stdcall16far FUN_1030_03a6(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  if ((*(char *)((int)puVar5 + 0x16fb) != '\0') || ((*(byte *)(puVar5 + 0x5be) & 2) == 0)) {
    puVar7 = puVar5 + 0x31e;
    puVar6 = puVar5 + 0x192;
    for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    if ((*(byte *)(puVar5 + 0x5be) & 1) != 0) {
      *(byte *)(puVar5 + 0x5be) = *(byte *)(puVar5 + 0x5be) | 2;
    }
  }
  *param_2 = puVar5[1];
  cVar3 = FUN_1030_0370(puVar5,uVar8);
  if (cVar3 == '\0') {
    puVar7 = puVar5 + 6;
    FUN_1028_09de(puVar5[0x4b5],puVar5[0x4b6],puVar5 + 1,uVar8,puVar7,uVar8,(int)puVar5[2],
                  (int)((ulong)puVar5[2] >> 0x10),0);
    puVar6 = puVar5 + 0x192;
    for (iVar4 = 300; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    if ('\0' < *(char *)((int)puVar5 + 0x65d)) {
      *(int *)((int)puVar5 + 0x16f6) = (int)*(char *)((int)puVar5 + 0x65d);
    }
    puVar7 = puVar5 + 0x198;
    if (*(char *)(puVar5 + 0x199) != '\0') {
      puVar6 = puVar5 + 0x4af;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
    }
    if (*(char *)&DAT_1610_2e37 != '\0') {
      if (DAT_1608_913c != '\0') {
        FUN_14a8_1082();
      }
      *(undefined1 *)&DAT_1610_2e37 = 0;
    }
    if (*(char *)((int)puVar5 + 0x16ff) != '\0') {
      *(byte *)((int)puVar5 + 0x679) = *(byte *)((int)puVar5 + 0x679) & 0xbf;
    }
  }
  else if (param_1 == 0) {
    FUN_1068_0158(puVar5 + 6,uVar8);
    FUN_1068_0158(puVar5 + 0x192,uVar8);
  }
  else if (param_1 == 1) {
    FUN_1068_0144((int)DAT_1610_29f8 + 0x18,(int)((ulong)DAT_1610_29f8 >> 0x10));
    FUN_1068_0144((int)DAT_1610_29f8 + 0x30,(int)((ulong)DAT_1610_29f8 >> 0x10));
    FUN_1068_0144((int)DAT_1610_29f8 + 0x648,(int)((ulong)DAT_1610_29f8 >> 0x10));
    FUN_1068_0144((int)DAT_1610_29f8 + 0x660,(int)((ulong)DAT_1610_29f8 >> 0x10));
  }
  *(int *)(puVar5 + 0x5bd) = *(int *)(puVar5 + 0x5bd) + 1;
  puVar5[5] = puVar5[1];
  *(undefined1 *)((int)puVar5 + 0x16ff) = 0;
  return;
}


