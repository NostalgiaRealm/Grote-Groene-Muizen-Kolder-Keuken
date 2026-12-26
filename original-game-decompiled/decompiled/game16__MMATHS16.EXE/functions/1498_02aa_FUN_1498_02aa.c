
/* ==== FUN_1498_02aa @ 1498:02aa ==== 
 * signature: undefined __stdcall16far FUN_1498_02aa(void)
 * body: 1498:02aa-1498:039a
 */

void __stdcall16far
FUN_1498_02aa(char param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
             undefined4 param_6)

{
  int iVar1;
  int extraout_DX;
  int extraout_DX_00;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  piVar5 = (int *)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1120_0e94(0x7a,0,piVar5,uVar7);
  *param_2 = param_4;
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  iVar1 = (int)param_6;
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  if (1 < param_4) {
    iVar2 = extraout_DX;
    if ((param_1 != '\0') &&
       (FUN_14a8_15be(iVar1,uVar4,(int)param_5,uVar6,param_4), iVar2 = extraout_DX_00,
       DAT_1610_2d6a != 0)) {
      return;
    }
    if ((1 < param_4) && (param_4 < 9)) {
      *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 4) + 0x2a) = param_3;
    }
    iVar1 = FUN_1018_046e();
    piVar5[3] = iVar1;
    piVar5[4] = iVar2;
    uVar3 = FUN_1498_0240((int)param_3,(int)((ulong)param_3 >> 0x10),param_4);
    iVar1 = (int)((ulong)uVar3 >> 0x10);
    piVar5[0x3b] = (int)uVar3;
    piVar5[0x3c] = iVar1;
    FUN_1018_0444(piVar5[0x3b],iVar1);
    FUN_1010_0546(piVar5 + 1,uVar7);
    FUN_10f0_15ec(piVar5 + 5,uVar7);
    return;
  }
  if ((param_1 != '\0') && (FUN_14a8_168c(iVar1,uVar4,(int)param_5,uVar6), DAT_1610_2d6a != 0)) {
    return;
  }
  (piVar5 + 3)[0] = 0;
  (piVar5 + 3)[1] = 0;
  (piVar5 + 0x3b)[0] = 0;
  (piVar5 + 0x3b)[1] = 0;
  FUN_1010_0546(piVar5 + 1,uVar7);
  FUN_1368_035a(piVar5 + 5,uVar7);
  return;
}


