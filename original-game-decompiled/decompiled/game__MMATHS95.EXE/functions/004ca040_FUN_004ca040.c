
/* ==== FUN_004ca040 @ 004ca040 ==== 
 * signature: undefined __stdcall FUN_004ca040(int param_1, int param_2, char param_3, byte param_4)
 * body: 004ca040-004ca15d
 */

void FUN_004ca040(int param_1,int param_2,char param_3,byte param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  longlong lVar8;
  byte local_9;
  undefined4 local_8;
  
  uVar1 = 6;
  puVar4 = (undefined4 *)(param_2 + 0x30);
  puVar3 = (undefined4 *)(param_1 + 0x30);
  do {
    if ((short)uVar1 < 0x40) {
      bVar7 = (*(uint *)(&param_4 + ((short)(uVar1 & 0xffe7) >> 3)) & 1 << ((byte)uVar1 & 0x1f)) !=
              0;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      if (param_3 != '\0') {
        local_8 = *(undefined4 *)((int)puVar4 + 6);
        local_9 = *(byte *)(puVar4 + 5);
      }
      puVar5 = puVar3;
      puVar6 = puVar4;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      if ((param_3 != '\0') &&
         (*(undefined4 *)((int)puVar4 + 6) = local_8, *(char *)(DAT_005125f0 + 0x47) != '\0')) {
        *(byte *)(puVar4 + 5) = (*(byte *)(puVar4 + 5) ^ local_9) & 0x3f ^ local_9;
      }
    }
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 6;
    puVar4 = puVar4 + 6;
  } while ((short)uVar1 < 0x36);
  if ((param_4 & 0x20) != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x18);
    puVar4 = (undefined4 *)(param_2 + 0x18);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  lVar8 = FUN_004cbce0((uint *)&param_4,(uint *)&DAT_00511060);
  if (lVar8 != 0) {
    if ((param_4 & 0x10) != 0) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    }
    if ((param_4 & 8) != 0) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
    }
    if ((param_4 & 2) != 0) {
      *(undefined1 *)(param_2 + 0x15) = *(undefined1 *)(param_1 + 0x15);
    }
  }
  return;
}


