
/* ==== FUN_1450_1022 @ 1450:1022 ==== 
 * signature: undefined __stdcall16far FUN_1450_1022(void)
 * body: 1450:1022-1450:1096;1450:1098-1450:10a2;1450:10a4-1450:1134;1450:1136-1450:114b
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __stdcall16far FUN_1450_1022(int param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined2 local_a;
  undefined2 uStack_8;
  
  local_a = 0;
  uStack_8 = 0;
  iVar1 = *param_3;
  *(undefined1 *)(param_1 + 0x37) = 0;
  if (*(int *)((int)DAT_1610_29f0 + 0x3b6) == iVar1) goto LAB_1450_1140;
  lVar7 = FUN_1150_03cc();
  uVar6 = (undefined2)((ulong)lVar7 >> 0x10);
  iVar5 = (int)lVar7;
  if (lVar7 == 0) {
LAB_1450_1136:
    local_a = 0xbca;
  }
  else {
    if (*(long *)(iVar5 + 0x5e) == 0) goto LAB_1450_1136;
    if ((*(long *)(iVar5 + 0x6a) == 0) || (iVar1 == 1)) {
      *(undefined1 *)(param_1 + 0x37) = 1;
      *(long *)(param_1 + 0x2a) = DAT_1610_29f0;
      *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)0x9152;
      *(undefined4 *)(param_1 + 0x32) = DAT_1610_2a20;
      uVar3 = DAT_1610_2098;
      uVar2 = *(undefined4 *)(iVar5 + 0x76);
      iVar1 = *(int *)(iVar5 + 0x78);
      DAT_1610_29f0 = lVar7;
      *(undefined4 *)0x9152 = uVar2;
      iVar5 = (int)uVar2;
      if (iVar1 != 0 || iVar5 != 0) {
        *(undefined4 *)0x913e = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)0x9142 = *(undefined4 *)(iVar5 + 0x14);
      }
      DAT_1610_2a20 = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x66);
      if (DAT_1610_2a20 == (undefined4 *)0x0) {
        DAT_1610_29f8 = 0;
      }
      else {
        DAT_1610_29f8 = *DAT_1610_2a20;
      }
      goto LAB_1450_1140;
    }
    cVar4 = FUN_1600_2674(*(undefined4 *)(iVar5 + 0x6a),param_1,param_2);
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x37) = 2;
      goto LAB_1450_1140;
    }
    local_a = 2;
  }
  uStack_8 = 0x8004;
LAB_1450_1140:
  return CONCAT22(uStack_8,local_a);
}


