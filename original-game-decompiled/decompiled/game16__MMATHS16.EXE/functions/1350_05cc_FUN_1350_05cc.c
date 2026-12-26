
/* ==== FUN_1350_05cc @ 1350:05cc ==== 
 * signature: undefined __stdcall16far FUN_1350_05cc(void)
 * body: 1350:05cc-1350:061e;1350:0620-1350:066e;1350:0670-1350:06d8
 */

void __stdcall16far FUN_1350_05cc(undefined4 param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x1610;
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 0x18) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 0x18) != 0x6da) || (*(int *)(iVar3 + 0x1a) != 0x1350)) {
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 0x18);
      (*(code *)*puVar1)();
      return;
    }
  }
  uVar4 = (undefined2)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42) < 0) {
LAB_1350_0647:
    if (param_2 != 0) goto LAB_1350_069b;
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_07f2;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_1350_0647;
  }
  if (param_2 == 0) {
    FUN_1350_03b0(uVar4,uVar6);
  }
  else {
    if (param_2 == 1) {
      uVar5 = *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x36);
      uVar7 = 0;
    }
    else if (param_2 == 2) {
      uVar7 = 1;
      uVar5 = 0xd;
    }
    else if (param_2 == 3) {
      uVar7 = 0xffff;
      uVar5 = 6;
    }
    else {
      if (param_2 != 4) goto LAB_1350_069b;
      uVar7 = 2;
      uVar5 = 0xd;
    }
    FUN_1350_02dc(uVar4,uVar6,uVar7,uVar5);
  }
LAB_1350_069b:
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_1146(uVar8), iVar3 != 0)) {
    FUN_1308_1344(param_2);
    FUN_1308_106a(uVar4,uVar6,param_2 | 0x70);
  }
  return;
}


