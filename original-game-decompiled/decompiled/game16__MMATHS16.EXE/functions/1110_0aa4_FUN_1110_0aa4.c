
/* ==== FUN_1110_0aa4 @ 1110:0aa4 ==== 
 * signature: undefined __stdcall16far FUN_1110_0aa4(void)
 * body: 1110:0aa4-1110:0b3a;1110:0b3c-1110:0b51
 */

void __stdcall16far FUN_1110_0aa4(undefined2 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (*(long *)(param_2 + 0x14) != 0) {
    *(undefined4 *)(param_2 + 0x1c) = DAT_1610_29f0;
    FUN_1010_0446(param_2 + 0x18,param_3,*(undefined4 *)(param_2 + 0x14));
    DAT_1610_29f0 = *(undefined4 *)*(undefined4 *)(param_2 + 0x14);
    FUN_1168_0948(0,DAT_1610_29f0);
  }
  *(undefined4 *)(param_2 + 0x20) = DAT_1610_2a20;
  if (*(long *)(param_2 + 0x10) == 0) {
    uVar3 = DAT_1610_29f8._2_2_;
    uVar2 = (undefined2)DAT_1610_29f8;
  }
  else {
    FUN_1010_0446(param_2 + 0x1a,param_3,*(undefined4 *)(param_2 + 0x10));
    if (*(long *)(param_2 + 0x14) != 0) {
      DAT_1610_2a20 = (undefined4 *)*(undefined4 *)(param_2 + 0x10);
      DAT_1610_29f8 = *DAT_1610_2a20;
    }
    puVar1 = (undefined2 *)*(undefined4 *)(param_2 + 0x10);
    uVar3 = ((undefined2 *)puVar1)[1];
    uVar2 = *puVar1;
  }
  *param_1 = uVar2;
  ((undefined2 *)param_1)[1] = uVar3;
  return;
}


