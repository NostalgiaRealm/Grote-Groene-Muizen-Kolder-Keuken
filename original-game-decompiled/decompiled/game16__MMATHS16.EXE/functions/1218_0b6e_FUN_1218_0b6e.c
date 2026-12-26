
/* ==== FUN_1218_0b6e @ 1218:0b6e ==== 
 * signature: undefined __stdcall16far FUN_1218_0b6e(void)
 * body: 1218:0b6e-1218:0c8a
 */

void __stdcall16far FUN_1218_0b6e(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined2 *)param_1;
  *(undefined4 *)(puVar6 + 2) = 0x14;
  *param_1 = 0x14;
  puVar6[1] = 0;
  puVar6[0xb7a] = 0;
  FUN_1068_0144(puVar6 + 0x95e,uVar9);
  *(undefined1 *)(puVar6 + 0x960) = 0x1e;
  uVar3 = *(undefined4 *)((int)DAT_1610_29f0 + 0x56);
  FUN_1068_0128((int)uVar3,(int)((ulong)uVar3 >> 0x10),puVar6 + 0x95e,uVar9);
  FUN_1068_0158(puVar6 + 0x324,uVar9);
  FUN_1068_0158(puVar6 + 0xc,uVar9);
  cVar4 = FUN_1030_0370(puVar6,uVar9);
  if (cVar4 == '\0') {
    puVar7 = (undefined4 *)(puVar6 + 0xc);
    FUN_1028_09de(*(undefined4 *)(puVar6 + 0x96a),*(undefined4 *)(puVar6 + 0x96c),puVar6 + 2,uVar9,
                  puVar7,uVar9,(int)*(undefined4 *)(puVar6 + 4),
                  (int)((ulong)*(undefined4 *)(puVar6 + 4) >> 0x10),0);
    puVar8 = (undefined4 *)(puVar6 + 0x324);
    for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    if ('\0' < *(char *)((int)puVar6 + 0x65d)) {
      puVar6[0xb7b] = (int)*(char *)((int)puVar6 + 0x65d);
    }
    puVar7 = (undefined4 *)(puVar6 + 0x330);
    if (*(char *)(puVar6 + 0x332) != '\0') {
      puVar8 = (undefined4 *)(puVar6 + 0x95e);
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
    }
    puVar6[0xb7a] = 1;
  }
  *(undefined1 *)((int)puVar6 + 0x1703) = 0;
  *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(puVar6 + 2);
  return;
}


