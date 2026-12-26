
/* ==== FUN_1000_9130 @ 1000:9130 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_9130(void)
 * body: 1000:9130-1000:9341
 */

undefined2 __cdecl16far FUN_1000_9130(void)

{
  undefined2 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  int in_AX;
  undefined2 in_CX;
  int iVar6;
  undefined2 in_DX;
  uint uVar7;
  int in_BX;
  undefined2 *puVar8;
  byte *pbVar9;
  undefined2 unaff_SS;
  byte local_9a [128];
  undefined2 local_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  
  pbVar9 = local_9a;
  local_a = 0;
  local_10 = 0;
  puVar8 = (undefined2 *)&DAT_1018_05f8;
  local_e = in_DX;
  local_8 = in_AX;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    pbVar2 = pbVar9;
    pbVar9 = pbVar9 + 2;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *(undefined2 *)pbVar2 = *puVar1;
  }
  iVar6 = *(int *)(local_8 + 4);
  local_c = *(undefined2 *)(local_8 + 6);
  iVar3 = *(int *)(in_BX + 0x18);
  uVar4 = *(undefined2 *)(in_BX + 0x1a);
  local_1a = *(undefined2 *)(iVar3 + 8);
  uStack_18 = *(undefined2 *)(iVar3 + 10);
  uStack_16 = *(undefined2 *)(iVar3 + 0xc);
  uStack_14 = *(undefined2 *)(iVar3 + 0xe);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_8 + 4) + 0x24) + 0x44);
  local_12 = iVar6;
  (*(code *)*puVar1)();
  puVar8 = (undefined2 *)(iVar6 + 0x8c);
  for (iVar6 = 0x31; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)(local_12 + 0x80) = 0;
  iVar6 = 0;
  do {
    if ((local_9a[0] == 0) || (0x61 < iVar6)) {
      return local_a;
    }
    if (((0x1f < local_9a[iVar6]) && (local_9a[iVar6] < 0x7f)) ||
       (((bVar5 = local_9a[iVar6], bVar5 == 0x1b || (bVar5 == 0xd)) || (bVar5 == 8)))) {
      bVar5 = local_9a[iVar6];
      uVar7 = (uint)bVar5;
      if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x65)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8c) = 0x1b;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 99)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8d) = 0xd;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x62)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8e) = 8;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x73)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8f) = 0x20;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x5c)) {
        bVar5 = local_9a[iVar6];
        iVar6 = iVar6 + 1;
LAB_1000_9325:
        *(byte *)(local_12 + uVar7 + 0x6f) = bVar5;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x66)) {
        iVar6 = iVar6 + 1;
        *(byte *)(local_12 + 0x80) = *(byte *)(local_12 + 0x80) | 4;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x6d)) {
        iVar6 = iVar6 + 1;
        *(byte *)(local_12 + 0x80) = *(byte *)(local_12 + 0x80) | 1;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x72)) {
        iVar6 = iVar6 + 1;
        *(byte *)(local_12 + 0x80) = *(byte *)(local_12 + 0x80) | 2;
      }
      else if ((0x20 < bVar5) && (bVar5 < 0x7f)) {
        bVar5 = local_9a[iVar6];
        goto LAB_1000_9325;
      }
    }
    local_9a[0] = local_9a[iVar6 + 1];
    iVar6 = iVar6 + 1;
  } while( true );
}


