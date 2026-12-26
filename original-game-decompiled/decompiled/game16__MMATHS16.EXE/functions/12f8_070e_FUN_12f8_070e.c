
/* ==== FUN_12f8_070e @ 12f8:070e ==== 
 * signature: undefined __stdcall16far FUN_12f8_070e(void)
 * body: 12f8:070e-12f8:077a;12f8:077c-12f8:07dd
 */

undefined4 __stdcall16far
FUN_12f8_070e(undefined2 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_8;
  
  uVar3 = DAT_1610_04f4;
  DAT_1610_04f4 = 0;
  piVar5 = (int *)FUN_10b0_082a();
  if (piVar5 != (int *)0x0) {
    FUN_1128_0000(piVar5);
    FUN_1148_1b62(piVar5);
    iVar1 = *piVar5;
    iVar2 = ((int *)piVar5)[1];
    iVar4 = iVar2;
    local_8 = iVar1;
    if (param_3 != 0 || param_2 != 0) {
      local_8 = param_2;
      iVar4 = param_3;
    }
    uVar6 = FUN_12f8_014a(param_1,*(undefined4 *)(iVar1 + 0x12),*(undefined2 *)(iVar1 + 0x10),
                          *(undefined4 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 8),
                          CONCAT11((char)((uint)(iVar1 + 0x16) >> 8),*(undefined1 *)(iVar1 + 10)),
                          iVar1 + 0x16,iVar2,local_8,iVar4,param_4,0);
    FUN_1128_0050();
    FUN_10f8_02de(piVar5);
    DAT_1610_04f4 = uVar3;
    return uVar6;
  }
  DAT_1610_04f4 = uVar3;
  return 0;
}


