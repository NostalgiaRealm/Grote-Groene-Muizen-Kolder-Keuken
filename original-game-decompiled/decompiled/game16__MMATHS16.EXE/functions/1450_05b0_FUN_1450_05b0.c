
/* ==== FUN_1450_05b0 @ 1450:05b0 ==== 
 * signature: undefined __stdcall16far FUN_1450_05b0(void)
 * body: 1450:05b0-1450:05e2;1450:05e4-1450:06d8;1450:06da-1450:0734
 */

undefined4 __stdcall16far FUN_1450_05b0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 local_36 [36];
  int local_12;
  undefined2 local_e;
  undefined2 local_c [2];
  undefined2 local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)0x0;
  uVar2 = 0;
  uVar5 = 0;
  local_e = 0;
  uVar10 = (undefined2)param_2;
  uVar12 = (undefined2)((ulong)param_2 >> 0x10);
  lVar6 = FUN_1010_02c0(uVar10,uVar12);
  local_8 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar3 = (int)lVar6;
  if (lVar6 == 0) {
    uVar5 = 1;
LAB_1450_05d8:
    local_e = 0x8004;
  }
  else {
    cVar1 = FUN_1088_0744(lVar6);
    if ((cVar1 != '\0') && (*(char *)(iVar3 + 0xe) != '\x01')) {
      uVar5 = 0xbbf;
      goto LAB_1450_05d8;
    }
    uVar13 = 0x20;
    lVar6 = FUN_1040_0ab2(0,0,0,0,0x15,uVar10,uVar12);
    local_6 = (undefined4 *)FUN_10c8_0472(lVar6 + 0x40,uVar13);
    if (local_6 == (undefined4 *)0x0) {
LAB_1450_0627:
      uVar5 = 2;
      goto LAB_1450_05d8;
    }
    uVar13 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(undefined2 *)(iVar4 + 0x12) = 0x4c1;
    *(undefined2 *)(iVar4 + 0x14) = 0;
    cVar1 = *(char *)(iVar3 + 0xe);
    uVar13 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(int *)(iVar4 + 0x16) = (int)cVar1;
    *(int *)(iVar4 + 0x18) = (int)cVar1 >> 0xf;
    uVar7 = FUN_1040_0ab2(0,0,0,0,1,uVar10,uVar12);
    uVar13 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(undefined2 *)(iVar4 + 0x1a) = (int)uVar7;
    *(undefined2 *)(iVar4 + 0x1c) = (int)((ulong)uVar7 >> 0x10);
    FUN_1410_0064(*(undefined4 *)((int)*local_6 + 8),(undefined4 *)local_6,
                  (int)((ulong)local_6 >> 0x10),local_36,unaff_SS);
    FUN_1040_0ab2(0,0,local_36,unaff_SS,2,uVar10,uVar12);
    cVar1 = FUN_1040_0e20(local_c,unaff_SS,uVar10,uVar12);
    if (cVar1 == '\0') goto LAB_1450_0627;
    if (*(char *)(iVar3 + 0xe) == '\v') {
      puVar11 = local_36;
      uVar13 = 0x5249;
      uVar9 = 0x5343;
      uVar8 = 0;
      uVar7 = FUN_13d8_0848(0,iVar3,local_8);
      FUN_1410_0144(1,uVar7,uVar8,uVar13,uVar9,puVar11,unaff_SS);
    }
    else {
      FUN_1040_0ab2(1,0,local_36,unaff_SS,4,uVar10,uVar12);
    }
    FUN_1040_0c48(local_c[0],uVar10,uVar12);
    FUN_11d0_15e2((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    if (local_12 == 0) goto LAB_1450_071f;
  }
  uVar2 = uVar5;
  if (local_6 != (undefined4 *)0x0) {
    FUN_1058_0a5e((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    local_6 = (undefined4 *)0x0;
  }
LAB_1450_071f:
  *param_1 = local_6;
  return CONCAT22(local_e,uVar2);
}


