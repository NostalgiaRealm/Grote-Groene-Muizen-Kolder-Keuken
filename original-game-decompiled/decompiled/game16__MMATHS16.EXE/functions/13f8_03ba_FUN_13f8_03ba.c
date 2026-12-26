
/* ==== FUN_13f8_03ba @ 13f8:03ba ==== 
 * signature: undefined __stdcall16far FUN_13f8_03ba(void)
 * body: 13f8:03ba-13f8:0473
 */

void __stdcall16far FUN_13f8_03ba(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_16;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  FUN_10c0_10be((int)param_1 + 10,param_2);
  FUN_13a0_1264(0x10001,param_1[1]);
  uVar4 = FUN_1370_1e32(local_12,unaff_SS,0x54455854,0);
  cVar1 = FUN_14e0_0000(uVar4);
  if (cVar1 != '\0') {
    uVar3 = extraout_DX;
    uVar2 = FUN_1060_0590();
    local_4 = uVar3;
    FUN_1010_0546(&local_a,unaff_SS);
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x10);
    FUN_1010_0592(*(undefined4 *)((int)uVar4 + 0x52));
    local_16 = CONCAT22(local_4,uVar2);
    FUN_14b0_0402(&local_e,unaff_SS,uVar2,local_4);
    FUN_13f8_038c(*(undefined4 *)((int)*param_1 + 0x10));
    FUN_1258_0330(local_e);
    FUN_1010_0592(local_a);
    FUN_1060_0d6e(local_16);
  }
  return;
}


