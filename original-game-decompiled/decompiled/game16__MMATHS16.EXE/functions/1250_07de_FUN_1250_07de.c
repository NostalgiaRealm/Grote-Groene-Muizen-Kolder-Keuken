
/* ==== FUN_1250_07de @ 1250:07de ==== 
 * signature: undefined __stdcall16far FUN_1250_07de(void)
 * body: 1250:07de-1250:0864;1250:0866-1250:08e4;1250:08e6-1250:0a38
 */

void __stdcall16far FUN_1250_07de(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar7;
  int local_4;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82);
  uVar3 = *(undefined2 *)(iVar4 + 0x10);
  bVar1 = *(byte *)(iVar4 + 0x13);
  *(undefined2 *)&DAT_1610_0930 = 1;
  *(undefined2 *)&DAT_1610_0932 = uVar3;
  if (*(char *)(param_1 + 0x6e) != '\0') {
    FUN_1250_0a3a(param_1,param_2);
  }
  if (*(long *)(param_1 + 0x8c) != 0) {
    FUN_12f8_0db0(param_1,param_2);
  }
  lVar6 = FUN_1230_11e0(0,0,param_1,param_2);
  if (lVar6 == 0) {
    *(undefined4 *)*(undefined4 *)&DAT_1610_28fc = *(undefined4 *)(param_1 + 0x90);
  }
  else {
    *(undefined4 *)((int)lVar6 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  }
  if ((param_1 == *(int *)&DAT_1610_2794) &&
     (param_2 == *(int *)((int)(undefined4 *)&DAT_1610_2794 + 2))) {
    *(undefined4 *)&DAT_1610_2794 = 0;
  }
  uVar5 = uVar3;
  REMOVEPROP(0x1230,*(undefined2 *)&DAT_1610_008c,0);
  if ((*(byte *)(param_1 + 7) & 0xc0) == 0xc0) {
    FUN_1250_00f0(param_1,param_2);
  }
  else {
    FUN_1360_0dae(param_1,param_2);
  }
  uVar7 = uVar3;
  SETWINDOWLONG();
  if ((bVar1 & 2) == 0) {
    DESTROYWINDOW((uint *)&UINT_1610_1740,uVar3,uVar7,uVar5);
    uVar5 = extraout_DX_00;
  }
  else {
    uVar7 = *(undefined2 *)&DAT_1610_2d16;
    SENDMESSAGE((uint *)&UINT_1610_1740,0,uVar3,0x221);
    uVar5 = extraout_DX;
    uVar3 = uVar7;
  }
  if (*(long *)&DAT_1610_2944 == 0) {
    uVar3 = FUN_1028_095e(uVar3);
    FUN_1010_0592(uVar3,uVar5);
  }
  if (*(long *)(param_1 + 0x72) != 0) {
    FUN_1060_0d84((int)*(undefined4 *)(param_1 + 0x72),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x72) >> 0x10));
    *(undefined4 *)(param_1 + 0x72) = 0;
  }
  if (*(long *)(param_1 + 0x76) != 0) {
    FUN_1060_0d84((int)*(undefined4 *)(param_1 + 0x76),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x76) >> 0x10));
    *(undefined4 *)(param_1 + 0x76) = 0;
  }
  if (*(long *)(param_1 + 0x7a) != 0) {
    FUN_1060_0d84((int)*(undefined4 *)(param_1 + 0x7a),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x7a) >> 0x10));
    *(undefined4 *)(param_1 + 0x7a) = 0;
  }
  if ((param_1 == *(int *)0x916) && (param_2 == *(int *)0x918)) {
    *(undefined4 *)0x916 = 0;
  }
  if ((param_1 == *(int *)0x91a) && (param_2 == *(int *)0x91c)) {
    *(undefined4 *)0x91a = 0;
  }
  if ((param_1 == *(int *)0x91e) && (param_2 == *(int *)0x920)) {
    *(undefined4 *)0x91e = 0;
  }
  if ((param_1 == *(int *)0x922) && (param_2 == *(int *)0x924)) {
    *(undefined4 *)0x922 = 0;
  }
  FUN_1248_0d4e(param_1,param_2);
  FUN_1130_0c7c((int)*(undefined4 *)(param_1 + 0x86),
                (int)((ulong)*(undefined4 *)(param_1 + 0x86) >> 0x10));
  FUN_1130_0c7c((int)*(undefined4 *)(param_1 + 0x82),
                (int)((ulong)*(undefined4 *)(param_1 + 0x82) >> 0x10));
  *(undefined2 *)&DAT_1610_0930 = 0;
  *(undefined2 *)&DAT_1610_0932 = 0;
  FUN_1230_014a();
  piVar2 = (int *)*(undefined4 *)&DAT_1610_28fc;
  local_4 = ((int *)piVar2)[1];
  iVar4 = *piVar2;
  if (local_4 != 0 || *piVar2 != 0) {
    do {
      if (*(char *)(iVar4 + 0x6e) != '\0') {
        FUN_1220_07cc(iVar4,local_4);
      }
      piVar2 = (int *)(iVar4 + 0x90);
      local_4 = *(int *)(iVar4 + 0x92);
      iVar4 = *piVar2;
    } while (local_4 != 0 || *piVar2 != 0);
  }
  return;
}


