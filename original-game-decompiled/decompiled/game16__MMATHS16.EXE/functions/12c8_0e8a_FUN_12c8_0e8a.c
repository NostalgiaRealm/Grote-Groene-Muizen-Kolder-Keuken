
/* ==== FUN_12c8_0e8a @ 12c8:0e8a ==== 
 * signature: undefined __stdcall16far FUN_12c8_0e8a(void)
 * body: 12c8:0e8a-12c8:1021
 */

void __stdcall16far FUN_12c8_0e8a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 unaff_SS;
  char local_12c [260];
  undefined4 local_28 [2];
  char local_1e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  local_12c[0] = '\0';
  FUN_1258_108a(local_12c,unaff_SS);
  puVar7 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_12c[0] == '\0') {
    *param_1 = 0x5dc0000;
    puVar7[1] = 0x209c4;
    puVar10 = puVar7 + 2;
    puVar9 = (undefined4 *)0x408e;
    for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
    puVar7 = puVar7 + 0x43;
    puVar11 = (undefined2 *)0x4020;
    do {
      *(undefined2 *)puVar7 = *puVar11;
      puVar7 = (undefined4 *)((int)puVar7 + 2);
      puVar11 = puVar11 + 1;
    } while (puVar11 < (undefined2 *)0x4030);
    return;
  }
  uVar3 = GETPRIVATEPROFILEINT(0x1258,local_12c,unaff_SS,0,0x4030,0x1608,0xad4);
  *(undefined2 *)param_1 = uVar3;
  uVar3 = GETPRIVATEPROFILEINT((uint *)&UINT_1610_1740,local_12c,unaff_SS,0x5dc,0x4041,0x1608,0xada)
  ;
  *(undefined2 *)((int)puVar7 + 2) = uVar3;
  uVar3 = GETPRIVATEPROFILEINT((uint *)&UINT_1610_1740,local_12c,unaff_SS,0x9c4,0x4053,0x1608,0xae0)
  ;
  *(undefined2 *)(puVar7 + 1) = uVar3;
  uVar4 = GETPRIVATEPROFILEINT();
  *(uint *)((int)puVar7 + 6) = uVar4;
  if (10 < uVar4) {
    *(undefined2 *)((int)puVar7 + 6) = 10;
  }
  GETPRIVATEPROFILESTRING
            ((uint *)&UINT_1610_1740,local_12c,unaff_SS,0x104,
             (undefined4 *)CONCAT22(uVar5,puVar7 + 2),0x4075,0x1608,0xaec,0x1610,0xaf4);
  puVar10 = local_28;
  puVar9 = (undefined4 *)0x4082;
  for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_8 = 0;
  local_a = 0x4020;
  local_6 = (undefined4 *)CONCAT22(uVar5,puVar7 + 0x43);
  cVar8 = '\0';
  puVar11 = (undefined2 *)0x4020;
  do {
    local_1e = cVar8 + '0';
    uVar5 = GETPRIVATEPROFILEINT
                      ((uint *)&UINT_1610_1740,local_12c,unaff_SS,*puVar11,local_28,unaff_SS,0xafa);
    *(undefined2 *)local_6 = uVar5;
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)((int)(undefined4 *)local_6 + 2));
    cVar8 = cVar8 + '\x01';
    puVar11 = puVar11 + 1;
  } while (puVar11 < (undefined2 *)0x4030);
  return;
}


