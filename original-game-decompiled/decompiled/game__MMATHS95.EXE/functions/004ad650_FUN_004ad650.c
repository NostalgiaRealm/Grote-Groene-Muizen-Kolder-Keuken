
/* ==== FUN_004ad650 @ 004ad650 ==== 
 * signature: undefined4 __stdcall FUN_004ad650(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004ad650-004ad723
 */

undefined4 FUN_004ad650(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 extraout_var;
  int iVar7;
  undefined1 local_108 [264];
  
  bVar1 = false;
  iVar7 = 0;
  FUN_0042af00(param_1,local_108);
  puVar4 = FUN_004345a0(param_1);
  *param_5 = (int)puVar4;
  bVar2 = FUN_0042af50(param_1);
  if (bVar2) {
    iVar7 = FUN_00497960((short *)*param_5);
    uVar5 = FUN_004978d0(*param_5);
    if ((char)uVar5 == '\0') {
      bVar1 = true;
      goto LAB_004ad6a7;
    }
    sVar3 = -0x2d;
LAB_004ad701:
    uVar6 = (undefined2)(uVar5 >> 0x10);
    if (sVar3 == 0) goto LAB_004ad714;
  }
  else {
LAB_004ad6a7:
    uVar5 = FUN_00497910(*param_5);
    if ((int)uVar5 <= (param_2 - iVar7) + 0x800) {
      sVar3 = -0x22;
      goto LAB_004ad701;
    }
    if (bVar1) {
      sVar3 = FUN_004978b0((short *)*param_5);
      if (sVar3 == 0) goto LAB_004ad6dc;
    }
    else {
LAB_004ad6dc:
      sVar3 = FUN_00497830((short *)*param_5);
      if (sVar3 == 0) {
        FUN_00434a30(*param_5,3);
        uVar5 = FUN_00434600((short *)*param_5);
        sVar3 = (short)uVar5;
        goto LAB_004ad701;
      }
    }
  }
  FUN_00434500((short *)*param_5);
  *param_5 = 0;
  uVar6 = extraout_var;
LAB_004ad714:
  return CONCAT22(uVar6,sVar3);
}


