
/* ==== FUN_12c8_1022 @ 12c8:1022 ==== 
 * signature: undefined __cdecl16far FUN_12c8_1022(void)
 * body: 12c8:1022-12c8:1046;12c8:1048-12c8:10ce;12c8:10d0-12c8:111a;12c8:111c-12c8:1253
 */

int __cdecl16far FUN_12c8_1022(void)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_122 [8];
  undefined1 local_11a [276];
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  if (DAT_1610_2a68 == (long *)0x0) {
    uVar7 = 0x1178;
    DAT_1610_2a68 = (long *)FUN_1178_1546(2,0x8b0);
  }
  else {
    uVar7 = 0x1120;
    FUN_1120_0e94(0x8b0,0,DAT_1610_2a68);
  }
  *(undefined2 *)((long *)DAT_1610_2a68 + 1) = 0;
  FUN_12c8_0e8a(local_122,unaff_SS);
  FUN_12c8_132e();
  local_4 = 1;
  uVar2 = 0x8001;
  uVar7 = SETERRORMODE(uVar7,0x8001);
  uVar8 = CONCAT22(uVar2,unaff_SS);
  uVar2 = LOADLIBRARY((uint *)&UINT_1610_1740,local_11a);
  *(undefined2 *)((int)(long *)DAT_1610_2a68 + 0x776) = uVar2;
  SETERRORMODE((uint *)&UINT_1610_1740,uVar7,uVar8);
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  uVar7 = 0x1610;
  if (*(uint *)((int)(long *)DAT_1610_2a68 + 0x776) < 0x21) {
    *(undefined2 *)((int)(long *)DAT_1610_2a68 + 0x776) = 0;
  }
  else {
    FUN_1438_0950();
    (*DAT_1610_2bc8)((undefined2 *)&DAT_1610_1438,DAT_1610_2d20);
    uVar8 = (*DAT_1610_2b9c)((undefined2 *)&DAT_1610_1438);
    uVar1 = (ulong)DAT_1610_2a68 >> 0x10;
    plVar4 = (long *)DAT_1610_2a68;
    *(int *)DAT_1610_2a68 = (int)uVar8;
    *(undefined2 *)((int)plVar4 + 2) = (int)((ulong)uVar8 >> 0x10);
    uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    if (*DAT_1610_2a68 != 0) {
      uVar9 = (undefined2)*DAT_1610_2a68;
      uVar10 = (undefined2)((ulong)*DAT_1610_2a68 >> 0x10);
      uVar2 = 1;
      (*DAT_1610_2a80)();
      FUN_12c8_0e62(local_122,unaff_SS,DAT_1610_2a68);
      uVar2 = (*DAT_1610_2ba8)((undefined2 *)&DAT_1610_1438,*DAT_1610_2a68,uVar2,uVar9,uVar10);
      *(undefined2 *)((long *)DAT_1610_2a68 + 1) = uVar2;
      if ((int)((long *)DAT_1610_2a68)[1] != 0) {
        iVar5 = 0;
        local_4 = 0;
        uVar6 = 0;
        uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2a68 + 2);
        do {
          uVar7 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2a68 + 2);
          iVar3 = *(int *)&DAT_1610_2a68 + iVar5;
          *(uint *)(iVar3 + 6) = uVar6;
          *(undefined2 *)(iVar3 + 8) = 0;
          *(undefined2 *)(iVar3 + 10) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined2 *)(iVar3 + 0x32) = 0xffff;
          iVar5 = iVar5 + 0xee;
          uVar6 = uVar6 + 1;
          uVar7 = unaff_SS;
        } while (uVar6 < *(uint *)(*(int *)&DAT_1610_2a68 + 4));
      }
      goto LAB_12c8_119c;
    }
    if (*(int *)((int)(long *)DAT_1610_2a68 + 0x776) != 0) {
      FREELIBRARY((undefined2 *)&DAT_1610_1438,*(undefined2 *)((int)(long *)DAT_1610_2a68 + 0x776));
      *(undefined2 *)((int)(long *)DAT_1610_2a68 + 0x776) = 0;
    }
    FUN_12c8_132e();
  }
  *(undefined2 *)((long *)DAT_1610_2a68 + 1) = 0;
  FUN_12c8_0e62();
LAB_12c8_119c:
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2a68 + 0x8a4) = 0xffff;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2a68 + 0x778) = 0;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2a68 + 0x77a) = 0;
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2a68 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1610_2a68;
  if ((*(int *)(iVar5 + 0x788) != 0) && (uVar6 = 0, *(int *)(iVar5 + 4) != 0)) {
    do {
      iVar5 = FUN_1288_127a(uVar6,0,0);
      if (iVar5 == 0) goto LAB_12c8_1242;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)*(undefined4 *)&DAT_1610_2a68 + 4));
  }
  uVar8 = MAKEPROCINSTANCE();
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2a68 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1610_2a68;
  *(undefined2 *)(iVar5 + 0x77e) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0x780) = (int)((ulong)uVar8 >> 0x10);
  if (*(long *)((int)*(undefined4 *)&DAT_1610_2a68 + 0x77e) != 0) {
    uVar8 = MAKEPROCINSTANCE((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d20,0x7e6);
    uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2a68 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1610_2a68;
    *(undefined2 *)(iVar5 + 0x784) = (int)uVar8;
    *(undefined2 *)(iVar5 + 0x786) = (int)((ulong)uVar8 >> 0x10);
    if (*(long *)((int)*(undefined4 *)&DAT_1610_2a68 + 0x784) != 0) {
      local_6 = 1;
    }
  }
LAB_12c8_1242:
  if (local_6 == 0) {
    FUN_12c8_1254();
  }
  return local_6;
}


