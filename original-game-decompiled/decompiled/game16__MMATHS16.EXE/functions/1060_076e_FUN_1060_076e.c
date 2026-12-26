
/* ==== FUN_1060_076e @ 1060:076e ==== 
 * signature: undefined __stdcall16far FUN_1060_076e(void)
 * body: 1060:076e-1060:0840;1060:0842-1060:0880;1060:0882-1060:0910;1060:0912-1060:0926;1060:0936-1060:0988;1060:098a-1060:0a4c;1060:0a4e-1060:0a55
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int __stdcall16far FUN_1060_076e(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 *in_BX;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined1 *local_16;
  undefined2 uStack_14;
  undefined4 local_10;
  undefined1 local_b;
  int local_8;
  undefined2 local_4;
  
  local_4 = 0x1608;
  local_b = 1;
  DAT_1608_8826 = 0xffffffff;
  DAT_1608_8804 = 0;
  DAT_1608_8800 = param_3;
  if (param_3 == 2) {
    if (_DAT_1608_8820 != 0 || DAT_1608_881e != 0) goto LAB_1060_0912;
    uVar7 = 0;
    goto LAB_1060_0950;
  }
  if (param_3 == 7) {
    DAT_1608_8800 = 0;
    goto switchD_1060_0922_caseD_4;
  }
  local_10 = (long *)CONCAT22(DAT_1610_2156,(long *)0x877c);
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = FUN_12e0_2a8e(8,0);
  }
  if (cVar5 != '\0') {
    uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x8774 + (int)*local_10);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    *local_10 = *local_10 + 8;
    _DAT_1608_8780 = 4;
  }
  uVar8 = DAT_1610_2156;
  in_BX = (undefined1 *)&DAT_1610_84d8;
  *(undefined4 *)0x8780 = 4;
  *(undefined4 *)0x8784 = 0;
  *(undefined4 *)0x882a = param_2;
  uVar7 = (ulong)param_1;
  *(uint *)0x882e = param_1;
LAB_1060_0957:
  uVar8 = *(undefined2 *)0x8800;
LAB_1060_0960:
  unaff_CS = 0x1058;
  FUN_1058_0c18((int)CONCAT31((int3)(uVar7 >> 8),local_b),uVar8);
switchD_1060_0922_caseD_4:
  local_b = 0;
  if ((*(int *)0x8800 != 0) && (7 < *(int *)0x8800)) goto LAB_1060_09e5;
  cVar5 = (*_DAT_1610_8812)(unaff_CS);
  piVar4 = (int *)DAT_1608_87e8;
  iVar3 = DAT_1608_878c;
  if (cVar5 == '\0') {
    DAT_1608_8802 = DAT_1608_8800;
    local_4 = DAT_1608_878e;
    local_8 = DAT_1608_87e8._2_2_;
    do {
      uVar8 = DAT_1610_2156;
      _local_16 = (undefined1 *)CONCAT22(DAT_1610_2156,(undefined1 *)&DAT_1610_84d8);
      local_1a = (long *)CONCAT22(DAT_1610_2156,(long *)0x87e4);
      *(undefined1 *)0x87fe = *(undefined1 *)(*(int *)0x87e4 + *piVar4);
      *local_1a = *local_1a + 1;
      puVar2 = (undefined2 *)((uint)*(byte *)0x87fe * 4 + iVar3);
      (*(code *)*puVar2)(unaff_CS);
      in_BX = (undefined1 *)_local_16;
    } while (*(int *)(in_BX + 0x328) == 0);
  }
LAB_1060_0912:
  if (DAT_1608_8800 - 2U < 7) goto code_r0x1060091f;
  goto LAB_1060_09ef;
switchD_1060_0922_caseD_2:
  in_BX = (undefined1 *)&DAT_1610_84d8;
  DAT_1608_8826 = 0xffffffff;
  if (DAT_1608_8802 == 4) {
    uVar7 = 0;
    *(undefined2 *)0x8800 = 4;
    uVar8 = 4;
    goto LAB_1060_0960;
  }
  uVar7 = (ulong)(DAT_1608_8802 - 5U);
  if (DAT_1608_8802 - 5U == 0) {
    *(undefined2 *)0x8800 = 0;
    uVar8 = 5;
    goto LAB_1060_0960;
  }
LAB_1060_0950:
  DAT_1608_8826 = 0xffffffff;
  DAT_1608_8800 = 0;
  goto LAB_1060_0957;
code_r0x1060091f:
  uVar7 = ZEXT24(in_BX);
  unaff_CS = 0x1060;
  in_BX = (undefined1 *)((DAT_1608_8800 - 2U) * 2);
  switch(DAT_1608_8800) {
  case 2:
    goto switchD_1060_0922_caseD_2;
  case 3:
    break;
  default:
    goto switchD_1060_0922_caseD_4;
  case 7:
    in_BX = (undefined1 *)&DAT_1610_84d8;
    DAT_1608_8800 = DAT_1608_8802;
    if (DAT_1608_87e8._2_2_ != 0 || (int *)DAT_1608_87e8 != (int *)0x0)
    goto switchD_1060_0922_caseD_4;
    uVar7 = 0;
    break;
  case 8:
    if (_DAT_1608_881e != 0) {
      (*_DAT_1610_881e)(0x1060,*(undefined4 *)0x8826,*(undefined2 *)0x87ec,
                        (int)*(undefined4 *)0x87e8,(int)((ulong)*(undefined4 *)0x87e8 >> 0x10),8);
    }
    local_1e = (code *)*(long *)0x880e;
    if (local_1e != (code *)0x0) {
      (*(code *)local_1e)(0x1060);
    }
LAB_1060_09e5:
    unaff_CS = 0x1058;
    FUN_1058_10aa();
LAB_1060_09ef:
    in_BX = (undefined1 *)&DAT_1610_84d8;
    DAT_1608_8826 = 0xffffffff;
    if ((_DAT_1608_881e != 0) && (DAT_1608_8802 != 0)) {
      (*_DAT_1610_881e)(unaff_CS,0xffffffff,*(undefined2 *)0x87ec,(int)*(undefined4 *)0x87e8,
                        (int)((ulong)*(undefined4 *)0x87e8 >> 0x10),1);
    }
    unaff_CS = 0x1058;
    uVar6 = FUN_1058_1132();
    uVar7 = (ulong)uVar6;
    if (*(char *)0x87fd == '\0') goto switchD_1060_0922_caseD_4;
  }
  if (*(int *)0x8800 == 10) {
    return (int)(uVar7 >> 8) << 8;
  }
  return (int)CONCAT31((int3)(uVar7 >> 8),1);
}


