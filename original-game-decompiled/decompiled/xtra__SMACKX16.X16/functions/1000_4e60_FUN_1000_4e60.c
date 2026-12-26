
/* ==== FUN_1000_4e60 @ 1000:4e60 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4e60(void)
 * body: 1000:4e60-1000:4f74
 */

undefined2 __cdecl16far FUN_1000_4e60(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_CX;
  int iVar5;
  undefined2 in_DX;
  int in_BX;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int unaff_SS;
  undefined2 local_96 [64];
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 local_8;
  
  local_a = *(int *)(in_AX + 4);
  local_8 = *(undefined2 *)(in_AX + 6);
  puVar7 = local_96;
  puVar6 = (undefined2 *)&DAT_1018_0c10;
  local_e = in_AX;
  uStack_c = in_DX;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  iVar5 = *(int *)(in_BX + 0x18);
  uVar4 = *(undefined2 *)(in_BX + 0x1a);
  local_16 = *(undefined2 *)(iVar5 + 8);
  uStack_14 = *(undefined2 *)(iVar5 + 10);
  uStack_12 = *(undefined2 *)(iVar5 + 0xc);
  uStack_10 = *(undefined2 *)(iVar5 + 0xe);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar4 = FUN_1000_ab90();
  *(undefined2 *)(local_a + 0x54) = uVar4;
  cVar3 = *(char *)(local_a + 0xee);
  *(int *)(local_a + 0x56) = unaff_SS;
  if (cVar3 == '\0') {
    if (unaff_SS == 0 && *(int *)(local_a + 0x54) == 0) {
      *(undefined2 *)(local_a + 0x56) = 0x8080;
      *(undefined2 *)(local_a + 0x54) = 0;
    }
    else if ((*(byte *)(local_a + 0x54) & 1) != 0) {
      *(undefined2 *)(local_a + 0x54) = 0;
      *(undefined2 *)(local_a + 0x56) = 0x8040;
    }
  }
  else if ((unaff_SS != -0x8000) || (*(int *)(local_a + 0x54) != 0)) {
    if ((*(byte *)(local_a + 0x56) & 0x80) == 0) {
      if ((*(byte *)(local_a + 0x56) & 0x40) != 0) {
        *(undefined2 *)(local_a + 0x54) = 1;
        *(undefined2 *)(local_a + 0x56) = 0;
      }
    }
    else {
      *(undefined2 *)(local_a + 0x54) = 0;
      *(undefined2 *)(local_a + 0x56) = 0;
    }
  }
  return 0;
}


